#include<iostream>
#include<vector>
using namespace std;
bool isvalid(vector<int> arr,int n,int m,int maxall)
{
   int student=1,page=0;
   for(int i=0;i<n;i++)
   {
    if(arr[i]>maxall)
    {
        return false;
    }
    if(page+arr[i]<=maxall)
    {
        page+=arr[i];
    }
    else
    {
        student++;
        page=arr[i];
    }
   }
   return (student<=m);
}
int allocate(vector<int> arr,int n,int m)
{
    if(m>n)
    {
        return -1;
    }
  int sum=0;
  for(int i=0;i<n;i++)
  {
    sum=sum+arr[i];
  }
  int st=0,end=sum;
  int ans=-1;

  while(st<=end)
  {
    int mid=(st+end)/2;
    if(isvalid(arr,n,m,mid))
    {
        ans=mid;
        end=mid-1;
    }
    else
    {
        st=mid+1;
    }
  }
  return ans;
}
int main()
{
    vector<int>arr={2,1,3,4};
    int n=4,m=2;
    cout<<allocate(arr,n,m)<<endl;
    return 0;
}