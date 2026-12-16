#include "pch.h"
#include "CppUnitTest.h"
#include "../Tyuiu.MuslimovRI.Sprint0.Task3.V0.Lib/Calculator.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace TyuiuMuslimovRISprint0Task3V0Test
{
	TEST_CLASS(TyuiuMuslimovRISprint0Task3V0Test)
	{
	public:
		TEST_METHOD(TestCalculateSum)
		{
			int actual = CalculateSum(5, 7);
			Assert::AreEqual(12, actual);
		}
	};
}
