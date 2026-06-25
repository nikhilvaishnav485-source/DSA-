#include<bits/stdc++.h>
using namespace std;
/*int f(int n){

    if(n<=1) return n;
    int l = f(n-1);
    int sl =f(n-2);
    return l+sl;
}
int main (){
    int n;
    cin>>n;
    cout<< f(n);
    return 0;
}
int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    // precompute
    int hash[13]={0};
    for(int i=0;i<n;i++){
        hash[arr[i]]++;
    }
    int q;
    while(q--){
        int number;
        cin>>number;
        cout<<hash[number]<<"\n";

    }
return 0;
        
    
}

int main (){
    string s;
    cin>> s;
    
    // precompute
    int hash[256]={0};
    for(int i=0;i<s.size();i++){
        hash[s[i]-'a']++;

    }
    int q;
    cin>>q;
    while(q--){
        char c;
        cin>>c;
        cout<<hash[c-'a']<<"\n";
    }
    return 0;
}
int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    // precompute
    map<int , int> mpp;
    for(int i=0;i<n;i++){
        mpp[arr[i]]++;
    }
    for(auto it : mpp){
        cout<<it.first << "->" <<it.second<<"\n";
    }
    int q;
    while(q--){
        int number;
        cin>>number;
        cout<<mpp[number]<<"\n";

    }
return 0;
}
void selaction_sort(int arr [] , int n){
    for(int i=0;i<=n-2;i++){
        int mini=i;
        for(int j=i;j<=n-1;j++){
            mini=j;
        }
    }

}
int main(){
    int n;
    cin>>n;
    int arr[n];
    for (int i=0;i<n;i++)
    cin>>arr[i];
   selaction_sort(arr,n);
   for(int i=0;i<n;i++){
    cout<<arr[i]<<"";
   }
return 0;
}
  4 7 6 3 8 9
  mini = i;
  arr j < arr mini 
  7<4??
  no 
  3<4 
  yess it is;
  mini = j
  4 ka index is 3
  and index of 3 is 0
  so swap their values
  
 void selaction_sort(int arr[], int n){
    for (int i=0;i<=n-2;i++){
        int min=i;
        for (int j=i;j<=n-1;j++){
            if(arr[j]<arr[min]){
            min =j;
            }
     
        }
        int temp = arr[min];
    arr[min]=arr[i];
    arr[i]=temp;

    }
 }
 int main (){
    int n;
    cin>>n;
    int arr[n];
    for(int i = 0;i<n;i++) 
    cin>>arr[i];
    selaction_sort(arr , n);
    for(int i =0; i<n;i++){
        cout<<arr[i]<<"";
    }
    return 0;

}
    for(int i=0;i<n-2;i++){
    int min=i
    for(int j=0;j<n-1;j++){
    if(arr[j]<arr[min]){
    min=j
    swap (arr i , arr min)
    }
    }
    }
 }
void f(int arr[], int n){
    for(int i=0;i<=n-2;i++){
        int min=i;
        for(int j=0;j<=n-1;j++){
            if(arr[j]<arr[min]){
                min =j;
            }
        }
        int temp =arr[min];
        arr[min]=arr[i];
        arr[i]=temp;
    }
}
int main (){
    int n ;
    cin>>n;
    int arr[n];
    f(arr ,n);
    for (int i=0;i<n;i++){
        cout<<arr[i]<<"";
    }
    return 0;

}
    void selaction_sort(int arr[],int n){
    for (int i=0;i<n-2;i++){
        int min =i;
        for(int j=0;j<n-1;j++){
            if(arr[min]>arr[j]){
                min =j;
            }
        }
    }
  }
void bubble_sort(int arr[] , int n){
    for (int i=n-1;i>=1;i++){
        for(int j=0;j>=i-1;j++){
            if(arr[j]>arr[j+1]){
                int temp = arr[j];
                arr[j]=arr[j+1]
                arr[j+1]= temp
            }
        }
    }
}
     {
    for(int i=n-1;i<=1;i++){
        for(int j=0;j<i-1;j++){
         if(arr[j]>arr[j+1])
        }
    }
  }
  

// insertion sort
for (int i=0;i<=n-1;i++){
    j=i;
    whlie(j>0 && arr[j-1]>arr[j]){ 
        swap (arr[j-1], arr[j])
        j--
    }
        34578
        3 4 5      7 8

}
    
   void merge (int arr[],int low,int mid,int high){
    int left= low;
    vector <int> temp;
    int right = mid+1;
    while(left<=mid && right<=high){
        if(arr[left]<=arr[right]){
            temp.push_back(arr[left]);
            left++;
        }
        else{
            temp.push_back(arr[right]);
            right++;
        }
    }
    while(left<=mid){
        temp.push_back(arr[left]);
            left++;
    }
    while(right<=high){
        temp.push_back(arr[right]);
            right++;
    }
    for(int i=low; i<=high;i++){
        arr[i]=temp[i-low];
    }
    
   }
   void merge_sort(int arr[],int low,int high){
    if (low==high) return;
    int mid = (low+high)/2;
    merge_sort(arr,low,mid);
    merge_sort(arr,mid+1,high);
    merge(arr,low,mid,high);
   }
  int main(){
    int n;
    cin>>n;
    int arr[n];
    for (int i=0;i<n;i++){
        cin>>arr[i];
    }
    merge_sort(arr,0,n-1);
    for (int i=0;i<n;i++){
        cout<<arr[i]<<""<<"\n";
       
    }
 return 0;}
 void ms(int arr[],int low, int mid,int high){
    vector <int> temp;
    int left=low;
    int right =mid+1;
    while(left<=mid && right<=high){
        if(arr[left]<=arr[right]){
           temp.push_back(arr[left]);
           left++;
        }
        else{
            temp.push_back(arr[right]);
            right++;
        }
       
    

    }
    while(left<=mid){
        temp.push_back(arr[left]);
           left++;
    }
while( right<=high){
     temp.push_back(arr[right]);
            right++;
}
for (int i=low;i<=high;i++){
    arr[i]=temp[i-low];
}

 }
 void merge(int arr[], int low , int high){
    if(low==high) return;
    int mid=(low+high)/2;
    merge(arr,low,mid);
    merge(arr,mid+1,high);
    ms(arr,low,mid,high);
 }
 int main (){
    int n;
    cin>>n;
    int arr[n];
    for (int i=0;i<n;i++){
        cin>>arr[i];
    }
        merge(arr,0,n-1);
        for(int i=0;i<n;i++){
            cout<<arr[i]<<" ";
        
    }
    return 0;
 }
    
   void m(int arr[], int low,int mid,int high){
    int left = low;
    int right = mid+1;
    if()
   }
   void ms(int arr[],int low,int high){
    int mid =(low+high)/2;
    ms(arr,low,mid);
    ms(arr,mid+1,high);
    m(arr,low,mid,high);
   }
   int main (){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];

    }
    ms(arr,0 ,n-1);
    for (int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
return 0;
   }
  int partition(int arr[],int low,int high){
    int pivot = arr[low];
    int i=low;
    int j=high;
    while(i<j){
        while(i<=pivot && i<=high-1)
        i++;
    }
    while(i<j){
        while(j>i && j<=low+1){
            j--;
        }
    }
    if(i<j){
        swap(arr[i], arr[j]);
    }
    swap(arr[low],arr[j]);
    return j;
  }
  void qs(int arr[],int low,int high){
    int pindex = partition(arr,low,high);
    qs(arr,low,pindex-1);
    qs(arr,pindex+1,high);
  }
 int main (){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
        qs(arr,0,n-1);
    }
    for (int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
 }
/*