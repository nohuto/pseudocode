/*
 * XREFs of ?_ResetProgressOnSessionChange@CBrowserProgressAggregator@@AEAAXXZ @ 0x180044B88
 * Callers:
 *     ?BeginSession@CBrowserProgressAggregator@@UEAAJPEAK@Z @ 0x180042070 (-BeginSession@CBrowserProgressAggregator@@UEAAJPEAK@Z.c)
 *     ?EndSession@CBrowserProgressAggregator@@UEAAJK@Z @ 0x1800440F0 (-EndSession@CBrowserProgressAggregator@@UEAAJK@Z.c)
 * Callees:
 *     ?_ResetProgress@CBrowserProgressAggregator@@AEAAXXZ @ 0x180043E30 (-_ResetProgress@CBrowserProgressAggregator@@AEAAXXZ.c)
 *     ?CancelProgressUI@CBrowserProgressAggregator@@QEAAJXZ @ 0x180044A84 (-CancelProgressUI@CBrowserProgressAggregator@@QEAAJXZ.c)
 *     ?_ClearProgressData@CBrowserProgressAggregator@@AEAAXXZ @ 0x1804CDC34 (-_ClearProgressData@CBrowserProgressAggregator@@AEAAXXZ.c)
 */

void __fastcall CBrowserProgressAggregator::_ResetProgressOnSessionChange(CBrowserProgressAggregator *this)
{
  int *v1; // rax

  v1 = (int *)*((_QWORD *)this + 15);
  if ( v1 && *v1 > 0 )
  {
    if ( !*((_DWORD *)this + 22) )
      CBrowserProgressAggregator::CancelProgressUI(this);
    CBrowserProgressAggregator::_ClearProgressData(this);
    CBrowserProgressAggregator::_ResetProgress(this);
  }
}
