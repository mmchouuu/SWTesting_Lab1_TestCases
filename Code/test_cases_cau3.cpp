#include <gtest/gtest.h>
#include <cmath>
using namespace std;

// ====================== HÀM CẦN KIỂM TRA ======================
int solveQuartic(double a, double b, double c, double x[]) {
    if (a == 0 && b == 0 && c == 0) return -1; // vô số nghiệm
    if (a == 0 && b == 0) return 0;           // vô nghiệm
    if (a == 0) {
        double y = -c / b;
        if (y < 0) return 0;
        x[0] = sqrt(y);
        x[1] = -sqrt(y);
        return 2;
    }

    double delta = b * b - 4 * a * c;
    if (delta < 0) return 0;

    double y1 = (-b + sqrt(delta)) / (2 * a);
    double y2 = (-b - sqrt(delta)) / (2 * a);

    int count = 0;
    if (y1 >= 0) {
        x[count++] = sqrt(y1);
        x[count++] = -sqrt(y1);
    }
    if (y2 >= 0 && y2 != y1) {
        x[count++] = sqrt(y2);
        x[count++] = -sqrt(y2);
    }

    return count;
}

// ====================== HÀM HỖ TRỢ ======================
bool equalDouble(double a, double b, double eps = 1e-6) {
    return fabs(a - b) < eps;
}

void checkSolutions(int n, double x[], const vector<double>& expected) {
    ASSERT_EQ(n, expected.size());
    for (int i = 0; i < n; i++) {
        bool found = false;
        for (double val : expected) {
            if (equalDouble(x[i], val)) {
                found = true;
                break;
            }
        }
        EXPECT_TRUE(found) << "Solution " << x[i] << " not found in expected results.";
    }
}

// ====================== TEST CASES ======================
TEST(QuarticTest, InfiniteSolutions) {
    double x[4];
    int n = solveQuartic(0, 0, 0, x);
    EXPECT_EQ(n, -1);
}

TEST(QuarticTest, NoSolution1) {
    double x[4];
    int n = solveQuartic(0, 0, 5, x);
    EXPECT_EQ(n, 0);
}

TEST(QuarticTest, LinearEquation) {
    double x[4];
    int n = solveQuartic(0, 2, -8, x);
    vector<double> expected = {2, -2};
    checkSolutions(n, x, expected);
}

TEST(QuarticTest, SimpleQuadratic) {
    double x[4];
    int n = solveQuartic(1, 0, -4, x);
    vector<double> expected = {sqrt(2), -sqrt(2)};
    checkSolutions(n, x, expected);
}

TEST(QuarticTest, TwoDistinctY) {
    double x[4];
    int n = solveQuartic(1, -3, 2, x);
    vector<double> expected = {1, -1, sqrt(2), -sqrt(2)};
    checkSolutions(n, x, expected);
}

TEST(QuarticTest, NoSolution2) {
    double x[4];
    int n = solveQuartic(1, 2, 5, x);
    EXPECT_EQ(n, 0);
}

TEST(QuarticTest, NoSolution3) {
    double x[4];
    int n = solveQuartic(1, 2, 1, x);
    EXPECT_EQ(n, 0);
}

TEST(QuarticTest, SingleYPositive) {
    double x[4];
    int n = solveQuartic(1, -2, 1, x);
    vector<double> expected = {1, -1};
    checkSolutions(n, x, expected);
}

// ====================== MAIN ======================
int main(int argc, char **argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
