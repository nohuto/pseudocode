/*
 * XREFs of ??$_Wait_until1@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@U_UInt_is_zero@3@@condition_variable@std@@AEAA_NAEAV?$unique_lock@Vmutex@std@@@1@AEBV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@AEAU_UInt_is_zero@1@@Z @ 0x1800518AC
 * Callers:
 *     ??$_Try_lock_until@V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@recursive_timed_mutex@std@@QEAA_NV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@@Z @ 0x1800E1230 (--$_Try_lock_until@V-$time_point@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio@$_ea_1800E1230.c)
 * Callees:
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

bool __fastcall std::condition_variable::_Wait_until1<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>,std::_UInt_is_zero>(
        _Cnd_t a1,
        _Mtx_t *a2,
        __int64 *a3,
        _DWORD **a4)
{
  __int64 perf_frequency; // rbx
  __int64 perf_counter; // rcx
  __int64 v10; // rdi
  __int64 v11; // rbx
  __int64 v12; // rcx
  char v13; // di
  __int64 v14; // rcx
  int v15; // eax
  xtime v17; // [rsp+20h] [rbp-48h] BYREF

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
      v14 = v12 + 864000000000000LL;
    }
    v17.sec = v14 / 1000000000;
    v17.nsec = v14 % 1000000000;
    if ( !_Mtx_current_owns(*a2) )
      goto LABEL_14;
    v15 = _Cnd_timedwait(a1, *a2, &v17);
    if ( v15 )
    {
      if ( v15 != 2 )
      {
        std::_Throw_C_error(v15);
        __debugbreak();
LABEL_14:
        std::_Throw_Cpp_error(4);
        __debugbreak();
        JUMPOUT(0x180051A35LL);
      }
      if ( !v13 )
        return **a4 == 0;
    }
  }
  return 1;
}
