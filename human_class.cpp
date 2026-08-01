#include<iostream>
#include<string>
using namespace std;
class human
{
public:
    string name;
     int age;
     int id;

void show()
 {
 cout << "\n----Human Info----\n";
cout << "Name: " << name << "\n";
cout << "Age: " << age << "\n";
cout << "ID: " << id << "\n";
cout<< " Phone Nmber: "<< number << "\n";
 }

  void phoneNumber(int n)
  {
    if (n < 0)
  {
    cout << "\nError!\n";
      n =0;
      }

     else
      {
          number = n;
      }
  }

private:
int number;
};



int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    human h;

    cout << "Enter Name: ";
    getline(cin >> ws, h.name);

    int phone;

    cout << "Enter Age, ID, Phone Nmber: ";
    cin >> h.age >> h.id >> phone;

   
    h.phoneNumber(phone);
    h.show();


    return(0);
}
