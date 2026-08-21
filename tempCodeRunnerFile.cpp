#include <iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int i =0;
    int j=0;
    for (i=0;i<n+1;i++)
    {
        for(j=0;j<i;j++)
        {
            cout<<"* "; 
        }
        cout<<endl;
    }
    for (i=n+1;i>0;i--)
    {
        for(j=0;j<i;j++)
        {
            cout<<"* "; 
        }
        cout<<endl;
    }
    return 0;   
}
