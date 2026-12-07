/*
 * XREFs of ??_ECGlobalComposition@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??1CComposition@@MEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?__global_delete@@YAXPEAX_K@Z
 */

CGlobalComposition *__fastcall CGlobalComposition::`vector deleting destructor'(
        CGlobalComposition *this,
        __int64 a2,
        __int64 a3)
{
  char v4; // di
  void *v5; // rcx

  v4 = a2;
  v5 = (void *)*((_QWORD *)this + 170);
  if ( v5 )
  {
    std::_Deallocate<16,0>(v5, (*((_QWORD *)this + 172) - (_QWORD)v5) & 0xFFFFFFFFFFFFFFF8uLL);
    *((_QWORD *)this + 170) = 0LL;
    *((_QWORD *)this + 171) = 0LL;
    *((_QWORD *)this + 172) = 0LL;
  }
  CComposition::~CComposition(this, a2, a3);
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
