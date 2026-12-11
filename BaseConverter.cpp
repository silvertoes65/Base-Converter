/* Chase Cole
Last Updated December 11, 2026
Binary-Octal-Decimal-Hexadecimal Converter
This code converts an input number from a selected number system into 
binary, octal, decimal, and hexadecimal forms.*/

#include <iostream>
#include <string>
using namespace std;

//Converts an unsigned integer to a binary string.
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

    //Displays menu prompt for input number system.
    cout << "1. Binary (base 2)\n2. Octal (base 8)\n3. Decimal (base 10)\n4. Hexadecimal (base 16)" <<
    "\nChoose Input Type or enter 0 to exit: ";
    cin >> choice;

    //Exit condition.
    if(choice == 0){
        cout << "Exiting program." << endl;
        return 0;
    }

    //Invalid choice condition.
    if(choice < 1 || choice > 4){
        cout << "Invalid choice. Exiting program." << endl;
        return 0;
    }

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
            cout << "Invalid choice. Exiting program.";
            return 0;
    }

    //Displays number in all supported number systems.
    cout << "\nBinary:      " << toBinary(number) << endl;
    cout << "Octal:     " << oct << number << endl;
    cout << "Decimal:     " << dec << number << endl;
    cout << "Hexadecimal  " << uppercase << hex << number << endl;

    cout << "\nPress Enter or Return to exit.";
    cin.ignore();
    cin.get();

    return 0;
}
