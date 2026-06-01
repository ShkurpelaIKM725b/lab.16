#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Customer {
private:
	string surname, name, patronymic;
	string address;
	string phone;
	long long cardNumber;
	long long bankAccount;

public:
	void set(string s, string n, string p, string a, string ph, long long card, long long
		acc) {
		surname = s;
		name = n;
		patronymic = p;
		address = a;
		phone = ph;
		cardNumber = card;
		bankAccount = acc;
	}
	string getSurname() const { return surname; }
	long long getCard() const { return cardNumber; }
	void show() const {
		cout << surname << " " << name << " " << patronymic
			<< ", Address: " << address
			<< ", Phone: " << phone
			<< ", Card: " << cardNumber
			<< ", Account: " << bankAccount << endl;
	}
};

int main() {
	vector<Customer> customers(3);
	customers[0].set("Ivanov", "Ivan", "Ivanovych", "Kyiv", "123456", 11112222,
		1001);
	customers[1].set("Petrenko", "Petro", "Petrovych", "Lviv", "654321",
		33334444, 1002);
	customers[2].set("Shevchenko", "Taras", "Hryhorovych", "Kharkiv", "987654",
		22223333, 1003);
	sort(customers.begin(), customers.end(), [](Customer a, Customer b) {
		return a.getSurname() < b.getSurname();
		});
	cout << "Alphabetical list:\n";
	for (auto& c : customers) {
		c.show();
	}
	long long minCard = 20000000;
	long long maxCard = 40000000;
	cout << "\nCustomers with card in range:\n";
	for (auto& c : customers) {
		if (c.getCard() >= minCard && c.getCard() <= maxCard) {
			c.show();
		}
	}
	return 0;
}
