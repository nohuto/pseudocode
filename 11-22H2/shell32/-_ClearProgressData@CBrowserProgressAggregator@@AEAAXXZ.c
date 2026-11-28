/*
 * XREFs of ?_ClearProgressData@CBrowserProgressAggregator@@AEAAXXZ @ 0x1804CDC34
 * Callers:
 *     ?_ResetProgressOnSessionChange@CBrowserProgressAggregator@@AEAAXXZ @ 0x180044B88 (-_ResetProgressOnSessionChange@CBrowserProgressAggregator@@AEAAXXZ.c)
 * Callees:
 *     ?_StartOrStopTimer@CBrowserProgressAggregator@@AEAAXXZ @ 0x180044838 (-_StartOrStopTimer@CBrowserProgressAggregator@@AEAAXXZ.c)
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x1800B65D0 (DSA_DeleteItem.c)
 */

void __fastcall CBrowserProgressAggregator::_ClearProgressData(CBrowserProgressAggregator *this)
{
  int *v1; // rax
  int i; // edi

  v1 = (int *)*((_QWORD *)this + 15);
  if ( v1 && *v1 > 0 )
  {
    for ( i = *v1; --i >= 0; DSA_DeleteItem(*((HDSA *)this + 15), i) )
    {
      if ( *((_DWORD *)DSA_GetItemPtr(*((HDSA *)this + 15), i) + 7) == 1 )
        --*((_DWORD *)this + 21);
    }
    CBrowserProgressAggregator::_StartOrStopTimer(this);
  }
}
