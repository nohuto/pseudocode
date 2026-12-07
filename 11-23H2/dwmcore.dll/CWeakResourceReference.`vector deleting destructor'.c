/*
 * XREFs of ??_ECWeakResourceReference@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWeakResourceReference@@MEAA@XZ
 *     ?__global_delete@@YAXPEAX_K@Z
 */

CWeakResourceReference *__fastcall CWeakResourceReference::`vector deleting destructor'(
        CWeakResourceReference *this,
        char a2)
{
  HANDLE ProcessHeap; // rax

  CWeakResourceReference::~CWeakResourceReference(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      __global_delete(this);
    }
    else if ( this )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, this);
    }
  }
  return this;
}
