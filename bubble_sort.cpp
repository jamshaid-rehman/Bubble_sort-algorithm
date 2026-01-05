#include<iostream>
using namespace std;

void bubble_sort(int *arr,int n)
{

    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n-i-1;j++)
        {
            if(arr[j]>arr[j+1])
            {
                swap(arr[j],arr[j+1]);

            }

        }
    }
}


int main()
{
    int arr[5]={3,6,4,2,4};
    int n=5;
    bubble_sort(arr,n);
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" "<<endl;
    }

}