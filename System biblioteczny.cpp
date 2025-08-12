#include<iostream>
#include<map>
#include<string>
using namespace std;
//SYSTEM BIBLIOTECZNY

struct Ksiazka {
	string autor;
	int rok;
	bool wypozyczona = false;

	

};
ostream& operator<<(ostream& os, const  Ksiazka& k) {

	os << "Autor: " << k.autor << " Rok: " << k.rok << endl;
	return os;
}
class Biblioteka {
public:
	map<string, Ksiazka>katalog;
	void add_book(const string& tytul, const string& autor, int rok) {
		katalog[tytul] = { autor,rok };
	}
	void dostepne(){
		for (const auto& p : katalog) {
			if (p.second.wypozyczona==false) {
				cout << "Tytu³: " <<p.first<<" , Autor i rok wydania: " << p.second << endl;
			}
		}
		
	}
	bool wypozycz(const string& tytul) {

		auto it = katalog.find(tytul);
		if (it != katalog.end()) {
			if (it->second.wypozyczona==false) {

				
				cout << "Jest dostêpna, mo¿na wypo¿yczyæ" << endl;
				it->second.wypozyczona = true;
				cout << "Wypo¿yczenie siê powiod³o!" << endl;
				return true;
			}
			else {
				cout << "Wypo¿yczona" << endl;
				return true;
			}
		}
		return false;


	}
	
	void wypozyczone(){
		int licznik = 0;
		cout << "Wyœwietlanie wypo¿yczonych tytu³ów: \n";
		auto it = katalog.begin();
		for (it; it != katalog.end(); it++) {
			if (it->second.wypozyczona) {
				cout << it->first;
				licznik++;
			}

		
			
		}
		cout << licznik;
		
	
	}void zwroc(const string& tytul) {
		auto it = katalog.find(tytul);
		if (it != katalog.end()) {
			if (it->second.wypozyczona==true) {
				it->second.wypozyczona = false;
				cout << "Dokonano zwrotu" << endl;
			}
			else {
				cout << "Ksi¹¿ka ju¿ zosta³a zwrócona" << endl;
			}
		}






	}

};
ostream& operator<<(ostream& os, const Biblioteka& k) {
	for (auto const& p : k.katalog) {
		os << "Tytul : " << p.first << p.second;



	}
	return os;

}

int main() {
	setlocale(LC_CTYPE, "Polish");
	Ksiazka s;
	s.autor = "Max Czornyj";
	s.rok = 2004;
	Biblioteka b;
	int wybor;
	
	do {
		
		cout << "1. Dodaj ksi¹¿kê\n";
		cout << "2. Wypo¿ycz\n";
		cout << "3. Poka¿ dostêpne\n";
		cout << "4. Zwróæ\n";
		cout << "5. Poka¿ wypo¿yczone\n";
		cout << "6. Wyjœcie\n";
		cout << "Wpisz opcjê: ";
		cin >> wybor;
		cout << endl;
		switch (wybor) {
		case 1: {

			
			
			string tytul, autor;
			int rok;
			cout << "Podaj dane ksi¹¿ki, któr¹ chcesz dodaæ : \n";
			cout << "Tytu³ ksi¹¿ki: ";
			cin >> tytul;
			cin.ignore();
			cout << "Autor: ";
			getline(cin, autor);
			cout << "Rok wydania: ";
			cin >> rok;
			cout << endl;

			b.add_book(tytul, autor, rok);
			cout << "Dodano ksi¹¿kê do bazy!\n";
			cout << endl;
			break;
		}
		case 2: {
			cout << "Podaj tytu³ ksi¹¿ki, któr¹ chcesz wypo¿yczyæ: ";
			string pozycz;
			cin >> pozycz;
			
			b.wypozycz(pozycz);
			cout << endl;
			break;
		}
		case 3: {
			b.dostepne();

			break;
		}
		case 4: {
			cout << "Jak¹ ksi¹¿kê chcesz zwróciæ?" << endl; 
			string zwroc;
			cout << "Podaj tytu³: ";
			cin >> zwroc;
			b.zwroc(zwroc);
			cout << endl;

			break;
		}
		case 5: {
			
			b.wypozyczone();
			cout << endl;
			break;
		}
		case 6:
			cout << "Wyjœcie!\n";
			break;
		}


	} while (wybor != 6);
	
	

}