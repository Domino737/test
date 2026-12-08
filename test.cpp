#include <iostream>
#include <stdlib.h>
#include <time.h>

int wymiar;

void wyswietl(int tab[10][10]) {
	for (int i = 0; i < wymiar; i++) {
		for (int j = 0; j < wymiar; j++) {
			std::cout << tab[i][j];
			std::cout << " ";
		}
		std::cout << "\n";
	}
}

void wypelnij(int min, int max, int tab[10][10]) {
	for (int i = 0; i < wymiar; i++) {
		for (int j = 0; j < wymiar; j++) {
			tab[i][j] = rand() % (max - min + 1) + min;
		}
	}
}

void dodawanie(int tab[10][10], int tab2[10][10], int tab3[10][10]) {
	for (int i = 0; i < wymiar; i++) {
		for (int j = 0; j < wymiar; j++) {
			tab3[i][j] = tab[i][j] + tab2[i][j];
		}
	}
}

void transpozycja(int tab[10][10]) {
	for (int i = 0; i < wymiar; i++) {
		for (int j = 0; j < wymiar; j++) {
			std::cout << tab[j][i];
			std::cout << " ";
		}
		std::cout << "\n";
	}
}

void linia() {
	for (int i = 0; i < 120; i++) {
		std::cout << "*";
	}
}

int main()
{
	int i = 0;
	int j = 0;
	int a = 0;
	int b = 0;
	int macierz[10][10];
	int macierz2[10][10];
	int suma[10][10];

	setlocale(LC_ALL, "Polish");
	srand(time(NULL));

	linia();
	std::cout << "\nAutor programu\n";
	for (i = 0; i < 120; i++)
	{
		std::cout << "*";
	}

	std::cout << "\nMax wymiar tablicy [10][10]";
	std::cout << "\nPodaj wymiar tablicy: ";
	std::cin >> wymiar;

	if (wymiar > 10 || wymiar < 0) {
		std::cout << "Nipoprawny rozmiar!";
		return 1;
	}

	std::cout << "Zadaj przedział losowanych liczb A B\n";
	std::cin >> a;
	std::cin >> b;

	std::cout << "\n";
	linia();
	std::cout << "\n";
	wypelnij(a, b, macierz);
	std::cout << "Macierz 1\n";
	wyswietl(macierz);
	std::cout << "\n";
	linia();
	std::cout << "\n";
	wypelnij(a, b, macierz2);
	std::cout << "Maczierz 2\n";
	wyswietl(macierz2);
	std::cout << "\n";
	linia();
	std::cout << "\nSuma\n";
	dodawanie(macierz, macierz2, suma);
	wyswietl(suma);
	std::cout << "\n";
	linia();
	std::cout << "\nTranspozycja\n";
	transpozycja(suma);
}
