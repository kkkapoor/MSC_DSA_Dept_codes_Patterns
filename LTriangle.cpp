//
//  main.cpp
//  CE_38_Lower_Triangle_Pattern
//
//  Created by Pradeep Kapoor on 22/07/25.
//

#include <iostream>
using namespace std;

int main() {
    // insert code here...
    int n;
    cout<<"Enter a number for lower triangle pattern: ";
    cin>>n;
    for(int i = 0;i<n;i++)
        {
            for(int j = 0;j<n;j++)
            {
                if(i>=j)
                {
                    cout<<"*"<<" ";
                }
            }
            cout<<endl;
        }
    return 0;
}
