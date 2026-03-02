#include <iostream>


using namespace std;

int main() {
    // Завдання 1
    cout << "1 Task";

    int a, b, c, d;

    cout << "Plese enter number a, b, c:";
    cin >> a;
    cin >> b;
    cin >> c;

    if (a < b)
    {
        if (b > c)
        {
            d = a - c;
        }
        else
        {
            d = a - b;
        }
    }
    else
    {
        if (b > c)
        {
            d = b - c;
        }
        else
        {
            d = b - b;
        }
    }
    if (d < 0)
    {
        d = d * (-1);
    }
    cout << d;

    //Завдання 2

    cout << "2 Task";

    int n, num = 100, current_num, sum, counts;

    cout << "Plese enter sum n:";
    cin >> n;

    while (num <= 999)
    {
        current_num = num;
        sum = 0;

        while (current_num > 0)
        {
            sum += current_num % 10;
            current_num /= 10;
        }
        if (sum == n)
        {
            counts++;
        }
        num++;
    }
    cout << "Plese enter sum n:" << n << ": " << counts << endl;
    return 0;
}
