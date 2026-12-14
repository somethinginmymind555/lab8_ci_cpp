#include <iostream>
#include <cassert>
#include "validator.h"

using namespace std;

int main() {
    assert(isPasswordValid("secret1") == true);
    assert(isPasswordValid("abc1") == false);
    assert(isPasswordValid("abcdefg") == false);
    cout << "All CI tests passed successfuly!" << endl;
    return 0;
}







