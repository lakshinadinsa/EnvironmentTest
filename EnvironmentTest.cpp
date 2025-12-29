//Basic C++ Environment Setup Test
//This test demonstrates successful compilation and execution of C++14

#include <iostream>
using namespace std;

int addNumbers(int a, int b)
{
    return a + b;
}

int main()
{
    int x = 5;
    int y = 7;

    int result = addNumbers(x, y);

    cout << "C++ Environment Test Successful!" << endl;
    cout << "Sum of " << x << " and " << y << " is: " << result << endl;

    return 0;
}
