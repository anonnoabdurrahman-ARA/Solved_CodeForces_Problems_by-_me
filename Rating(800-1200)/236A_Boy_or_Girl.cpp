#include<iostream>
using namespace std;
int main(){
    int total =0;
    string name;
    cin>>name;
    int l = name.length();
    for (int i = 0; i < l; i++)
    {
        for (int j = 0; j < l; j++)
        {
            if (name[i]!=name[j])
            {
                total++;
            }
            else{
                break;
            }
            
        }
    }
    if (total % 2 == 0)
    {
        cout<<"IGNORE HIM!";
    }
    else{
        cout<<"CHAT WITH HER!";
    }
    return 0;
}