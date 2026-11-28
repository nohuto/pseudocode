/*
 * XREFs of ?RearmTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18007414C
 * Callers:
 *     ?OnTimerExpire@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800737C4 (-OnTimerExpire@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     wil::details::lambda_call__lambda_f3612a6c06e128e2499b065356e48776___::_lambda_call__lambda_f3612a6c06e128e2499b065356e48776___ @ 0x18013FBCC (wil--details--lambda_call__lambda_f3612a6c06e128e2499b065356e48776___--_lambda_call__lambda_f361.c)
 *     ?OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z @ 0x18014DE80 (-OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180052420 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?GetExcessiveEventCheckTimerPeriodMillis@TraceManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180072DD0 (-GetExcessiveEventCheckTimerPeriodMillis@TraceManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TraceManager::RearmTimer(Microsoft::Diagnostics::TraceManager *this)
{
  struct _Mtx_internal_imp_t *v2; // rbx
  Microsoft::Diagnostics::TraceManager *i; // rcx
  __int64 v4; // rdx
  __int64 v5; // rax
  char *v6; // [rsp+20h] [rbp-18h] BYREF
  char v7; // [rsp+28h] [rbp-10h]
  _FILETIME pftDueTime; // [rsp+40h] [rbp+8h] BYREF

  v2 = (Microsoft::Diagnostics::TraceManager *)((char *)this + 272);
  v6 = (char *)this + 272;
  std::_Mutex_base::lock((Microsoft::Diagnostics::TraceManager *)((char *)this + 272));
  v7 = 1;
  if ( *((_QWORD *)this + 57) )
  {
    for ( i = 0LL; (unsigned int)i < 4; i = (Microsoft::Diagnostics::TraceManager *)(unsigned int)((_DWORD)i + 1) )
    {
      v4 = *((_QWORD *)this + (_QWORD)i + 2);
      v5 = *(_QWORD *)(v4 + 8) - *(_QWORD *)&GUID_NULL.Data1;
      if ( !v5 )
        v5 = *(_QWORD *)(v4 + 16) - *(_QWORD *)GUID_NULL.Data4;
      if ( v5 )
      {
        pftDueTime = (_FILETIME)(-10000LL
                               * (unsigned int)Microsoft::Diagnostics::TraceManager::GetExcessiveEventCheckTimerPeriodMillis(i));
        SetThreadpoolTimer(*((PTP_TIMER *)this + 57), &pftDueTime, 0, 0);
        goto LABEL_9;
      }
    }
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v6);
  }
  else
  {
LABEL_9:
    _Mtx_unlock(v2);
  }
}
