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