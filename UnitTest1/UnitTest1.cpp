#include "pch.h"
#include "CppUnitTest.h"
#include <algorithm>
#include "../LAB_7.3.it/lab.cpp"    

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

void Part1_RearrangeDiagonal(double** a, const int n);
int Part2_FirstRowWithoutPositive(double** a, const int n);

namespace UnitTest_Variant17
{
    TEST_CLASS(UnitTest_Variant17)
    {
    public:

        TEST_METHOD(Test_RearrangeDiagonal)
        {
            const int n = 3;

            double** a = new double* [n];
            for (int i = 0; i < n; i++)
                a[i] = new double[n];

            a[0][0] = 1;  a[0][1] = 5;  a[0][2] = 3;
            a[1][0] = 7;  a[1][1] = 2;  a[1][2] = 6;
            a[2][0] = 4;  a[2][1] = 9;  a[2][2] = 8;

            Part1_RearrangeDiagonal(a, n);

            Assert::AreEqual(9.0, a[0][0]);
            Assert::AreEqual(8.0, a[1][1]);
            Assert::AreEqual(7.0, a[2][2]);

            for (int i = 0; i < n; i++)
                delete[] a[i];
            delete[] a;
        }

        TEST_METHOD(Test_FirstRowWithoutPositive)
        {
            const int n = 3;

            double** a = new double* [n];
            for (int i = 0; i < n; i++)
                a[i] = new double[n];

            a[0][0] = -1;  a[0][1] = -5;  a[0][2] = 0;
            a[1][0] = 7;   a[1][1] = 2;   a[1][2] = 6;
            a[2][0] = -4;  a[2][1] = -9;  a[2][2] = -8;

            int result = Part2_FirstRowWithoutPositive(a, n);

            Assert::AreEqual(0, result);

            for (int i = 0; i < n; i++)
                delete[] a[i];
            delete[] a;
        }

        TEST_METHOD(Test_NoRowWithoutPositive)
        {
            const int n = 2;

            double** a = new double* [n];
            for (int i = 0; i < n; i++)
                a[i] = new double[n];

            a[0][0] = 1;  a[0][1] = -2;
            a[1][0] = -3; a[1][1] = 4;

            int result = Part2_FirstRowWithoutPositive(a, n);

            Assert::AreEqual(-1, result);

            for (int i = 0; i < n; i++)
                delete[] a[i];
            delete[] a;
        }
    };
}