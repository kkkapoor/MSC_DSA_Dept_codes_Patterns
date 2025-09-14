//
//  main.cpp
//  CE_40_Cross_LTriangle
//
//  Created by Pradeep Kapoor on 22/07/25.
//

#include <iostream>
using namespace std;

int main() {
    // insert code here...
    int n;
    cout<<"Enter a number for cross lower triangular pattern: ";
    cin>>n;
    for(int i = 0;i<n;i++)
    {
        for(int j = 0;j<n;j++)
        {
            if(i+j >= n-1)
            {
                cout<<"* ";
            }
            else
            {
                cout<<"  ";
            }
        }
        cout<<endl;
    }
    return 0;
}
