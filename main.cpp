#include <iostream>
#include <ctime>
using namespace std;

int main() {
	srand(time(NULL));
	setlocale(0, "");
	int success = 0;
	int wrong = 0;
	while (true) {
		system("cls");
		cout << "Правильно: \x1b[92m" << success << "\x1b[0m | Непарвильно: \x1b[91m" << wrong << "\x1b[0m\n\n";
		int number1 = rand() % 1000;
		int number2 = rand() % 1000;
		cout << number1 << " \x1b[90m+\x1b[0m " << number2 << " \x1b[90m=\x1b[0m ";
		int result; cin >> result;
		if (number1 + number2 == result) {
			success++;
		}
		else {
			wrong++;
		}
	}



	int _; cin >> _;
	return 0;
}
