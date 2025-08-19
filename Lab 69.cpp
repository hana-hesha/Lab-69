//File Name:Lab 69
//Author: Eng. Hana Hesham
//Version: 1
//purpose: a program that demonstrates function overloading with a function named censor.
//Date: 8/19


#include <iostream>
#include <vector>
#include <string>
#include<algorithm>

using namespace std;

void censor(string& myString, char c) {
    int pos;
    for (int i = 0; i < myString.length(); ++i) {
        pos = myString.find(c);
        if (pos>0) {
            myString[pos] = '*';
            pos = 0;
        }
        else {
            if (myString.at(0) == c) {
                myString.at(0) = '*';
            }
        }
    }
}
void censor(string& myString, vector<char>& chars) {
    for (auto& myChars : chars) {
        censor(myString, myChars);
    }
}

    
int main()
{
    string str = "Testyuhvhhdksie";
    vector<char> chars = {'h','y','e'};

    censor(str, chars);

    cout << str;


    return 0;
}