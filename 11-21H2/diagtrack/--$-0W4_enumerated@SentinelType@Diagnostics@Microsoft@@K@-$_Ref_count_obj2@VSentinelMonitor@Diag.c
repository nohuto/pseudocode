/*
 * XREFs of ??$?0W4_enumerated@SentinelType@Diagnostics@Microsoft@@K@?$_Ref_count_obj2@VSentinelMonitor@Diagnostics@Microsoft@@@std@@QEAA@$$QEAW4_enumerated@SentinelType@Diagnostics@Microsoft@@$$QEAK@Z @ 0x180139328
 * Callers:
 *     ?Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180138E84 (-Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0EventMonitor@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18013840C (--0EventMonitor@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@.c)
 *     ?Load@SentinelMonitor@Diagnostics@Microsoft@@EEAAXXZ @ 0x180138470 (-Load@SentinelMonitor@Diagnostics@Microsoft@@EEAAXXZ.c)
 *     ?GetSentinelName@SentinelMonitor@Diagnostics@Microsoft@@SA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VSentinelType@23@@Z @ 0x1801393C8 (-GetSentinelName@SentinelMonitor@Diagnostics@Microsoft@@SA-AV-$basic_string_view@_WU-$char_trait.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Ref_count_obj2<Microsoft::Diagnostics::SentinelMonitor>::_Ref_count_obj2<Microsoft::Diagnostics::SentinelMonitor>(
        __int64 a1,
        unsigned int *a2,
        int *a3)
{
  __int64 v4; // rsi
  int v5; // edi
  int v6; // ebx
  __m128i v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj2<Microsoft::Diagnostics::SentinelMonitor>::`vftable';
  v4 = a1 + 16;
  v5 = *a3;
  v6 = *a2;
  v8 = *(__m128i *)Microsoft::Diagnostics::SentinelMonitor::GetSentinelName(&v9, *a2);
  Microsoft::Diagnostics::EventMonitor::EventMonitor((Microsoft::Diagnostics::EventMonitor *)v4, &v8);
  *(_QWORD *)v4 = &Microsoft::Diagnostics::SentinelMonitor::`vftable';
  *(_DWORD *)(v4 + 80) = v6;
  *(_QWORD *)(v4 + 84) = 0LL;
  *(_DWORD *)(v4 + 92) = v5;
  *(_DWORD *)(v4 + 96) = 0;
  Microsoft::Diagnostics::SentinelMonitor::Load((Microsoft::Diagnostics::SentinelMonitor *)v4);
  return a1;
}
