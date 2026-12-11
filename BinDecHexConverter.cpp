/* Chase Cole
September 16, 2026
Binary-Decimal-Hexadecimal Converter
This code is meant to convert a chosen input code into other forms.*/

#include <iostream>
#include <string>
using namespace std;

string toBinary(unsigned long long num){
    if(num == 0){
        return "0";
    }

    string binary = "";

    while(num > 0){
        binary = char('0' + num % 2) + binary;
        num /= 2;
    }

    return binary;
}

int main(){
    int choice;
    string input;
    unsigned long long number;

    cout << "1. Binary (base 2)\n2. Octal (base 8)\n3. Decimal (base 10)\n4. Hexadecimal (base 16)\nChoose Input Type: ";
    cin >> choice;

    cout << "Enter Number: ";
    cin >> input;

    switch(choice){
        case 1:
            number = stoull(input, nullptr, 2);
            break;
        case 2:
            number = stoull(input, nullptr, 8);
            break;
        case 3:
            number = stoull(input, nullptr, 10);
            break;
        case 4:
            number = stoull(input, nullptr, 16);
            break;
        default:
            cout << "Invalid Choice";
            return 0;
    }

    cout << "\nBinary:      " << toBinary(number) << endl;
    cout << "Octal:     " << oct << number << endl;
    cout << "Decimal:     " << dec << number << endl;
    cout << "Hexadecimal  " << uppercase << hex << number << endl;

    return 0;
}