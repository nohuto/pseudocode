/*
 * XREFs of ?_IncrementOnTimer@CBrowserProgressAggregator@@AEAAXPEAUPROGRESS_DATA@@@Z @ 0x180445424
 * Callers:
 *     ?_UpdateTarget@CBrowserProgressAggregator@@AEAAXPEAV?$CDSA@U_GUID@@@@PEAV?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@@Z @ 0x180079468 (-_UpdateTarget@CBrowserProgressAggregator@@AEAAXPEAV-$CDSA@U_GUID@@@@PEAV-$CDPA@UIInfoBarMessage.c)
 * Callees:
 *     _o_ceilf_0 @ 0x18010A9E4 (_o_ceilf_0.c)
 *     _o_expf_0 @ 0x18010A9F0 (_o_expf_0.c)
 *     _o_logf_0 @ 0x18010AA20 (_o_logf_0.c)
 */

void __fastcall CBrowserProgressAggregator::_IncrementOnTimer(
        CBrowserProgressAggregator *this,
        struct PROGRESS_DATA *a2)
{
  int v3; // ebx
  float v4; // xmm6_4

  v3 = *((_DWORD *)a2 + 6) - *((_DWORD *)a2 + 10);
  LODWORD(v4) = COERCE_UNSIGNED_INT((float)(int)(GetTickCount() - *((_DWORD *)a2 + 11)) / 20000.0) ^ _xmm;
  o_logf_0();
  o_expf_0();
  *((_DWORD *)a2 + 5) = *((_DWORD *)a2 + 6) - (int)o_ceilf_0((float)(v4 * 2.0) * (float)v3);
}
