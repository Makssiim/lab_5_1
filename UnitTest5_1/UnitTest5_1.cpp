#include "pch.h"
#include "CppUnitTest.h"
#include "../lab_5_1/lab_5_1.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:

        TEST_METHOD(TestMethod1)
        {
            double a = 1.0;
            double expected = (a * a + 1.0) / (pow(sin(a), 2) + 1.0);

            Assert::AreEqual(expected, f(a), 1e-12);
        }
    };
}