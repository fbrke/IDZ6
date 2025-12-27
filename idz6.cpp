#include <iostream>

using namespace std;


string perevod(int n, int delitel) {
	string vse = "0123456789ABCDEF";
	string result = "";

	while (n > 0) {
		result = vse[n % delitel] + result;
		n = n / delitel;
	}
	return result;
}

void otvet(int n) {
	setlocale(LC_ALL, "Russian");
	cout << "Двоичная система счисления:" << perevod(n,2) << endl;
	cout << "Восьмеричная система счисления:" << perevod(n, 8) << endl;
	cout << "Шестнадцатеричная система счисления:" << perevod(n, 16) << endl;
}
int main() {
	setlocale(LC_ALL, "Russian");
	int n;
	cout << "Введите натуральное число n:";
	cin >> n;
	if (n <= 0){
		cout << "Это не натуральное число";
		return 0;
	}
	otvet(n);
	return 0;
}