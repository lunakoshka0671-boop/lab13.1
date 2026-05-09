#include "pch.h"
#include "CppUnitTest.h"

#include "../Lab13.1/var.cpp"
#include "../Lab13.1/dod.cpp"
#include "../Lab13.1/sum.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

using namespace nsVar;
using namespace nsDod;
using namespace nsSum;

namespace TaylorTests
{
    TEST_CLASS(TaylorTests)
    {
    public:

        
        TEST_METHOD(TestDodFunction)
        {
            x = 0.5;

            n = 1;

            a = x;

            dod();

            double expected = -0.125;

            Assert::AreEqual(
                expected,
                a,
                0.000001
            );
        }

        
        TEST_METHOD(TestTaylorSum)
        {
            x = 0.5;

            e = 0.000001;

            sum();

            double expected =
                log(1 + x);

            Assert::AreEqual(
                expected,
                s,
                0.0001
            );
        }

        TEST_METHOD(TestTermsCount)
        {
            x = 0.5;

            e = 0.001;

            sum();

            Assert::IsTrue(n > 0);
        }

        
        TEST_METHOD(TestZeroX)
        {
            x = 0.0;

            e = 0.000001;

            sum();

            Assert::AreEqual(
                0.0,
                s,
                0.000001
            );
        }

        
        TEST_METHOD(TestNegativeX)
        {
            x = -0.5;

            e = 0.000001;

            sum();

            double expected =
                log(1 + x);

            Assert::AreEqual(
                expected,
                s,
                0.0001
            );
        }
    };
}