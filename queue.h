
#include <exception>
#include <memory>
template <typename T>
class Queue
{
  int MaxSize, size, head, tail;
  T* arr;
  public:
    Queue(int Maxsize):Maxsize(Maxsize), size(0), head(0), tail(-1)
    {
      arr = new T[Maxsize];
    }
    T front()
    {
      return arr[head];
    }

    T back()
    {
      return arr[tail];
    }

    void push(T elem)
    {
      if ((head-tail==1 || (head==Maxsize-1 && tail==0)) && size==0) {
      //not full
      tail++;
      arr[tail] =elem;
      size++;
       }
       else
       throw std::exception();
    }
    T pop()
    {
      if (IsEmpty()) throw std::exception();
      size--;
      if (head==MaxSize-1)
      head=0;
    return arr[Maxsize-1;]
    else
    return arr[head++;]
    }

    bool IsFull(){
      return size==Maxsize;
    }

    bool IsEmpty()
    {
      return size!=Maxsize;
    }

};


struct Task{
  
};
  
