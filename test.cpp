// making star pattern
// #include <iostream>
// using namespace std;
// int main()
// {
//     int n;
//     cin>>n;
//     int i =0;
//     int j=0;
//     for (i=0;i<n+1;i++)
//     {
//         for(j=0;j<i;j++)
//         {
//             cout<<"* "; 
//         }
//         cout<<endl;
//     }
//     for (i=n+1;i>0;i--)
//     {
//         for(j=0;j<i;j++)
//         {
//             cout<<"* "; 
//         }
//         cout<<endl;
//     }
//     return 0;   
// }




// program to take student details and display them
// #include<iostream>
// using namespace std;
// int main()
// {
//     string name;
//     int roll;
//     string sec;
//     string dep;
//     int marks1;
//     int marks2;
//     int marks3;
//     int total = marks1 + marks2 + marks3;
//     int avg = total/3;
//     float cgpa;
//     cout<<"Enter name: ";
//     getline(cin,name);
//     cout<<"Enter roll number: ";
//     cin>>roll;
//     cout<<"Enter section: ";
//     cin>>sec;
//     cout<<"Enter department: ";
//     cin>>dep;
//     cout<<"Enter marks of subject 1: ";
//     cin>>marks1;
//     cout<<"Enter marks of subject 2: ";
//     cin>>marks2;
//     cout<<"Enter marks of subject 3: ";
//     cin>>marks3;
//     cout<<"Enter CGPA: ";
//     cin>>cgpa;    
//     cout<<"------------ Details ------------"<<endl;
//     cout<<"---  -> Name: "<<name <<endl;
//     cout<<"---  -> Roll number: "<<roll<<endl;
//     cout<<"---  -> Section: "<<sec<<endl;
//     cout<<"---  -> Department: "<<dep<<endl;
//     cout<<"---  -> Marks in subject 1: "<<marks1<<endl;
//     cout<<"---  -> Marks in subject 2: "<<marks2<<endl;
//     cout<<"---  -> Marks in subject 3: "<<marks3<<endl;
//     cout<<"---  -> Total marks: "<<total<<endl;
//     cout<<"---  -> Average marks: "<<avg<<endl;
//     cout<<"---  -> CGPA: "<<cgpa<<endl;
//     return 0;
// }




//public and private access specifiers in c++ 
// #include<iostream>
// using namespace std;
// class Student
// {
//     private:
//     int rollNo;
//     string name;
//     public:
//     void setData(int r, string n)
//     {
//         rollNo = r;
//         name = n;
//     }
//     void Display()
//     {
//         cout<<"Roll number: "<<rollNo<<endl;
//         cout<<"Name: "<<name<<endl;
//     }
// };
// int main()
// {
//     Student s1;
//     s1.setData(01,"Harsh Agarwal");
//     s1.Display();
//     return 0;
// }





// public and private access specifiers in c++ with bank account example
// #include<iostream>
// using namespace std;
// class BankAccount
// {
//     private:
//     int accountNumber;
//     string accountHolderName;
//     float balance;
//     public:
//     void setData(int accNum, string accHolderName, float bal,int withdrawalAmount)
//     {
//         accountNumber = accNum;
//         accountHolderName = accHolderName;
//         balance = bal-withdrawalAmount;
//     }
//     void Display()
//     {
//         cout<<"Account Number: "<<accountNumber<<endl;
//         cout<<"Account Holder Name: "<<accountHolderName<<endl;
//             if (balance < 0)
//             {
//                 cout<<"Balance: "<<balance<<" insufficient funds"<<endl;
//             }
//             else
//             {
//                 cout<<"Balance: "<<balance<<endl;
//             }        
//     }
// };
// int main()
// {
//     BankAccount b1;
//     b1.setData(123456, "Harsh Agarwal", 10000.50, 5000);
//     b1.Display();
//     return 0;
// }




// code for calculating area of circle using class and object
// #include<iostream>
// using namespace std;
// class circle
// {
//     public:
//     void area(float r)
//     {
//         float area = 3.14 * r * r;
//         cout<<"Area of circle: "<<area<<endl;
//     }
// };
// int main()
// {
//     circle c1;
//     float radius;
//     cout<<"Enter radius of circle: ";
//     cin>>radius;
//     c1.area(radius);
//     return 0;
// }





// code for book details using class and object
// #include<iostream>
// using namespace std;
// class book{
//     public:
//     void display(string name, string author, int price)
//     {
//         cout<<"Book name: "<<name<<endl;
//         cout<<"Author name: "<<author<<endl;
//         cout<<"Price: "<<price<<endl;
//     }
// };
// int main()
// {
//     book b1;
//     string name, author;
//     int price;
//     cout<<"Enter book name: ";
//     getline(cin,name);
//     cout<<"Enter author name: ";
//     getline(cin,author);
//     cout<<"Enter price: ";
//     cin>>price;
//     b1.display(name,author,price);
//     return 0;
// }




// code for student details using structure
// #include<iostream>
// using namespace std;
// struct Student
// {
//     int rollNo;
//     string name;
//     float marks;
// };
// int main()
// {
//     Student s1;
//     s1.rollNo = 1;
//     s1.name = "Harsh Agarwal";
//     s1.marks = 95.5;
//     cout<<"Roll number: "<<s1.rollNo<<endl;
//     cout<<"Name: "<<s1.name<<endl;
//     cout<<"Marks: "<<s1.marks<<endl;
//     return 0;
// }




// code for union
// #include<iostream>
// using namespace std;
// union Student
// {
//     int i;
//     float f;
// };
// int main()
// {
//     Student s;
//     cout<<"Union Demonstrative"<<endl;
//     s.i = 10;
//     cout<<"\nAfter storing integer"<<endl;
//     cout<<s.i<<endl;
//     s.f = 3.14;
//     cout<<"\nAfter storing float"<<endl;
//     cout<<s.i<<endl;
//     cout<<"\nTrying to access s.i again:"<<endl;
//     cout<<s.i<<endl;
//     cout<<"Memory Address"<<endl;
//     cout<<"Addresss of s:"<<&s<<endl;
//     cout<<"Addresss of s.i:"<<&s.i<<endl;
//     cout<<"Addresss of s.f:"<<&s.f<<endl;
//     return 0;
// }




// making of reverse star pattern
// #include <iostream>
// using namespace std;
// int main()
// {
//     int n;
//     cin>>n;
//     int i =0;
//     int j=0;
//     for (i=0;i<n+1;i++)
//     {
//         for(j=i;j<n*2-i;j++)
//         {
//             cout<<" "; 
//         }
//         for(j=0;j<i;j++)
//         {
//             cout<<"* "; 
//         }
//         cout<<endl;
//     }
//     for(i=n-1;i>0;i--)
//     {
//         for(j=i;j<n*2-i;j++)
//         {
//             cout<<" "; 
//         }
//         for(j=0;j<i;j++)
//         {
//             cout<<"* "; 
//         }
//         cout<<endl;
//     }
//     return 0;
// }


//  making star pattern with spaces
// #include <iostream>
// using namespace std;
// int main()
// {
//     int n;
//     cin>>n;
//     int i =0;
//     int j=0;
//     for (i=0;i<n+1;i++)
//     {
//         for(j=0;j<n*2-i;j++)
//         {
//             cout<<" "; 
//         }
//         for(j=0;j<i;j++)
//         {
//             cout<<"* "; 
//         }
//         cout<<endl;
//     }
//     for(i=n-1;i>0;i--)
//     {
//         for(j=0;j<n*2-i;j++)
//         {
//             cout<<" "; 
//         }
//         for(j=0;j<i;j++)
//         {
//             cout<<"* "; 
//         }
//         cout<<endl;
//     }
//     return 0;
// }


// we unable to store a string in using union because union can only store one value at a time and string is a complex data type. So, we can use structure to store string values. Here is an example of using structure to store student name.
// #include<iostream>
// using namespace std;
// struct Student
// {
// string name;   
// };
// int main()
// {
//     Student s;
//     cout<<"Enter name: ";
//     getline(cin,s.name);
//     cout<<"Name: "<<s.name<<endl;
//     return 0;
// }



#include<iostream>
using namespace std;
class Shop{
    private:
    int itemId;
    int itemPrice;
    string itemName;
    public:
    void setData(int id, int price, string name)
    {
        itemId = id;
        itemPrice = price;
        itemName = name;
    }
    void Display()
    {
        cout<<"Item ID: "<<itemId<<endl;
        cout<<"Item Price: "<<itemPrice<<endl;
        cout<<"Item Name: "<<itemName<<endl;
    }
};
int main()
{
    Shop s1;
    s1.setData(1, 100, "Pen");
    s1.Display();
    s1.setData(2, 200, "Pencil");
    s1.Display();
    return 0;
}

