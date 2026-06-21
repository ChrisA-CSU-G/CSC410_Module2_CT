#include <iostream>
#include <string>
using namespace std;

int main() {
    string str1, str2, result;

    for (int i = 1; i <= 3; i++) {
        cout << "Enter first string: ";
        cin >> str1;
        cout << "Enter second string: ";
        cin >> str2;

        result = str1 + str2;
        cout << "Concatenated result: " << result << endl << endl;
    }

    return 0;
}
