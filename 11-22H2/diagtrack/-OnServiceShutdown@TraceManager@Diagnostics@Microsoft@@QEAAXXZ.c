/*
 * XREFs of ?OnServiceShutdown@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802683E0
 * Callers:
 *     ??1TraceManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x180267C34 (--1TraceManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180052420 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BB000 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TraceManager::OnServiceShutdown(Microsoft::Diagnostics::TraceManager *this)
{
  const char *v2; // r9
  unsigned __int8 *v3; // rbx
  __int64 v4; // rcx
  _BYTE v5[24]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v5,
    (Microsoft::Diagnostics::TraceManager *)((char *)this + 272));
  v3 = (unsigned __int8 *)&unk_180392738;
  try
  {
    while ( v3 != (unsigned __int8 *)&unk_18039273C )
    {
      v4 = *((_QWORD *)this + *v3 + 2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 144LL))(v4);
      ++v3;
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xC7,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
      v2);
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v5);
}
