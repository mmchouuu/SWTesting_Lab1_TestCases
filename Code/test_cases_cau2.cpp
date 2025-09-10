// #include <gtest/gtest.h>
// #include <cmath>
// #include <algorithm>
// using namespace std;

// // ================== HÀM CẦN TEST ==================

// // (a) Hàm f1
// int f1(int x) {
//     if (x > 10)
//         return 2 * x;
//     else
//         return -x;
// }

// // (b) Hàm f1 sai
// int f1_wrong(int x) {
//     if (x > 10)
//         return 2 * x;
//     else if (x > 0)
//         return -x;
//     else
//         return 2 * x;
// }

// // (c) Hàm f2
// int f2(int x) {
//     if (x < 10)
//         return 2 * x;
//     else if (x < 2)
//         return -x;
//     else
//         return 2 * x;
// }

// // (d) Hàm f3
// int f3(int x) {
//     if (log(x * x * cos(x)) < 3 * x)
//         return 2 * x;
//     else
//         return 2 * x;
// }

// // (e) Hàm findMax sai
// int findMax(int num1, int num2, int num3) {
//     int max = 0;
//     if ((num1 > num2) && (num1 > num3)) max = num1;
//     if ((num2 > num1) && (num2 > num3)) max = num2;
//     if ((num3 > num1) && (num3 > num2)) max = num3;
//     return max;
// }

// // ================== UNIT TESTS ==================

// // (a) Test f1
// TEST(FunctionTest, F1_Correct) {
//     EXPECT_EQ(f1(11), 22);   // nhánh x > 10
//     EXPECT_EQ(f1(10), -10); // nhánh x <= 10
//     EXPECT_EQ(f1(0), 0);    // nhánh x <= 10
//     EXPECT_EQ(f1(-5), 5);    // nhánh x <= 10
// }

// // (b) Test f1_wrong
// TEST(FunctionTest, F1_Wrong) {
//     EXPECT_EQ(f1_wrong(11), 22);   // đúng
//     EXPECT_EQ(f1_wrong(5), -5);    // đúng
//     EXPECT_EQ(f1_wrong(-5), -5);   // SAI (mong đợi 3 nhưng trả -6)
// }

// // (c) Test f2
// TEST(FunctionTest, F2_Test) {
//     EXPECT_EQ(f2(5), 10);    // x < 10
//     EXPECT_EQ(f2(15), 30);   // x >= 10
//     EXPECT_EQ(f2(1), 2);     // nhánh else if không bao giờ chạy (unreachable)
// }

// // (d) Test f3
// TEST(FunctionTest, F3_Test) {
//     EXPECT_EQ(f3(1), 2);     // cả hai nhánh đều 2*x
//     EXPECT_EQ(f3(10), 20);   // vẫn 2*x
// }

// // (e) Test findMax sai
// TEST(FunctionTest, FindMax_Test) {
//     EXPECT_EQ(findMax(5, 3, 2), 5);   // đúng
//     EXPECT_EQ(findMax(3, 6, 1), 6);   // đúng
//     EXPECT_EQ(findMax(1, 4, 7), 7);   // đúng
//     EXPECT_EQ(findMax(2, 2, 2), 2);   // FAIL → code trả về 0
//     EXPECT_EQ(findMax(-1, -2, -3), -1); // FAIL → code trả về 0
// }

// TEST(DemoTest, Hello) {
//     std::cout << "Hello from test case!" << std::endl;
//     EXPECT_EQ(1, 1);
// }


// // ================== MAIN ==================
// int main(int argc, char **argv) {
//     ::testing::InitGoogleTest(&argc, argv);
//     return RUN_ALL_TESTS();
// }


#include <gtest/gtest.h>
#include <cmath>
#include <algorithm>
#include <iostream>
using namespace std;

// ================== HÀM CẦN TEST ==================

// (a) Hàm f1
int f1(int x) {
    if (x > 10)
        return 2 * x;
    else
        return -x;
}

// (b) Hàm f1 sai
int f1_wrong(int x) {
    if (x > 10)
        return 2 * x;
    else if (x > 0)
        return -x;
    else
        return 2 * x;
}

// (c) Hàm f2
int f2(int x) {
    if (x < 10)
        return 2 * x;
    else if (x < 2)
        return -x;
    else
        return 2 * x;
}

// (d) Hàm f3
int f3(int x) {
    if (log(x * x * cos(x)) < 3 * x)
        return 2 * x;
    else
        return 2 * x;
}

// (e) Hàm findMax sai
int findMax(int num1, int num2, int num3) {
    int max = 0;
    if ((num1 > num2) && (num1 > num3)) max = num1;
    if ((num2 > num1) && (num2 > num3)) max = num2;
    if ((num3 > num1) && (num3 > num2)) max = num3;
    return max;
}

// ================== UNIT TESTS ==================

// (a) Test f1
TEST(FunctionTest, F1_Correct) {
    cout << "=== Test f1 ===" << endl;
    cout << "f1(11) = " << f1(11) << endl;
    cout << "f1(10) = " << f1(10) << endl;
    cout << "f1(0)  = " << f1(0) << endl;
    cout << "f1(-5) = " << f1(-5) << endl;

    EXPECT_EQ(f1(11), 22);
    EXPECT_EQ(f1(10), -10);
    EXPECT_EQ(f1(0), 0);
    EXPECT_EQ(f1(-5), 5);
}

// (b) Test f1_wrong
TEST(FunctionTest, F1_Wrong) {
    cout << "=== Test f1_wrong ===" << endl;
    cout << "f1_wrong(15) = " << f1_wrong(15) << endl;
    cout << "f1_wrong(5)  = " << f1_wrong(5) << endl;
    cout << "f1_wrong(-3) = " << f1_wrong(-3) << endl;

    EXPECT_EQ(f1_wrong(11), 22);
    EXPECT_EQ(f1_wrong(5), -5);
    EXPECT_EQ(f1_wrong(-5), -5); // cố tình fail
}

// (c) Test f2
TEST(FunctionTest, F2_Test) {
    cout << "=== Test f2 ===" << endl;
    cout << "f2(5)  = " << f2(5) << endl;
    cout << "f2(20) = " << f2(20) << endl;
    cout << "f2(1)  = " << f2(1) << endl;

    EXPECT_EQ(f2(5), 10);
    EXPECT_EQ(f2(15), 30);
    EXPECT_EQ(f2(1), 2);
}

// (d) Test f3
TEST(FunctionTest, F3_Test) {
    cout << "=== Test f3 ===" << endl;
    cout << "f3(2)  = " << f3(2) << endl;
    cout << "f3(10) = " << f3(10) << endl;

    EXPECT_EQ(f3(1), 2);
    EXPECT_EQ(f3(10), 20);
}

// (e) Test findMax
TEST(FunctionTest, FindMax_Test) {
    cout << "=== Test findMax ===" << endl;
    cout << "findMax(9,2,5)   = " << findMax(9,2,5) << endl;
    cout << "findMax(3,7,5)   = " << findMax(3,7,5) << endl;
    cout << "findMax(4,6,8)   = " << findMax(4,6,8) << endl;
    cout << "findMax(5,5,5)   = " << findMax(5,5,5) << endl;
    cout << "findMax(-1,-2,-3)= " << findMax(-1,-2,-3) << endl;

    EXPECT_EQ(findMax(5, 3, 2), 5);
    EXPECT_EQ(findMax(3, 6, 1), 6);
    EXPECT_EQ(findMax(1, 4, 7), 7);
    EXPECT_EQ(findMax(2, 2, 2), 2);   // sẽ FAIL
    EXPECT_EQ(findMax(-1, -2, -3), -1); // sẽ FAIL
}

// ================== MAIN ==================
int main(int argc, char **argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
