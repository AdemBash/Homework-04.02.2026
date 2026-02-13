#include <iostream>
using namespace std;

int function1(int a, int b, int c)
{
    int max = a;

    if (b > max)
    {
        max = b;
    }
      

    if (c > max)
    {
        max = c;
    }

    return max;
}

int function2(int number)
{
    if (number < 0)
        number = -number;

    while (number >= 10)
    {
        number /= 10;
    }

    return number;
}

int main()
{
    cout << function1(5, 12, 8) << endl; 
    cout << function2(4567) << endl;   
}
