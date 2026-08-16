#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    vector<int> height = {1,8,6,2,5,4,8,3,7};
     int max_water=0,current_water=0;
        int i=0, j=height.size()-1,width=0,ht=0;
        while(i<j){
            width=j-i;
            ht=min(height[i],height[j]);
            current_water=width*ht;
            max_water=max(max_water,current_water);
            height[i]<height[j]?i++:j--;

        }
        
        cout<<"Max Water is : "<<max_water;
        
    
    
}