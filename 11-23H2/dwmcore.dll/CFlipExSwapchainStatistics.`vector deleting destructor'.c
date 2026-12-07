/*
 * XREFs of ??_ECFlipExSwapchainStatistics@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?__global_delete@@YAXPEAX_K@Z
 */

CFlipExSwapchainStatistics *__fastcall CFlipExSwapchainStatistics::`vector deleting destructor'(
        CFlipExSwapchainStatistics *this,
        char a2)
{
  *(_QWORD *)this = &CFlipExSwapchainStatistics::`vftable';
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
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
