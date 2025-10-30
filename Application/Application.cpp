#include <iostream>
#include <string>
#include <cmath>
using namespace std;

int toDecimal(const string& num, int base) {
    int result = 0;
    int power = 0;

    for (int i = num.size() - 1; i >= 0; i--) {
        char c = toupper(num[i]);
        int digit;

        if (c >= '0' && c <= '9')
            digit = c - '0';
        else if (c >= 'A' && c <= 'F')
            digit = 10 + (c - 'A');
        else {
            cout << "error\n";
            return -1;
        }

        if (digit >= base) {
            cout << "digit " << c << " not valid for base " << base << "!\n";
            return -1;
        }

        result += digit * pow(base, power++);
    }

    return result;
}


string fromDecimal(int num, int base) {
    if (num == 0) return "0";

    string digits = "01234567ABCDEF";
    string result = "";

    while (num > 0) {
        result = digits[num % base] + result;
        num /= base;
    }

    return result;
}

int main() {
    int fromBase, toBase;
    string number;

    cout << "    Number system converter    \n";
    cout << "available systems:\n";
    cout << "2 - binary\n";
    cout << "8 - octal\n";
    cout << "10 - decimal\n";
    cout << "16 - hexadecimal\n";

    cout << "\nenter source base (2, 8, 10): ";
    cin >> fromBase;

    cout << "enter target base (2, 8, 10, 16): ";
    cin >> toBase;

    cout << "enter number to convert: ";
    cin >> number;

    int decimalValue = toDecimal(number, fromBase);
    if (decimalValue < 0) return 1; 

    string result = fromDecimal(decimalValue, toBase);

    cout << "\nresult: " << result << endl;

    return 0;
}
