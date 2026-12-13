#include <iostream>
#include <string>
using namespace std;

int main() {
    string password;
    cout << "Create a password: ";
    cin >> password;

    int i = 0;
    while (i < password.size()) {
        if (password[i] == '7') {
            int count = 0;
            while (i < password.size() && password[i] == '7') {
                count++;
                i++;
            }
            if (count == 3) {
                cout << "Good password.";
                return 0;
            }
        } else {
            i++;
        }
    }

    cout << "Bad password.";
    return 0;
}