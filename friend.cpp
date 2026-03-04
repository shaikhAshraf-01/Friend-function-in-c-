#include <iostream>
using namespace std;
class Distance
{
public:
    int m;
    int cm;
    void setdata(int me, int cme)
    {
        m = me;
        cm = cme;
    }
    friend Distance add(Distance& d1, Distance& d2);
    
    void display()
    {
        cout << m << " m " << cm << " cm" << endl;
    }
};
Distance add(Distance& d1, Distance& d2)
    {
        Distance temp;
        temp.m = d1.m + d2.m;
        temp.cm = d1.cm + d2.cm;
        return temp;
    }
int main()
{
    Distance d1, d2, d3;
    d1.setdata(2, 3);
    d2.setdata(4, 6);
    d3 = add(d1, d2);
    cout << "after addition: ";
    d3.display();
}
