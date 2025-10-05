#include<iostream>
#include<deque>
#include<algorithm>
using namespace std;
void f1()
{
    deque<int>d1;
    int size,num;
    cout<<"Enter size of dequeue ";
    cin>>size;
    cout<<"Enter elements\n";
    for(int i=0;i<size;i++)
    {
        cin>>num;
        d1.push_back(num);
    }
    deque<int>::iterator it;
    for(it=d1.begin();it!=d1.end();it++)
        cout<<*it<<" ";
}
void f2()
{
    deque<int>d1={4,2,5,6,2,62,62,6,43,5};
    // int max=d1[0];
    // for(auto x:d1)
    //     if(x>max)
    //         {
    //             max=x;
    //         }
    // cout<<"max is "<<max;
    cout<<"greatest element: "<<*max_element(d1.begin(),d1.end());
}
void f3()
{
    deque<int>d1={4,2,5,6,2,62,62,6,43,5};
    sort(d1.begin(),d1.end());
    for(auto x:d1)
        cout<<x<<" ";
    cout<<endl;
    int count=0,i=0,j=0;
    while (j<d1.size()+1)
    {
        if(d1[i]==d1[j])
        {
            count++;
            j++;
        }
        else
        {
            cout<<d1[i]<<"-"<<count<<endl;
            i=j;
            count=0;
        }
    }
    
}
void f4()
{
    deque<int>d1={45,34,60,71,82,11,14,18,5,22,33,6};
    int index=0,maxLength=0,i=0,j=0;
    while(j<d1.size()-1)
    {
        int length=1;
        i=j;
        while(d1[j]<d1[j+1])
        {
            
            length++;
            j++;
            if(j==d1.size()-1)
                break;
        }
        if(length>maxLength)
            {
                maxLength=length;
                index=i;
            }
            j++;
       
    }
    deque<int>::iterator it;
    for(it=d1.begin()+index;it!=d1.begin()+index+maxLength;it++)
       cout<<*it<<" ";
    // it=d1.begin()+index;
    // cout<<*it;
    cout<<endl;
}
void f5()
{
    deque<int>d1={4,2,5,6,2,62,62,6,43,5,62};
    sort(d1.begin(),d1.end());
    int count,frequency=0,element;
    for(int i=0;i<d1.size()-1;i++)
    {
        count=1;
        while (d1[i]==d1[i+1])
        {
            count++;
            i++;
        }
        if(count>frequency)
        {
            frequency=count;
            element=d1[i];
        }
        
    }
    cout<<element<<" "<<frequency;

}
int main()
{
    f5();
}