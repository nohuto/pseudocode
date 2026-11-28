/*
 * XREFs of ??$_Try_lock_until@V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@recursive_timed_mutex@std@@QEAA_NV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@@Z @ 0x1800E1230
 * Callers:
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4AEBV?$function@$$A6AXJU_GUID@@0@Z@std@@PEAKPEAU_GUID@@@Z @ 0x1800DECC0 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800E1184 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$_Wait_until1@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@U_UInt_is_zero@3@@condition_variable@std@@AEAA_NAEAV?$unique_lock@Vmutex@std@@@1@AEBV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@AEAU_UInt_is_zero@1@@Z @ 0x1800518AC (--$_Wait_until1@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio@$00$0DLJKMKAA@@std@@@23@U_UInt_.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180052420 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall std::recursive_timed_mutex::_Try_lock_until<std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>>(
        _Mtx_t this,
        __int64 a2)
{
  _Thrd_id_t v3; // ebx
  char v4; // cl
  int *v5; // rsi
  int v6; // eax
  _Mtx_t v8; // [rsp+20h] [rbp-10h] BYREF
  char v9; // [rsp+28h] [rbp-8h]
  _DWORD *v10; // [rsp+50h] [rbp+20h] BYREF
  __int64 v11; // [rsp+58h] [rbp+28h] BYREF

  v11 = a2;
  v3 = _Thrd_id();
  v8 = this;
  std::_Mutex_base::lock(this);
  v4 = 1;
  v9 = 1;
  v5 = (int *)((char *)this + 152);
  if ( v3 != *((_DWORD *)this + 39) )
  {
    v10 = (_DWORD *)((char *)this + 152);
    if ( std::condition_variable::_Wait_until1<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>,std::_UInt_is_zero>(
           (_Mtx_t)((char *)this + 80),
           &v8,
           &v11,
           &v10) )
    {
      *((_DWORD *)this + 39) = v3;
      v6 = 1;
      v4 = v9;
      this = v8;
      goto LABEL_10;
    }
    if ( v9 )
      _Mtx_unlock(v8);
    return 0;
  }
  if ( *v5 == -1 )
  {
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v8);
    return 0;
  }
  v6 = *v5 + 1;
LABEL_10:
  *v5 = v6;
  if ( v4 )
    _Mtx_unlock(this);
  return 1;
}
