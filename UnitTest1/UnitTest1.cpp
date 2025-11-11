#include "pch.h"
#include "CppUnitTest.h"
#include "../lab8.1string/lab8.1string.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			string s1 = "asdnoasd";
			string expected1 = "asd***asd";
			string actual1 = ReplaceNoWithStars(s1);
			Assert::AreEqual(expected1, actual1);
		}
	};
}
