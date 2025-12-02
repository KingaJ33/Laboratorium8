// Laboratorium8.cpp : Ten plik zawiera funkcję „main”. W nim rozpoczyna się i kończy wykonywanie programu.
//

#include <iostream>
using namespace std;

//ZAD.2.1


/*
* int main()
{
	const int size = 3;
	int tab[size] = { 1,2,3 };

	for (int i = 0; i < 3; i++) {
		cout << "nr indeksu " << i;
		cout << " wartosc = " << tab[i] << endl;

	}

	int* ptr[3];


	for (int i = 0; i < 3; i++) {
		ptr[i] = &tab[i];
		cout << i << " " << *ptr[i] << endl;
}
	return 0;
}
*/

	//ZAD.2.2
/*
int main() {

	const int size = 3;
	int tab[size] = { 1,2,3 };

	int* ptr[3];

	for (int i = 0; i < 3; i++) {
		ptr[i] = &tab[i];
		cout << i << " " << *ptr[i] << endl;
	}

	int* p;
	p = &tab[0];

	for (int i = 0; i < 3; i++) {
		cout << " indeks " << i;
		cout << " adres " << p;
		cout << " wartosc = " << *p << endl;
		p++;
	}

	return 0;
}
*/
// ZAD. 2.3
/*
void swap(int* a, int* b) {
	int c = *a;
	*a = *b;
	*b = c;
}

int main() {

	int a = 10;
	int b = 20;

	swap(&a, &b);

	cout << " przed zmiana a = 10 i b = 20 " << endl;
	cout << " po zmianie a = " << a << " i b = " << b;


	return 0;
}
*/

//ZAD.1
/*
int main() {

	int a;

	int* p;

	p = &a;

	cout << "wprowadz wartosc  " << endl;
	cin >> *p;

	cout << "wprowadzona wartosc " << a;

	return 0;
}
*/
//ZAD.2
/*
int main() {
	int jakas_tablica[10] = {0,1,2,3,4,5,6,7,8,9};
	int* wsk;

	for (int i = 0; i < 10; i++) {
		cout << jakas_tablica[i] << " ";

	}
	cout << endl;

	wsk = &jakas_tablica[7];

	*wsk = 77;

	for (int i = 0; i < 10; i++) {
		cout << jakas_tablica[i] << " ";

	}


	return 0;
}
*/

//ZAD. 2.1


// Uruchomienie programu: Ctrl + F5 lub menu Debugowanie > Uruchom bez debugowania
// Debugowanie programu: F5 lub menu Debugowanie > Rozpocznij debugowanie

// Porady dotyczące rozpoczynania pracy:
//   1. Użyj okna Eksploratora rozwiązań, aby dodać pliki i zarządzać nimi
//   2. Użyj okna programu Team Explorer, aby nawiązać połączenie z kontrolą źródła
//   3. Użyj okna Dane wyjściowe, aby sprawdzić dane wyjściowe kompilacji i inne komunikaty
//   4. Użyj okna Lista błędów, aby zobaczyć błędy
//   5. Wybierz pozycję Projekt > Dodaj nowy element, aby utworzyć nowe pliki kodu, lub wybierz pozycję Projekt > Dodaj istniejący element, aby dodać istniejące pliku kodu do projektu
//   6. Aby w przyszłości ponownie otworzyć ten projekt, przejdź do pozycji Plik > Otwórz > Projekt i wybierz plik sln
