#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab6.1.it/lab6.1.it.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
        TEST_METHOD(TestMatchCriterion)
        {
            Assert::IsTrue(matchCriterion(5));    
            Assert::IsFalse(matchCriterion(26));  
            Assert::IsFalse(matchCriterion(13));  
            Assert::IsFalse(matchCriterion(4));   
        }

        TEST_METHOD(TestCountMatching)
        {
            int arr[] = { 5, 13, 26, 7, 8 };
            int expectedCount = 2; 
            Assert::AreEqual(expectedCount, countMatching(arr, 5));
        }

        TEST_METHOD(TestSumMatching)
        {
            int arr[] = { 5, 13, 26, 7, 8 };
            int expectedSum = 12; // 5 + 7 = 12
            Assert::AreEqual(expectedSum, sumMatching(arr, 5));
        }

        TEST_METHOD(TestReplaceMatchingWithZero)
        {
            int arr[] = { 5, 13, 26, 7, 8 };
            int expectedArr[] = { 0, 13, 26, 0, 8 };
            replaceMatchingWithZero(arr, 5);
            for (int i = 0; i < 5; i++) {
                Assert::AreEqual(expectedArr[i], arr[i]);
            }
        }
	};
}
