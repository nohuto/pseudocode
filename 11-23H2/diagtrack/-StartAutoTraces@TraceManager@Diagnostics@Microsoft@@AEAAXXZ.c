/*
 * XREFs of ?StartAutoTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18015ED2C
 * Callers:
 *     ?OnEndScenarioParsing@TraceManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x180121B8C (-OnEndScenarioParsing@TraceManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?OnTraceStopped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@UTraceStateOptions@23@@Z @ 0x18015EC88 (-OnTraceStopped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@UTraceStateOptions@23.c)
 *     ?OnServiceStartup@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802672E4 (-OnServiceStartup@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800523F0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BE910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TraceManager::StartAutoTraces(Microsoft::Diagnostics::TraceManager *this)
{
  unsigned __int8 *v2; // rbx
  __int64 v3; // rcx
  __int64 *v4; // rcx
  __int64 v5; // rax
  int v6; // eax
  _BYTE v7[24]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v9; // [rsp+58h] [rbp+10h] BYREF
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF

  if ( (((_WORD)qword_18045626A - 2) & 0xFFFD) != 0 )
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v7,
      (Microsoft::Diagnostics::TraceManager *)((char *)this + 272));
    v2 = (unsigned __int8 *)&unk_180390738;
    do
    {
      v3 = *v2;
      if ( *(_BYTE *)(*((_QWORD *)this + v3 + 2) + 905LL) && !*((_BYTE *)this + 8) )
      {
        v4 = (__int64 *)*((_QWORD *)this + v3 + 2);
        v5 = *v4;
        LOBYTE(v9) = 0;
        v10 = 0LL;
        v6 = (*(__int64 (__fastcall **)(__int64 *, GUID *, GUID *, __int64 *, int *))(v5 + 16))(
               v4,
               &GUID_NULL,
               &GUID_NULL,
               &v10,
               &v9);
        if ( v6 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x297,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
            (const char *)(unsigned int)v6);
      }
      ++v2;
    }
    while ( v2 != (unsigned __int8 *)&unk_18039073C );
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v7);
  }
}
