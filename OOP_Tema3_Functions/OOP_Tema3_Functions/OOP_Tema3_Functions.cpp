#include <iostream>
using namespace std;

// -------------------------------------------------
// Завдання 1.
// Функція піднесення числа до степеня
double power(double n, int p = 2)
{
    double result = 1;
    for (int i = 0; i < p; i++)
    {
        result *= n;
    }
    return result;
}

// -------------------------------------------------
// Завдання 2.
// Функція, що обнуляє менше число (передача за посиланням)
void zeroSmaller(int& a, int& b)
{
    if (a < b)
        a = 0;
    else if (b < a)
        b = 0;
}

// -------------------------------------------------
// Завдання 3.
// Клас Distance (відстань поїздки в метрах)
class Distance
{
private:
    int meters;

public:
    Distance(int m = 0)
    {
        meters = m;
    }

    int getMeters() const
    {
        return meters;
    }
};

// Функція, що повертає більшу відстань
Distance maxDistance(const Distance& d1, const Distance& d2)
{
    if (d1.getMeters() > d2.getMeters())
        return d1;
    else
        return d2;
}

// -------------------------------------------------
int main()
{
    // --- Завдання 1 ---
    double n;
    int p;

    cout << "Enter number n: ";
    cin >> n;

    cout << "Enter power p (enter 0 to use default = 2): ";
    cin >> p;

    if (p == 0)
        cout << "Result: " << power(n) << endl;
    else
        cout << "Result: " << power(n, p) << endl;

    // --- Завдання 2 ---
    int a, b;
    cout << "\nEnter two integers a and b: ";
    cin >> a >> b;

    zeroSmaller(a, b);
    cout << "After zeroSmaller(): a = " << a << ", b = " << b << endl;

    // --- Завдання 3 ---
    Distance d1(120);   // відстань першої поїздки
    Distance d2(85);    // відстань другої поїздки

    Distance maxD = maxDistance(d1, d2);

    cout << "\nLarger distance = "
        << maxD.getMeters() << " meters" << endl;

    return 0;
}