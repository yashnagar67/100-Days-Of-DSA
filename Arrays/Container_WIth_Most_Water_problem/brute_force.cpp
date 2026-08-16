#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    vector<int> height = {1,8,6,2,5,4,8,3,7};
    int max_water=0,current_water=0,width=1;
    for(int i=0;i<height.size();i++){
            width=1;

        for(int j=i+1;j<height.size();j++){
            if(height[i]>height[j]){
                current_water=width*height[j];
            cout<<"  |  "<<height[i]<<","<<height[j]<<" Contained Water "<<current_water;
            width++;

                  

            }else{

                 current_water=width*height[i];
            cout<<"  |  "<<height[i]<<","<<height[j]<<" Contained Water "<<current_water;
            width++;
            


            }
            if(max_water<current_water){
                // cout<<"this is the main thing "<<height[i],height[j];
                max_water=current_water;
            }
        }
        }
    cout<<"maximum water container "<<max_water;
    
    
}