#include <iostream>
using namespace std;

bool verifyAdminPin(int enteredPin) {
    const int ADMIN_PIN = 1234;
    return enteredPin == ADMIN_PIN;
}
