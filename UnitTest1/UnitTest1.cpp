#include "pch.h"
#include "CppUnitTest.h"
#include "../lab8_2/lab8_2.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;
using namespace std;

namespace UnitTestLab82
{
    TEST_CLASS(UnitTestLab82)
    {
    public:

        TEST_METHOD(TestCountWordsNormal)
        {
            string str = "hello world test";
            Assert::AreEqual(3, CountWords(str));
        }

        TEST_METHOD(TestCountWordsWithManySpaces)
        {
            string str = "hello     world    test";
            Assert::AreEqual(3, CountWords(str));
        }

        TEST_METHOD(TestCountWordsWithSpacesAtBeginningAndEnd)
        {
            string str = "   hello world   ";
            Assert::AreEqual(2, CountWords(str));
        }

        TEST_METHOD(TestCountWordsOneWord)
        {
            string str = "hello";
            Assert::AreEqual(1, CountWords(str));
        }

        TEST_METHOD(TestCountWordsEmptyString)
        {
            string str = "";
            Assert::AreEqual(0, CountWords(str));
        }

        TEST_METHOD(TestCountWordsOnlySpaces)
        {
            string str = "       ";
            Assert::AreEqual(0, CountWords(str));
        }
    };
}