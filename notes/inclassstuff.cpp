#include <iostream>
#include <string>
#include <fstream>
#include <vector>

using namespace std;

int main() {
    string romanNum = " ";
    int intNum = -1; //sentinal value example!

    cout << "Please enter your number:";
    cin >> romanNum;

    intNum = romanToInt(romanNum); //passing the selected value into the romantoint function

    cout << "Integer version: " << intNum << endl;

    return 0;
}

int romanToInt(string romanNumInput){
    vector<char> romanNumIntermediate;

    for(int i = 0; i <=15; i++){
        romanNumIntermediate[i] = static_cast<char>(romanNumInput);
    }

    cout << romanNumInput;
}