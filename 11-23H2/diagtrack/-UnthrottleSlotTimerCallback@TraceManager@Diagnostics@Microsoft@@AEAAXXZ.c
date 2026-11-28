/*
 * XREFs of ?UnthrottleSlotTimerCallback@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180268EB8
 * Callers:
 *     ??$MethodToTpCallbackAdapterInternal@VTraceManager@Diagnostics@Microsoft@@$1?UnthrottleSlotTimerCallback@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@CAXAEAVTraceManager@23@@Z @ 0x180266444 (--$MethodToTpCallbackAdapterInternal@VTraceManager@Diagnostics@Microsoft@@$1-UnthrottleSlotTimer.c)
 * Callees:
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800523F0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BE910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJVTraceSlotThrottleReason@EnumDetails@23@@Z @ 0x1801008FC (-UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJVTraceSlotThrottleReason@EnumDetails@23@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TraceManager::UnthrottleSlotTimerCallback(
        Microsoft::Diagnostics::TraceManager *this)
{
  char *v2; // rbx
  __int64 v3; // rdi
  __int64 v4; // rcx
  __int64 v5; // rax
  _BYTE v6[24]; // [rsp+20h] [rbp-18h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v6,
    (Microsoft::Diagnostics::TraceManager *)((char *)this + 272));
  v2 = (char *)this + 16;
  v3 = 4LL;
  do
  {
    v4 = *(_QWORD *)v2;
    v5 = *(_QWORD *)(*(_QWORD *)v2 + 8LL) - *(_QWORD *)&GUID_NULL.Data1;
    if ( !v5 )
      v5 = *(_QWORD *)(v4 + 16) - *(_QWORD *)GUID_NULL.Data4;
    if ( v5 && *(_BYTE *)(v4 + 61) && (*(_BYTE *)(v4 + 64) & 2) != 0 )
      Microsoft::Diagnostics::TraceSlot::UnthrottleSlot(v4, 2u);
    v2 += 8;
    --v3;
  }
  while ( v3 );
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v6);
}
