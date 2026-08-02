
#include<iostream>
#include<string>
#define ll long long
using namespace std;
// bool isPrime(ll x)
//{
//    if (x < 2)
//        return false;
//
//    for (int i = 2; i * i <= x; i++)
//    {
//        if (x % i == 0)
//            return false;
//    }
//    return true;
//
//}
//
//
//ll fast_Pow(ll base, ll exp)
//{
//    ll result = 1;
//    while (exp > 0)
//    {
//        if (exp % 2 == 1)
//        {
//            result *= base;
//        }
//        base *= base;
//        exp /= 2;
//    }
//    return result;
//}

// -------------------------------------------------------------


class Workers
{
private:
    string name;
    int age;
    string PhoneNmber;

public:
    void setData(string name, int age, string PhoneNmber)
    {
        this->name = name;

        if (age >= 18)
        {
            cout << "Can Complete SignUp";
            this->age = age;
        }

        else
        {
            cout << "Cannot complete SignUp!";
            this->age = 0;
        }

        if (PhoneNmber.size() >= 3 &&
            PhoneNmber.substr(0, 3) == "010" ||
            (PhoneNmber.substr(0, 3) == "011") ||
            (PhoneNmber.substr(0, 3) == "012"))

        {
            cout << "Allow Phone Number:" << "\n";
            this->PhoneNmber = PhoneNmber;
        }


        else
        {
            this->PhoneNmber = "Not Allowed!";
        }
    }
   

    void showData() const
    { 
        cout << "\n----- Workers Info -----\n";
       
        cout << "Name: " << name << "\n";
        cout << "Age: " << age << "\n";
        cout << "PhoneNmber: " << PhoneNmber << "\n";
    }
};



int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    Workers W1;
    Workers W2;

    int age;
    string name, PhoneNmber;


 cout << "\n==== Enter Worker 1 Info ====\n ";
 cout << "Enter Your Full Name: ";
 getline(cin>> ws, name);

 cout << "Enter Your Phone: ";
 cin>> PhoneNmber;
 cout << "\n";

 cout << "Enter Your Age: ";
 cin >> age;
 cout << "\n";

  W1.setData(name, age, PhoneNmber);


 cout << "\n==== Enter Worker 2 Info ====\n ";
 cout << "Enter Your Full Name: ";
 getline(cin >> ws, name);

 cout << "Enter Your Phone: ";
 cin >> PhoneNmber;
 cout<< "\n";

 cout << "Enter Your Age: " ;
 cin >> age;
 cout << "\n";

 W2.setData(name, age, PhoneNmber);

   
    W1.showData();
    W2.showData();

    return(0);
}
