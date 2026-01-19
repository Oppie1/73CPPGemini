#include <iostream>
#include <string>
using namespace std;


int main() {
	
	//Define the string we are working with
	string s1("hi my name is bucky and I love bacon and ham!");
	cout << s1 << endl;

	//1. Replace function
	// The replace funciton swaps a specific portion of the string with new content
	// It teakes 3 parameters
	// 1. Starting Index(14): The position to begin the replacement
	// 2.Length (5): The number of characters to remove from the original string (replaces "bucky")
	// 3. Replacement string ("Samuel Jackson): The new text to insert
	// Note: The replacement string does not need to be the same legth as the text being removed
	//
	s1.replace(14, 5, "Samuel jackson");
	cout << s1 << endl;

	//2.Erase function
	// the erase() function removes characters from the string
	// It takes 1 parameter (in this usage):
	// 1. Starting Index(20): The position where deletion begins
	// When provided only one argument, erase() deletes everything from that index to the end of the string
	// In this case, it removes everything after Samuel
	//
	s1.erase(20);
	cout << s1 << endl;

	//3. Insert function
	//The insert() function adds a substring at a specific position without overwriting existing characters
	// It takes 2 parameters
	// 1.Insertion index(14): The position to insert the new string
	// 2. String to insert ("lucky"): The text to add
	// This operation pushes the existing characters (starting at index 14) to the right
	//
	s1.insert(14, "lucky ");
	
	cout << s1 << endl;
}