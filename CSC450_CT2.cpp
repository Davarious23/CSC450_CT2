
#include <iostream>
#include <string>
using namespace std;

int main() {
    string firstString;
    string secondString;
    string result;

    for (int i = 1; i <= 3; i++) {
        cout << "Test " << i << endl;

        cout << "Enter the first string: ";
        getline(cin, firstString);

        cout << "Enter the second string: ";
        getline(cin, secondString);

        result = firstString + secondString;

        cout << "Concatenated string: " << result << endl;
        cout << endl;
    }

    return 0;
}
