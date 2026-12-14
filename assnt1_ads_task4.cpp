// assnt1_ads_task4.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
// Task 4

#include <iostream>
using namespace std;

int calls = 0;

int G(int n, int p, int q)
{
	calls++;
	if (n == 0)
		return p;
	if (n == 1)
		return q;
	else
		return G(n - 1, p, q) + G(n - 2, p, q);
}



int main()
{
    cout << "Enter 3 numbers" << endl;
    int p, q, n;
	cin >> p >> q >> n;

	int result = G(n, p, q);
	cout << "Result: " << result << endl;
	cout << "Calls: " << calls << endl;

    return 0;
}
