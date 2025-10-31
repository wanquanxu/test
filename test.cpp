#include"test.h"
#include<algorithm>
#include<iostream>
using namespace std;
void print::operator()(int d)
{
    cout<<d<<endl;
}
void test()
{
    vector<int>v;
    for(int i=0;i<10;i++)
    {
        v.push_back(i);
    }
    for_each(v.begin(),v.end(),print());
}
int main()
{
    test();
}