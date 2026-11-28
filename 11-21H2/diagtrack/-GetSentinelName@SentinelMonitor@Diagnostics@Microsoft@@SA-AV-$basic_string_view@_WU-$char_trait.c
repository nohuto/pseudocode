/*
 * XREFs of ?GetSentinelName@SentinelMonitor@Diagnostics@Microsoft@@SA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VSentinelType@23@@Z @ 0x1801393C8
 * Callers:
 *     ?Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180138E84 (-Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??$?0W4_enumerated@SentinelType@Diagnostics@Microsoft@@K@?$_Ref_count_obj2@VSentinelMonitor@Diagnostics@Microsoft@@@std@@QEAA@$$QEAW4_enumerated@SentinelType@Diagnostics@Microsoft@@$$QEAK@Z @ 0x180139328 (--$-0W4_enumerated@SentinelType@Diagnostics@Microsoft@@K@-$_Ref_count_obj2@VSentinelMonitor@Diag.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::SentinelMonitor::GetSentinelName(__int64 a1, int a2)
{
  int v2; // edx
  int v3; // edx
  __int128 v4; // xmm0

  if ( !a2 )
  {
    v4 = *(_OWORD *)&off_180349A00;
    goto LABEL_10;
  }
  v2 = a2 - 1;
  if ( !v2 )
  {
    v4 = *(_OWORD *)&off_180336258;
    goto LABEL_10;
  }
  v3 = v2 - 1;
  if ( !v3 )
  {
    v4 = *(_OWORD *)&off_180336248;
    goto LABEL_10;
  }
  if ( v3 == 1 )
  {
    v4 = *(_OWORD *)&off_180336238;
LABEL_10:
    *(_OWORD *)a1 = v4;
    return a1;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = &LocaleName;
  return a1;
}
