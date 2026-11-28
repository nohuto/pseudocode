/*
 * XREFs of ??$_Try_lock_until@V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@timed_mutex@std@@QEAA_NV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@@Z @ 0x18005223C
 * Callers:
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x180051698 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$TryLockFor@V?$unique_lock@Vtimed_mutex@std@@@std@@@General@Utils@Diagnostics@Microsoft@@SA_NAEAV?$unique_lock@Vtimed_mutex@std@@@std@@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@5@@Z @ 0x180051A3C (--$TryLockFor@V-$unique_lock@Vtimed_mutex@std@@@std@@@General@Utils@Diagnostics@Microsoft@@SA_NA.c)
 *     ?AcquireTimeoutsMutex@UtcWatchdog@Diagnostics@Microsoft@@AEAA_NAEAV?$unique_lock@Vtimed_mutex@std@@@std@@@Z @ 0x180051B50 (-AcquireTimeoutsMutex@UtcWatchdog@Diagnostics@Microsoft@@AEAA_NAEAV-$unique_lock@Vtimed_mutex@st.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180051CA0 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ??$try_lock_for@_JU?$ratio@$00$00@std@@@timed_mutex@std@@QEAA_NAEBV?$duration@_JU?$ratio@$00$00@std@@@chrono@1@@Z @ 0x18017901C (--$try_lock_for@_JU-$ratio@$00$00@std@@@timed_mutex@std@@QEAA_NAEBV-$duration@_JU-$ratio@$00$00@.c)
 * Callees:
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180052420 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall std::timed_mutex::_Try_lock_until<std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>>(
        char *a1,
        __int64 a2)
{
  int v4; // eax
  __int64 perf_frequency; // rdi
  __int64 perf_counter; // rax
  __int64 v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // rcx
  char v10; // bp
  __int64 v11; // rcx
  int v12; // eax
  char *v14; // [rsp+20h] [rbp-48h] BYREF
  char v15; // [rsp+28h] [rbp-40h]
  xtime v16; // [rsp+30h] [rbp-38h] BYREF

  v14 = a1;
  v15 = 0;
  v4 = _Mtx_lock((_Mtx_t)a1);
  if ( v4 )
  {
    std::_Throw_C_error(v4);
LABEL_16:
    std::_Throw_C_error(v12);
    __debugbreak();
LABEL_17:
    std::_Throw_Cpp_error(4);
    __debugbreak();
    JUMPOUT(0x18005241ALL);
  }
  v15 = 1;
  while ( 1 )
  {
    if ( !*((_DWORD *)a1 + 38) )
      goto LABEL_12;
    perf_frequency = _Query_perf_frequency();
    perf_counter = _Query_perf_counter();
    v7 = 1000000000 * (perf_counter % perf_frequency) / perf_frequency + 1000000000 * (perf_counter / perf_frequency);
    if ( v7 >= a2 )
      goto LABEL_14;
    v8 = a2 - v7;
    v9 = 100 * _Xtime_get_ticks();
    if ( (double)(int)v8 <= 8.64e14 )
    {
      v10 = 0;
      v11 = v8 + v9;
    }
    else
    {
      v10 = 1;
      v11 = v9 + 864000000000000LL;
    }
    v16.sec = v11 / 1000000000;
    v16.nsec = v11 % 1000000000;
    if ( !_Mtx_current_owns((_Mtx_t)a1) )
      goto LABEL_17;
    v12 = _Cnd_timedwait((_Cnd_t)(a1 + 80), (_Mtx_t)a1, &v16);
    if ( v12 )
    {
      if ( v12 != 2 )
        goto LABEL_16;
      if ( !v10 )
        break;
    }
  }
  if ( !*((_DWORD *)a1 + 38) )
  {
LABEL_12:
    *((_DWORD *)a1 + 38) = -1;
    _Mtx_unlock((_Mtx_t)a1);
    return 1;
  }
LABEL_14:
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>(&v14);
  return 0;
}
