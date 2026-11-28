/*
 * XREFs of ??$?0W4_enumerated@SentinelType@Diagnostics@Microsoft@@K@?$_Ref_count_obj2@VSentinelMonitor@Diagnostics@Microsoft@@@std@@QEAA@$$QEAW4_enumerated@SentinelType@Diagnostics@Microsoft@@$$QEAK@Z @ 0x18013BA8C
 * Callers:
 *     ?Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C56F4 (-Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?Load@SentinelMonitor@Diagnostics@Microsoft@@EEAAXXZ @ 0x1800C3FD0 (-Load@SentinelMonitor@Diagnostics@Microsoft@@EEAAXXZ.c)
 *     ?GetSentinelName@SentinelMonitor@Diagnostics@Microsoft@@SA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VSentinelType@23@@Z @ 0x1800C5B78 (-GetSentinelName@SentinelMonitor@Diagnostics@Microsoft@@SA-AV-$basic_string_view@_WU-$char_trait.c)
 *     ??0EventMonitor@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18013BB2C (--0EventMonitor@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Ref_count_obj2<Microsoft::Diagnostics::SentinelMonitor>::_Ref_count_obj2<Microsoft::Diagnostics::SentinelMonitor>(
        __int64 a1,
        int *a2,
        int *a3)
{
  __int64 v4; // rsi
  int v5; // edi
  int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj2<Microsoft::Diagnostics::SentinelMonitor>::`vftable';
  v4 = a1 + 16;
  v5 = *a3;
  v6 = *a2;
  Microsoft::Diagnostics::SentinelMonitor::GetSentinelName((__int64)&v8, *a2);
  Microsoft::Diagnostics::EventMonitor::EventMonitor((Microsoft::Diagnostics::EventMonitor *)v4);
  *(_QWORD *)v4 = &Microsoft::Diagnostics::SentinelMonitor::`vftable';
  *(_DWORD *)(v4 + 80) = v6;
  *(_QWORD *)(v4 + 84) = 0LL;
  *(_DWORD *)(v4 + 92) = v5;
  *(_DWORD *)(v4 + 96) = 0;
  Microsoft::Diagnostics::SentinelMonitor::Load((Microsoft::Diagnostics::SentinelMonitor *)v4);
  return a1;
}
