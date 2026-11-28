/*
 * XREFs of ??$TryLockFor@V?$unique_lock@Vtimed_mutex@std@@@std@@@General@Utils@Diagnostics@Microsoft@@SA_NAEAV?$unique_lock@Vtimed_mutex@std@@@std@@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@5@@Z @ 0x180047460
 * Callers:
 *     ?GetWerUploadTimesInTicks@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA?AV?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@XZ @ 0x1800E4A58 (-GetWerUploadTimesInTicks@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA-AV-$queue@_KV-$dequ.c)
 *     ?GetSuccessfulUploadTimesInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA?AV?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@XZ @ 0x18014E944 (-GetSuccessfulUploadTimesInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA-AV-$queue@_KV-$de.c)
 * Callees:
 *     ??$_Wait_until1@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@U_UInt_is_zero@3@@condition_variable@std@@AEAA_NAEAV?$unique_lock@Vmutex@std@@@1@AEBV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@AEAU_UInt_is_zero@1@@Z @ 0x1800457C0 (--$_Wait_until1@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio@$00$0DLJKMKAA@@std@@@23@U_UInt_.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18005CA10 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?_Throw_system_error@std@@YAXW4errc@1@@Z @ 0x180061B04 (-_Throw_system_error@std@@YAXW4errc@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180068950 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 */

char __fastcall Microsoft::Diagnostics::Utils::General::TryLockFor<std::unique_lock<std::timed_mutex>>(
        __int64 *a1,
        __int64 a2)
{
  ULONGLONG v4; // r12
  __int64 i; // rbx
  __int64 v6; // r15
  __int64 perf_frequency; // rsi
  __int64 perf_counter; // rax
  int v9; // eax
  signed __int64 v11; // rdx
  _Mtx_t v12; // [rsp+20h] [rbp-10h] BYREF
  char v13; // [rsp+28h] [rbp-8h]
  ULONGLONG UnbiasedTime; // [rsp+60h] [rbp+30h] BYREF
  __int64 v15; // [rsp+68h] [rbp+38h] BYREF

  UnbiasedTime = 0LL;
  QueryUnbiasedInterruptTime(&UnbiasedTime);
  v4 = UnbiasedTime / 0x2710;
  for ( i = a2; ; i = a2 - v11 )
  {
    v6 = *a1;
    if ( !*a1 )
      std::_Throw_system_error(1LL);
    if ( *((_BYTE *)a1 + 8) )
      std::_Throw_system_error(36LL);
    perf_frequency = _Query_perf_frequency();
    perf_counter = _Query_perf_counter();
    v15 = 1000000000 * (perf_counter / perf_frequency)
        + 1000000000 * (perf_counter % perf_frequency) / perf_frequency
        + 1000000 * i;
    v12 = (_Mtx_t)v6;
    v9 = _Mtx_lock((_Mtx_t)v6);
    if ( !v9 )
      break;
    std::_Throw_C_error(v9);
    __debugbreak();
LABEL_10:
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>(&v12);
    *((_BYTE *)a1 + 8) = 0;
    v11 = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710 - v4;
    if ( a2 < v11 )
      return 0;
  }
  v13 = 1;
  UnbiasedTime = v6 + 152;
  if ( !std::condition_variable::_Wait_until1<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>,std::_UInt_is_zero>(
          (_Cnd_t)(v6 + 80),
          &v12,
          &v15,
          (_DWORD **)&UnbiasedTime) )
    goto LABEL_10;
  *(_DWORD *)(v6 + 152) = -1;
  if ( v13 )
    _Mtx_unlock(v12);
  *((_BYTE *)a1 + 8) = 1;
  return 1;
}
