#include <iostream>
#include <cstring>
using namespace std;


struct library {
    char book_name[20];
    char author[20];
    int pages;
    float price;
    bool is_issued; 
};


int main()
{
    // Create an instance
    library lib[100];
    char ar_nm[30], bk_nm[30];
    
    // Keep the track of number of books available in the library
    int input, count = 0;
    
    // Loop
    while (true) {
        cout << "1. Add book information" << endl;
        cout << "2. List all books" << endl;
        cout << "3. List all books of a given author" << endl;
        cout << "4. List the count of books in the library" << endl;
        cout << "5. Issue a book" << endl;
        cout << "6. Return a book" << endl;
        cout << "7. Exit" << endl;
        
        // Enter the choice
        cout << "Enter one of the above options: ";
        cin >> input;
        
        // Process the input
        switch (input) {
            case 1: {
                cout << "Enter book name: ";
                cin.ignore(); // Clear the buffer
                cin.getline(lib[count].book_name, 20);
                cout << "Enter author name: ";
                cin.getline(lib[count].author, 20);
                cout << "Enter number of pages: ";
                cin >> lib[count].pages;
                cout << "Enter price: ";
                cin >> lib[count].price;
                lib[count].is_issued = false; // Initialize as not issued
                count++;
                break;
            }
            case 2: {
                cout << "You have entered the following information:" << endl;
                for (int i = 0; i < count; i++) {
                    cout << "Book name: " << lib[i].book_name << endl;
                    cout << "Author name: " << lib[i].author << endl;
                    cout << "Pages: " << lib[i].pages << endl;
                    cout << "Price: " << lib[i].price << endl;
                    cout << "Issued: " << (lib[i].is_issued ? "Yes" : "No") << endl;
                    cout << "--------------------------" << endl;
                }
                break;
            }
            case 3: {
                cout << "Enter author name: ";
                cin.ignore(); // Clear the buffer
                cin.getline(ar_nm, 30);
                bool found = false;
                for (int i = 0; i < count; i++) {
                    if (strcmp(ar_nm, lib[i].author) == 0) {
                        cout << "Book name: " << lib[i].book_name << endl;
                        cout << "Author name: " << lib[i].author << endl;
                        cout << "Pages: " << lib[i].pages << endl;
                        cout << "Price: " << lib[i].price << endl;
                        cout << "Issued: " << (lib[i].is_issued ? "Yes" : "No") << endl;
                        cout << "--------------------------" << endl;
                        found = true;
                    }
                }
                if (!found) {
                    cout << "No books found by the author " << ar_nm << endl;
                }
                break;
            }
            case 4: {
                cout << "Number of books in the library: " << count << endl;
                break;
            }
            case 5: {
                cout << "Enter book name to issue: ";
                cin.ignore(); // Clear the buffer
                cin.getline(bk_nm, 30);
                bool found = false;
                for (int i = 0; i < count; i++) {
                    if (strcmp(bk_nm, lib[i].book_name) == 0) {
                        if (!lib[i].is_issued) {
                            lib[i].is_issued = true;
                            cout << "Book '" << bk_nm << "' has been issued." << endl;
                        } else {
                            cout << "Book '" << bk_nm << "' is already issued." << endl;
                        }
                        found = true;
                        break;
                    }
                }
                if (!found) {
                    cout << "No book found with the name " << bk_nm << endl;
                }
                break;
            }
            case 6: {
                cout << "Enter book name to return: ";
                cin.ignore(); // Clear the buffer
                cin.getline(bk_nm, 30);
                bool found = false;
                for (int i = 0; i < count; i++) {
                    if (strcmp(bk_nm, lib[i].book_name) == 0) {
                        if (lib[i].is_issued) {
                            lib[i].is_issued = false;
                            cout << "Book '" << bk_nm << "' has been returned." << endl;
                        } else {
                            cout << "Book '" << bk_nm << "' was not issued." << endl;
                        }
                        found = true;
                        break;
                    }
                }
                if (!found) {
                    cout << "No book found with the name " << bk_nm << endl;
                }
                break;
            }
            case 7: {
                return 0;
            }
            default: {
                cout << "Invalid input, please try again." << endl;
                break;
            }
        }
    }
    return 0;
}