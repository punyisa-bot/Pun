#include <iostream>
#include <string>
using namespace std;

int main() {
string password;
int count = 0;
int i = 0;
int found = 0;

cout << "Create a password: ";
cin >> password;

while (i < password.length()) {
if (password[i] == '7') {
count++;
}
else {
if (count == 3) {
found = 1;
}
count = 0;
}
i++;
}

if (count == 3) {
found = 1;
}

if (found == 1) {
cout << "Good password.";
}
else {
cout << "Bad password.";
}

return 0;
}
