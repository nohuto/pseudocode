/*
 * XREFs of ?AcquireTimeoutsMutex@UtcWatchdog@Diagnostics@Microsoft@@AEAA_NAEAV?$unique_lock@Vtimed_mutex@std@@@std@@@Z @ 0x180051B50
 * Callers:
 *     ?Reset@ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z @ 0x180052744 (-Reset@ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?CheckForDynamicTimeout@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801D6650 (-CheckForDynamicTimeout@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@Z @ 0x1801D6E78 (-CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@.c)
 * Callees:
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180048360 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??$_Try_lock_until@V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@timed_mutex@std@@QEAA_NV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@@Z @ 0x18005223C (--$_Try_lock_until@V-$time_point@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio@$00$0DLJKMKAA@.c)
 *     ?now@steady_clock@chrono@std@@SA?AV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@23@XZ @ 0x180052440 (-now@steady_clock@chrono@std@@SA-AV-$time_point@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio.c)
 *     ?FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180133BF0 (-FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?_Throw_system_error@std@@YAXW4errc@1@@Z @ 0x18014BC00 (-_Throw_system_error@std@@YAXW4errc@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::UtcWatchdog::AcquireTimeoutsMutex(__int64 a1, __int64 a2)
{
  char v3; // di
  ULONGLONG v4; // r14
  struct _Mtx_internal_imp_t *v5; // rbp
  char v6; // al
  unsigned int v8; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  ULONGLONG UnbiasedTime; // [rsp+60h] [rbp+8h] BYREF
  __int64 v11; // [rsp+70h] [rbp+18h] BYREF

  v3 = 0;
  if ( *(_BYTE *)(a1 + 609) )
  {
    Sleep(0x57E40u);
    wil::details::in1diag3::FailFast_Win32(
      retaddr,
      (void *)0xC7,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\UtcWatchdog.h",
      (const char *)0x5B4,
      v8);
  }
  UnbiasedTime = 0LL;
  QueryUnbiasedInterruptTime(&UnbiasedTime);
  v4 = UnbiasedTime / 0x2710;
  while ( 1 )
  {
    v5 = *(struct _Mtx_internal_imp_t **)a2;
    if ( !*(_QWORD *)a2 )
      std::_Throw_system_error(1LL);
    if ( *(_BYTE *)(a2 + 8) )
      std::_Throw_system_error(36LL);
    std::chrono::steady_clock::now(&v11);
    v6 = std::timed_mutex::_Try_lock_until<std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>>(v5);
    *(_BYTE *)(a2 + 8) = v6;
    if ( v6 )
      break;
    if ( (__int64)(Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710 - v4) > 60000 )
      return v3;
  }
  return 1;
}
