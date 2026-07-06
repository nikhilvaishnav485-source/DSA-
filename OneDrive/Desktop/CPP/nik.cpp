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
nt largest_element(int arr[], int n){
    int largest =arr[0];
    for(int i=1;i<=n-1;i++){   
     largest =arr[0];
    if(largest<arr[i]){
        largest = arr[i];
    }
    }
    return largest;
       
}
void sort(int arr[],int n){
    for (int i=0;i<=n-2;i++){
        int min=i;
        for (int j=i+1;j<n;j++){
            if (arr[j]<arr[min]){
                min =j;
            }
        }
        int temp=arr[min];
        arr[min]=arr[i];
        arr[i]=temp;
        
    }
    largest_element(arr,n);
}
int main(){
    int n;
    cin>>n;
    int arr[n];
    for (int i=0;i<n;i++){
        cin>>arr[i];
    }
    sort(arr,n);
    
    cout<<largest_element(arr,n)<<"";

        return 0;
}
        
       // second largest
       void second_largest(int arr[],int n){
       int largest = arr[0];
       int second_largest = INT_MIN;
       for (int i=0;i<n;i++){
        if(arr[i]>largest){
          second_largest=largest;
          largest=arr[i];

        }
else if(arr[i]>second_largest && arr[i]!= largest ) {
      second_largest =arr[i];
}  

       }  
    }

void ssmallest(int arr[],int n){
int smallest=arr[0];
int ssmallest=INT_MAX;
for(int i=0;i<n;i++){
if(arr[i]<smallest){
    smallest = ssmallest;
    arr[i]= smallest;

}

    else if (arr[i]<ssmallest && arr[i]!= smallest){
        ssmallest= arr[i];
    }
    
}
}

int removeduplicate(vector<int>&arr,int n){
      int i=0;
      for(int j=1;j<n;j++){
        if(arr[j]!=arr[i]){
            arr[i+1]=arr[j];
            i++;
        }
      }
      return i+1;
}  
int main (){
    vector<int>arr={1,2,2,3,3,3,4,4,5,5};
    int n= arr.size();
     int k = removeduplicate(arr,n);
     for (int i=0;i<k;i++){
        cout<<arr[i]<<" ";
     }
     cout<<"\nk"<<k; 
     return 0;
}
     
    int rd(vector<int> &arr,int n){
      int  i=0;
        for(int j=1;j<n;j++){
            if(arr[j]!=arr[i]){
              arr[i+1]=arr[j];
              i++;
            }
        }
        return i+1;
    }
    int main (){
        vector<int>arr = {1,2,2,3,3,3,4,4,4,4,5,5};
        int n = arr.size();
        int k = rd(arr,n);
        for (int i=0;i<k;i++){
            cout<<arr[i]<<" ";
        }
        cout<<k;
        return 0;
    }
        
    
   vector<int>r_a(vector<int> &arr,int n){
    int temp = arr[0];
    for (int i=1;i<n;i++){
        arr[i-1]=arr[i];

    }
    arr[n-1]=temp;
return arr;
   }
int main(){
    vector<int>arr = {1,2,2,3,3,3,4,4,4,4,5,5};
       r_a(arr,arr.size());
       for(int x: arr){
        cout<< x;
       }
return 0;
   }

void r_a(int arr[],int n,int d){
    d=d%n;
   int temp[d];
    for (int i=0;i<d;i++){
         temp[i]=arr[i];
    }
    for (int i=d;i<n;i++){
        arr[i-d]= arr[i];
    }
    for (int i=n-d;i<n;i++){
        arr[i]= temp[i-(n-d)];
    }
}


int main (){
    int n ;
    cin>>n;
    int arr[n];
    for (int i=0 ;i<n;i++){
        cin>>arr[i];
    }
      int d;
        cin>>d;
    r_a(arr ,n,d);
    for (int i=0;i<n;i++){
    cout<<arr[i]<<" ";
    }
    return 0;
}

void r_a(int arr[], int n, int d){
    d=d%n;
    int temp[d];
    for (int i=0;i<d;i++){
        temp[i]=arr[n-d+i];
    }
    for (int i=n-d-1;i>=0;i--){
        arr[i+d]=arr[i];
    }
        for(int i = 0; i < d; i++) {
       arr[i]=temp[i];
        }
}
int main(){
    int n;
    cin>>n;
    int arr[n];
    for (int i=0 ;i<n;i++){
        cin>>arr[i];
    }
      int d;
        cin>>d;
    r_a(arr ,n,d);
    for (int i=0;i<n;i++){
    cout<<arr[i]<<" ";
    }
    return 0;
}

int temp[];
for (int i=0;i<n;i++){
    if(arr[i]!=0){
        temp.pushback(arr[i]);
        }

}
for(int i=0;i<temp.size()){
    arr[i]= temp[i];
}
for (int i=temp.size();i<n;i++){
    arr[i]=0;
    return;
}
    
   //optimal solution
   int j=-1;
   for (int i=0;i<n;i++){
    if(arr[i]=0){
        j=i;
        break;
    }
    if(j==-1) return a;
   }
   for (int i=j+1;i<n;i++){
    if(arr[i]!=0){
        swap(arr[i],arr[j])
    }
   }
   return a ;
   
  // linear search 
  vector<int> sortedarray (vector<int> a, vector<int> b){
    int n1= a.size();
    int n2=b.size();
set<int> st;
for(int i=0;i<n1;i++){
    st.insert(a[i]);
}  
for (int i=0;i<n1;i++){
    st.insert(b[i]);
}
vector<int> temp;
for(auto it: st){
    temp.push_back(it);
}
return temp;
}
int main() {

    vector<int> a = {1,2,3,4,5,6};
    vector<int> b = {2,4,6,5,1};

    vector<int> ans = sortedArray(a, b);

    for(int x : ans) {
        cout << x << " ";
    }

    return 0;
}
    
   vector<int>sorted_array(vector<int> a,vector<int> b){
    set<int> st;
     int  n1= a.size();
       int n2= b.size();
       for (int i=0;i<n1;i++){
        st.insert(a[i]);
       }
       for (int i=0;i<n2;i++){
        st.insert(b[i]);
       }
       vector<int> temp;
       for(auto it : st){
       temp.push_back(it);
       }
       return temp;
   }
    int main (){
        vector<int> a={1,2,3,4,5,67,};
        vector<int> b={1,10,11,12,};
        vector<int> ans= sorted_array(a,b);
for(int x: ans){
        cout<<x<<"         ";}
        return 0;
    }
        
    vector<int>uarray( vector<int>a, vector<int>b){
        int i=0,j=0;
        int n1=a.size();
        int n2=b.size();
         vector<int>arr;
         while(i<n1 && j<n2){
            if(a[i]<=b[j]){
                if(arr.size()==0 || arr.back()!=a[i]){
                    arr.push_back(a[i]);
                }
                i++;
            }
            else{
                if(arr.size()==0 || arr.back()!= b[j]){
                    arr.push_back(b[j]);
                }
                j++;
            }
         }
         while(i<n1){
             if(arr.size()==0 || arr.back()!=a[i]){
                    arr.push_back(a[i]);
                }
                i++;
         }
         while(j<n2){
            if(arr.size()==0 || arr.back()!= b[j]){
                    arr.push_back(b[j]);
                }
                j++;

         }
         return arr;
    }

      int main(){
        vector<int>a={1,2,3,4,7,8,9,10};
        vector<int>b={1,2,5,6,7,8,11,13};
         vector<int> ans = uarray(a,b);
        for(int x : ans){
        cout<< x <<" ";
        }
        return 0;
      }
        */
