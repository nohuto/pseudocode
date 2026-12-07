/*
 * XREFs of ??_GCSynchronousSuperWetInk@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSynchronousSuperWetInk@@EEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?__global_delete@@YAXPEAX_K@Z
 */

CSynchronousSuperWetInk *__fastcall CSynchronousSuperWetInk::`scalar deleting destructor'(
        CSynchronousSuperWetInk *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  char v4; // di

  v4 = a2;
  CSynchronousSuperWetInk::~CSynchronousSuperWetInk(this, a2, a3, a4);
  if ( (v4 & 1) != 0 )
  {
    if ( (v4 & 4) != 0 )
    {
      __global_delete(this);
    }
    else
    {
      operator delete(this);
    }
  }
  return this;
}
