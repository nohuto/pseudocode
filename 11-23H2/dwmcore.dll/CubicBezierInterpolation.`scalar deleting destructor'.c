/*
 * XREFs of ??_GCubicBezierInterpolation@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__global_delete@@YAXPEAX_K@Z
 */

CubicBezierInterpolation *__fastcall CubicBezierInterpolation::`scalar deleting destructor'(
        CubicBezierInterpolation *this,
        char a2)
{
  HANDLE ProcessHeap; // rax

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
