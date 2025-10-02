#include <iostream>
#include <functional>
#include <vector>
#include <cassert>

using namespace std;

int add1(int x) {
return x+1;
}

class extra
{
private:
    vector<int> v;
    function<int(int)> f;
public:
extra(){
    v = {1,2,3,4,5,6,7,8,9};
    f = add1;
}
void print_vector(){
    for (int i = 0; i < v.size(); i++)
    {
        cout<< v[i]<<endl;
    }
}
void apply(){
    for (int i = 0; i < v.size(); i++)
    {
        v[i] = f(v[i]);
    }
}
void apply_at(int i){
   v[i] = f(v[i]);
}
void apply_range(int low, int high){
    for (int i = low; i < high; i++)
    {
        v[i] = f(v[i]);
    }
}
void apply_range(int low){
    for (int i = low; i < v.size(); i++)
    {
       v[i] = f(v[i]);
    }
}
int index(int i){
    return v[i];
}
};


int main(){
    extra e1;
    e1.print_vector();
    cout<<endl;
    e1.apply();
    assert(e1.index(0)==2);
    assert(e1.index(1)==3);
    assert(e1.index(2)==4);
    assert(e1.index(3)==5);
    assert(e1.index(4)==6);
    assert(e1.index(5)==7);
    assert(e1.index(8)==10);
    e1.apply_at(8);
    assert(e1.index(8)==11);
    e1.apply_range(1,2);
    assert(e1.index(1)== 4);
    e1.apply_range(7);
    assert(e1.index(7)==10);
    assert(e1.index(8)==12);
    cout<< "all tests successful";
}