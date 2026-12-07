/*
 * XREFs of ??_ECComposition@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CComposition@@MEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?__global_delete@@YAXPEAX_K@Z
 */

CComposition *__fastcall CComposition::`vector deleting destructor'(CComposition *this, __int64 a2, __int64 a3)
{
  char v3; // di

  v3 = a2;
  CComposition::~CComposition(this, a2, a3);
  if ( (v3 & 1) != 0 )
  {
    if ( (v3 & 4) != 0 )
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
