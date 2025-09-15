#include <iostream>
#include "clsString.h"
using namespace std;

 int main()
 {

     clsString str1("Hello World! This is C++ Programming.");

     cout << "Original Value: " << str1.GetValue() << endl;

     str1.UpperAllString();
     cout << "Upper All: " << str1.GetValue() << endl;

     str1.LowerAllString();
     cout << "Lower All: " << str1.GetValue() << endl;

     str1.UpperTheFirstLetterOfString();
     cout << "Upper First Letter of Each Word: " << str1.GetValue() << endl;

     str1.LowerTheFirstLetterOfString();
     cout << "Lower First Letter of Each Word: " << str1.GetValue() << endl;

     str1.InvertAllStringLetteCase();
     cout << "Invert All Letters Case: " << str1.GetValue() << endl;

     cout << "Count of Small Letters: " << str1.CountSmallLetters() << endl;
     cout << "Count of Capital Letters: " << str1.CountCapitalLetters() << endl;

     cout << "Count of Letter 'i': " << str1.CountLetter('i', false) << endl;
     cout << "Count of Vowels: " << str1.CountVowelsLetter() << endl;

     cout << "Words in the String:" << endl;
     str1.PrintEachWordsInString();

     cout << "Total Words: " << str1.CountWords() << endl;

     vector<string> words = clsString::Split(str1.GetValue(), " ");
     cout << "Split words using static Split:" << endl;
     for (auto w : words)
         cout << w << endl;

     string joined = clsString::Join(words, "-");
     cout << "Joined words with '-': " << joined << endl;

     str1.TermLeft();
     cout << "After TermLeft: " << str1.GetValue() << endl;

     str1.TermRight();
     cout << "After TermRight: " << str1.GetValue() << endl;

     str1.TermAll();
     cout << "After TermAll: " << str1.GetValue() << endl;

     str1.ReverseStringWord();
     cout << "Reverse Words: " << str1.GetValue() << endl;

     str1.Replace("C++", "CPP");
     cout << "After Replace: " << str1.GetValue() << endl;

     str1.RemovePunct();
     cout << "After RemovePunct: " << str1.GetValue() << endl;

}
