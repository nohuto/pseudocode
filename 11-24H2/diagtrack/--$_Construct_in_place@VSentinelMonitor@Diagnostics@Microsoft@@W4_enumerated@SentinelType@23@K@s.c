/*
 * XREFs of ??$_Construct_in_place@VSentinelMonitor@Diagnostics@Microsoft@@W4_enumerated@SentinelType@23@K@std@@YAXAEAVSentinelMonitor@Diagnostics@Microsoft@@$$QEAW4_enumerated@SentinelType@23@$$QEAK@Z @ 0x1801898F4
 * Callers:
 *     ?Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801422B0 (-Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?Load@SentinelMonitor@Diagnostics@Microsoft@@EEAAXXZ @ 0x18001E910 (-Load@SentinelMonitor@Diagnostics@Microsoft@@EEAAXXZ.c)
 *     ?GetSentinelName@SentinelMonitor@Diagnostics@Microsoft@@SA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VSentinelType@23@@Z @ 0x180142978 (-GetSentinelName@SentinelMonitor@Diagnostics@Microsoft@@SA-AV-$basic_string_view@_WU-$char_trait.c)
 *     ??0EventMonitor@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18018BE28 (--0EventMonitor@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Construct_in_place<Microsoft::Diagnostics::SentinelMonitor,enum Microsoft::Diagnostics::SentinelType::_enumerated,unsigned long>(
        Microsoft::Diagnostics::SentinelMonitor *this,
        int *a2,
        int *a3)
{
  int v4; // edi
  int v5; // ebx
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF

  v4 = *a3;
  v5 = *a2;
  Microsoft::Diagnostics::SentinelMonitor::GetSentinelName((__int64)&v6, *a2);
  Microsoft::Diagnostics::EventMonitor::EventMonitor(this);
  *(_QWORD *)this = &Microsoft::Diagnostics::SentinelMonitor::`vftable';
  *((_DWORD *)this + 20) = v5;
  *(_QWORD *)((char *)this + 84) = 0LL;
  *((_DWORD *)this + 23) = v4;
  *((_DWORD *)this + 24) = 0;
  Microsoft::Diagnostics::SentinelMonitor::Load(this);
}
