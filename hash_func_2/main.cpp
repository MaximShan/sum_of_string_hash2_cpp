#include <iostream>
#include <string>
#include <windows.h>

using namespace std;

int real_string_hash(const string& s, int p, int n);

int main() {
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	int p, n;
	string word;
	cout << "Введите р: ";
	cin >> p;
	cout << endl << "Введите n: ";
	cin >> n;
	cin.ignore();
	while (true) {
		cout << "Введите строку: ";
		getline(cin, word);
		//cin.ignore();

		if (word == "exit") {
			int out = real_string_hash(word, p, n);

			cout << "Хэш строки " << word << " = " << out << endl;
			break;
		}

		int out = real_string_hash(word, p, n);

		cout << "Хэш строки " << word << " = " << out << endl;
		
	}


	return 0;
}

int real_string_hash(const string& s, int p, int n) {
	uint64_t hash = 0;
	uint64_t power = 1; 

	for (char c : s) {
		hash = (hash + (c * power) % n) % n; 
		power = (power * p) % n; 
	}
	return (int)hash;
}

