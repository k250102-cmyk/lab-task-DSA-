#include<iostream>
using namespace std;
class Book{
	string title;
	string author;
	int copies;
	int total_copies;
	public:
		Book()
		{
			title="unknown";
			author="unknown";
			copies=4;
			cout<<title<<author<<copies;
		}
		Book(string t,string a,int c)
		{
			title=t;
			author=a;
			copies=c;
			total_copies=c;
		}
		void borrow_book()
		{
			if(copies>0)
			{
				total_copies--;
			}
		}
		void display()
		{
			cout<<"the title is:"<<title<<endl;
			cout<<"the author is:"<<author<<endl;
			cout<<"the copies are:"<<copies<<endl;
		}
		Book(const Book&other)
		{
			title=other.title;
			author=other.author;
			copies=other.copies;
			total_copies=other.total_copies;
		}
		int get_allcopies()
		{
			return total_copies;
		}
};
int main()
{
	Book b();
	Book b1("xyz","abc",4);
	b1.display();
	Book b2(b1);
	b2.borrow_book();
	b2.borrow_book();
	b2.borrow_book();
	cout<<"the copies of book2 are:"<<b2.get_allcopies()<<endl;
	cout<<"the copies of book1 are:"<<b1.get_allcopies();
}
