/*
 * XREFs of ??$_Wait_until1@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@U_UInt_is_zero@3@@condition_variable@std@@AEAA_NAEAV?$unique_lock@Vmutex@std@@@1@AEBV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@AEAU_UInt_is_zero@1@@Z @ 0x1800457C0
 * Callers:
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180045180 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ?AcquireTimeoutsMutex@UtcWatchdog@Diagnostics@Microsoft@@AEAA_NAEAV?$unique_lock@Vtimed_mutex@std@@@std@@@Z @ 0x18004603C (-AcquireTimeoutsMutex@UtcWatchdog@Diagnostics@Microsoft@@AEAA_NAEAV-$unique_lock@Vtimed_mutex@st.c)
 *     ??$TryLockFor@V?$unique_lock@Vtimed_mutex@std@@@std@@@General@Utils@Diagnostics@Microsoft@@SA_NAEAV?$unique_lock@Vtimed_mutex@std@@@std@@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@5@@Z @ 0x180047460 (--$TryLockFor@V-$unique_lock@Vtimed_mutex@std@@@std@@@General@Utils@Diagnostics@Microsoft@@SA_NA.c)
 *     ??$_Try_lock_until@V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@recursive_timed_mutex@std@@QEAA_NV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@@Z @ 0x180128FC4 (--$_Try_lock_until@V-$time_point@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio@$_ea_180128FC4.c)
 * Callees:
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

bool __fastcall std::condition_variable::_Wait_until1<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>,std::_UInt_is_zero>(
        _Cnd_t a1,
        _Mtx_t *a2,
        __int64 *a3,
        _DWORD **a4)
{
  __int64 perf_frequency; // rbx
  __int64 perf_counter; // rax
  __int64 v10; // rdi
  __int64 v11; // rbx
  __int64 v12; // rdx
  char v13; // di
  int v14; // ecx
  unsigned __int64 v15; // rdx
  int v16; // eax
  xtime v18; // [rsp+20h] [rbp-48h] BYREF

  while ( **a4 )
  {
    perf_frequency = _Query_perf_frequency();
    perf_counter = _Query_perf_counter();
    v10 = 1000000000 * (perf_counter / perf_frequency) + 1000000000 * (perf_counter % perf_frequency) / perf_frequency;
    if ( v10 >= *a3 )
      return 0;
    v11 = *a3 - v10;
    v12 = 100 * _Xtime_get_ticks();
    if ( (double)(int)v11 <= 8.64e14 )
    {
      v13 = 0;
      v14 = v11 + v12;
    }
    else
    {
      v13 = 1;
      v14 = v12 - 1391067136;
      v11 = 864000000000000LL;
    }
    v15 = (__int64)((unsigned __int128)((v11 + v12) * (__int128)0x112E0BE826D694B3LL) >> 64) >> 26;
    v18.sec = (v15 >> 63) + v15;
    v18.nsec = v14 - 1000000000 * LODWORD(v18.sec);
    if ( !_Mtx_current_owns(*a2) )
      goto LABEL_14;
    v16 = _Cnd_timedwait(a1, *a2, &v18);
    if ( v16 )
    {
      if ( v16 != 2 )
      {
        std::_Throw_C_error(v16);
        __debugbreak();
LABEL_14:
        std::_Throw_Cpp_error(4);
        __debugbreak();
        JUMPOUT(0x18004595BLL);
      }
      if ( !v13 )
        return **a4 == 0;
    }
  }
  return 1;
}
