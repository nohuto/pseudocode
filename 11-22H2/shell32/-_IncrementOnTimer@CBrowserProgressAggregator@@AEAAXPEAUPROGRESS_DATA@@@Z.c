/*
 * XREFs of ?_IncrementOnTimer@CBrowserProgressAggregator@@AEAAXPEAUPROGRESS_DATA@@@Z @ 0x180043FD4
 * Callers:
 *     ?_UpdateTarget@CBrowserProgressAggregator@@AEAAXPEAV?$CDSA@U_GUID@@@@PEAV?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@@Z @ 0x180043B18 (-_UpdateTarget@CBrowserProgressAggregator@@AEAAXPEAV-$CDSA@U_GUID@@@@PEAV-$CDPA@UIInfoBarMessage.c)
 * Callees:
 *     _o_ceilf_0 @ 0x1800F01F4 (_o_ceilf_0.c)
 *     _o_expf_0 @ 0x1800F0200 (_o_expf_0.c)
 *     _o_logf_0 @ 0x1800F023C (_o_logf_0.c)
 */

void __fastcall CBrowserProgressAggregator::_IncrementOnTimer(
        CBrowserProgressAggregator *this,
        struct PROGRESS_DATA *a2)
{
  int v3; // ebx
  float v4; // xmm0_4

  v3 = *((_DWORD *)a2 + 6) - *((_DWORD *)a2 + 10);
  GetTickCount();
  o_logf_0();
  v4 = o_expf_0();
  *((_DWORD *)a2 + 5) = *((_DWORD *)a2 + 6) - (int)o_ceilf_0(v4 * (float)v3);
}
