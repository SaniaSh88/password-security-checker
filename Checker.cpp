#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main() {
    string password;
    cout << "Enter a test password: ";
    getline(cin, password);

    bool hasUpper = false;
    bool hasLower = false;
    bool hasDigit = false;
    bool hasSpecial = false;
    bool longEnough = password.length() >= 8;

    for (unsigned char c : password) {
        if (isupper(c))      hasUpper = true;
        else if (islower(c)) hasLower = true;
        else if (isdigit(c)) hasDigit = true;
        else                 hasSpecial = true;
    }

    int score = 0;
    if (longEnough) score++;
    if (hasUpper)   score++;
    if (hasLower)   score++;
    if (hasDigit)   score++;
    if (hasSpecial) score++;

    if (!longEnough || score <= 2)
        cout << "Strength: WEAK" << endl;
    else if (score <= 4)
        cout << "Strength: MEDIUM" << endl;
    else
        cout << "Strength: STRONG" << endl;

    if (!longEnough) cout << "- Use at least 8 characters" << endl;
    if (!hasUpper)   cout << "- Add an uppercase letter" << endl;
    if (!hasLower)   cout << "- Add a lowercase letter" << endl;
    if (!hasDigit)   cout << "- Add a number" << endl;
    if (!hasSpecial) cout << "- Add a symbol like @ # !" << endl;

    return 0;
}
