/*
 * XREFs of ?AcquireTimeoutsMutex@UtcWatchdog@Diagnostics@Microsoft@@AEAA_NAEAV?$unique_lock@Vtimed_mutex@std@@@std@@@Z @ 0x18004603C
 * Callers:
 *     ?Reset@ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1800E20C8 (-Reset@ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@Z @ 0x180149C3C (-CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@.c)
 *     ?CheckForDynamicTimeout@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801CAE40 (-CheckForDynamicTimeout@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$_Wait_until1@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@U_UInt_is_zero@3@@condition_variable@std@@AEAA_NAEAV?$unique_lock@Vmutex@std@@@1@AEBV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@AEAU_UInt_is_zero@1@@Z @ 0x1800457C0 (--$_Wait_until1@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio@$00$0DLJKMKAA@@std@@@23@U_UInt_.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18005CA10 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?_Throw_system_error@std@@YAXW4errc@1@@Z @ 0x180061B04 (-_Throw_system_error@std@@YAXW4errc@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180068950 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800B980C (-FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::UtcWatchdog::AcquireTimeoutsMutex(__int64 a1, __int64 a2)
{
  char v3; // si
  ULONGLONG v4; // r12
  __int64 i; // rbx
  struct _Mtx_internal_imp_t *v6; // r15
  __int64 perf_frequency; // rdi
  __int64 perf_counter; // rax
  int v9; // eax
  struct _Cnd_internal_imp_t *v10; // rcx
  _DWORD *v11; // r15
  __int64 v13; // rdx
  _Mtx_t v14; // [rsp+20h] [rbp-10h] BYREF
  char v15; // [rsp+28h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+38h]
  ULONGLONG UnbiasedTime; // [rsp+70h] [rbp+40h] BYREF
  _DWORD *v18; // [rsp+80h] [rbp+50h] BYREF
  __int64 v19; // [rsp+88h] [rbp+58h] BYREF

  v3 = 0;
  if ( *(_BYTE *)(a1 + 609) )
  {
LABEL_12:
    Sleep(0x57E40u);
    wil::details::in1diag3::FailFast_Win32(
      retaddr,
      (void *)0xC7,
      (unsigned int)"onecore\\Base\\telemetry\\utc\\service\\include\\UtcWatchdog.h",
      (const char *)0x5B4,
      (unsigned int)v14);
  }
  UnbiasedTime = 0LL;
  QueryUnbiasedInterruptTime(&UnbiasedTime);
  v4 = UnbiasedTime / 0x2710;
  for ( i = 60000LL; ; i = 60000 - v13 )
  {
    v6 = *(struct _Mtx_internal_imp_t **)a2;
    if ( !*(_QWORD *)a2 )
      std::_Throw_system_error(1LL);
    if ( *(_BYTE *)(a2 + 8) )
      std::_Throw_system_error(36LL);
    perf_frequency = _Query_perf_frequency();
    perf_counter = _Query_perf_counter();
    v19 = 1000000000 * (perf_counter % perf_frequency) / perf_frequency
        + 1000000000 * (perf_counter / perf_frequency)
        + 1000000 * i;
    v14 = v6;
    v9 = _Mtx_lock(v6);
    if ( v9 )
    {
      std::_Throw_C_error(v9);
      goto LABEL_12;
    }
    v15 = 1;
    v10 = (struct _Mtx_internal_imp_t *)((char *)v6 + 80);
    v11 = (_DWORD *)((char *)v6 + 152);
    v18 = v11;
    if ( std::condition_variable::_Wait_until1<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>,std::_UInt_is_zero>(
           v10,
           &v14,
           &v19,
           &v18) )
    {
      break;
    }
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>(&v14);
    *(_BYTE *)(a2 + 8) = 0;
    v13 = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710 - v4;
    if ( v13 > 60000 )
      return v3;
  }
  *v11 = -1;
  if ( v15 )
    _Mtx_unlock(v14);
  *(_BYTE *)(a2 + 8) = 1;
  return 1;
}
