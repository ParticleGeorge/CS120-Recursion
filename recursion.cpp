#include <iostream>   // for input and output
using namespace std;  // lets us avoid typing std::

// this function calculates the factorial of a number using recursion
int factorial(int n)
{
    // base case: if n is 0 or 1, factorial is 1
    if (n <= 1)
    {
        return 1;
    }

    // recursive case: n * factorial of (n-1)
    return n * factorial(n - 1);
}

// another recursive example that counts down
void countdown(int n)
{
    // base case: stop when we reach 0
    if (n <= 0)
    {
        cout << "Done!" << endl;
        return;
    }

    // print the number
    cout << n << endl;

    // call the function again with n-1
    countdown(n - 1);
}

// main function where program starts
int main()
{
    int number;

    cout << "Recursion Example Program" << endl;

    // ask user for a number
    cout << "Enter a number to calculate factorial: ";
    cin >> number;

    // call the recursive factorial function
    int result = factorial(number);

    cout << "Factorial of " << number << " is " << result << endl;

    cout << endl;
    cout << "Countdown using recursion:" << endl;

    // call the recursive countdown function
    countdown(number);

    return 0;
}