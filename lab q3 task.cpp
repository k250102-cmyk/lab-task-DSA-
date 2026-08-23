#include <iostream>
#include <cstring>
using namespace std;
class Playlist
{
private:
    char* text;
public:
    // Constructor
    Playlist(const char* t)
    {
        text = new char[strlen(t) + 1];
        strcpy(text, t);
    }

    // Copy Constructor
    Playlist(const Playlist& other)
    {
        text = new char[strlen(other.text) + 1];
        strcpy(text, other.text);
    }
    // Assignment Operator
    Playlist& operator=(const Playlist& other)
    {
        if(this != &other)
        {
            delete[] text;
            text = new char[strlen(other.text) + 1];
            strcpy(text, other.text);
        }
        return *this;
    }

    // Destructor
    ~Playlist()
    {
        delete[] text;
    }

    void display()
    {
        cout << text << endl;
    }
};

int main()
{
    Playlist p("ABCDEFGHIJKLMNOP....");
    // Copy constructor
    Playlist p1 = p;
    // Assignment operator
    Playlist p2("Another song");
    p2 = p;
    cout << "Original: ";
    p.display();
    cout << "Copy: ";
    p1.display();
    cout << "Assignment: ";
    p2.display();
    return 0;
}
