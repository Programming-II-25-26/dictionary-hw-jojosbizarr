#include <iostream>
#include <string>
#include <map>
#include <vector>
using namespace std;

map<int, string> example1 = { {1, "Word 1"}, {2, "Word 2"}, {3, "Word 3"} };
map<int, int> example2;
map<char, int> example3;
map<string, string> example4 = { {"name", "Kelly"}, {"age", "25"}, {"salary", "8000"}, {"city", "New york"} };

vector<string> key_name;
map<string, string> new_map;


bool key_exists() {
	int key;
	cin >> key;
	return example1.find(key) != example1.end();
}

void squared_key() {
	int n;
	cin >> n;

	for (int i = 1; i <= n; i++) {
		example2[i] = i * i;
	}
	cout << "{";
	for (int j = 1; j <= n; j++) {
		if (j < n) {
			cout << j << ": " << example2.at(j) << ", ";
		}
		else if (j == n) {
			cout << j << ": " << example2.at(j);
		}
	}
	cout << "}";
}

void duplicate_char() {
	string s;
	cin >> s;

	for (char c : s) {
		example3[c]++;
	}

	for (auto pair : example3) {
		if (pair.second >= 2) {
			cout << "['" << pair.first << "', " << pair.second << "], ";
		}
		else {
			continue;
		}
	}
}

void create_new_list() {
	for (string key : key_name) {
		if (example4.find(key) != example4.end()) {
			new_map[key] = example4.at(key);
		}
		else {
			cout << "The key: " << key << " isn't within the map" << endl;
			continue;
		}
	}
}

int main()
{
	cout << "Enter a number key and the function will check if it exists within the given map: ";
	if (key_exists()) {
		cout << "Your key exists";
	}
	else {
		cout << "Your key doesn't exist";
	}

	cout << endl << endl << "Enter a number for the length of a map and the function will output every number from 1 to your number and each of those numbers squared: ";
	squared_key();

	cout << endl << endl << "Enter a string and the function will output each character that appears more than once in the string and its frequency: ";
	duplicate_char();


	cout << endl << endl << "Enter the names for any keys within the map and the function will output a new map with those keys and their values" << endl;

	string more_keys = "yes";

	while (more_keys == "yes") {

		string key_input;
		cin >> key_input;
		key_name.push_back(key_input);

		cout << "Do you want to add more keys? " << endl;
		cin >> more_keys;
		cout << endl;
	}
	create_new_list();

	for (auto pair : new_map) {
		cout << "['" << pair.first << "': '" << pair.second << "'], ";
	}
}






// Initialize a class which is called the node, because a linked list is a class type object. Each part of the linked list is actually its own object with a node value initialized through the class as the data value of the class. Then each of these nodes or data values gets assigned a corresponding pointer which lets it advance and connect to the next node, making it a form of a list of values.