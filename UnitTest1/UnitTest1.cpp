#include "pch.h"
#include "CppUnitTest.h"
#include "../Pr8.1.рек/Pr8.1.рек.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
        TEST_METHOD(TestIncludeRec_AllLettersPresent)
        {
            const char text[] = "some while loop here";
            const char letters[] = "while";
            Assert::IsTrue(IncludeRec(text, letters));
        }

        TEST_METHOD(TestIncludeRec_NotAllLettersPresent)
        {
            const char text[] = "do whil somthing"; 
            const char letters[] = "while";
            Assert::IsFalse(IncludeRec(text, letters));
        }
        TEST_METHOD(TestReplaceWhileRec_SingleOccurrence)
        {
            const char input[] = "while";
            char output[100];
            ReplaceWhileRec(input, output);
            Assert::AreEqual("**", output);
        }
        TEST_METHOD(TestReplaceWhileRec_NoOccurrences)
        {
            const char input[] = "hello world";
            char output[100];
            ReplaceWhileRec(input, output);
            Assert::AreEqual("hello world", output);
        }
	};
}
