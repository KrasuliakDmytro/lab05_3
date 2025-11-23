#include "pch.h"
#include "CppUnitTest.h"
#include "../labs 5_3/lab05_3.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
        TEST_METHOD(TestMethod_abs_ge_1)
        {
            double x = 2.0;
            double result = p(x);

            double expected = (cos(x) * cos(x) - sin(x)) / exp(sin(x));

            Assert::AreEqual(expected, result, 1e-12);
        }

        TEST_METHOD(TestMethod_abs_lt_1)
        {
            double x = 0.5;
            double result = p(x);

            double S = 1.0;
            double a = 1.0;

            for (int j = 1; j <= 4; j++)
            {
                a *= -x;

                double fact = 1.0;
                for (int k = 1; k <= j; k++)
                    fact *= k;

                S += a / (2.0 * fact);
            }

            double expected = (1.0 / cos(x)) * S;

            Assert::AreEqual(expected, result, 1e-12);
        }
	};
}
