/*
 * XREFs of ?_StartOrStopTimer@CBrowserProgressAggregator@@AEAAXXZ @ 0x1800D86D8
 * Callers:
 *     ?Unregister@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@K@Z @ 0x1800798B8 (-Unregister@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@K@Z.c)
 *     ?UpdateState@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z @ 0x1800D8598 (-UpdateState@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z.c)
 *     ?_ClearProgressData@CBrowserProgressAggregator@@AEAAXXZ @ 0x1804453C4 (-_ClearProgressData@CBrowserProgressAggregator@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CBrowserProgressAggregator::_StartOrStopTimer(HWND *this)
{
  if ( *((_DWORD *)this + 21) )
  {
    if ( !*((_DWORD *)this + 20) )
    {
      SetTimer(this[9], 1uLL, 0x12Cu, 0LL);
      *((_DWORD *)this + 20) = 1;
    }
  }
  else if ( *((_DWORD *)this + 20) )
  {
    KillTimer(this[9], 1uLL);
    *((_DWORD *)this + 20) = 0;
  }
}
