#include "pch.h"
#include "CppUnitTest.h"
#include "../LAB5.3/LAB5.3.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest3
{
	TEST_CLASS(UnitTest3)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			double x = -1.0;
			double expected = (cos(x) * cos(x) + 1) / (exp(x));

			double actual = s(x);
			Assert::AreEqual(expected, actual, 0.0001);

		}

	};
}
