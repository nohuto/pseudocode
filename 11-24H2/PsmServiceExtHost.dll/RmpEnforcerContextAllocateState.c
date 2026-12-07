/*
 * XREFs of ?RmpEnforcerContextAllocateState@@YAJPEAVModernResourceEnforcer@@PEAU_RM_SERVICE_GLOBALS@@@Z
 * Callers:
 *     ?RmpAllocateAllModuleState@@YAJPEAVModernResourceEnforcer@@PEAU_RM_SERVICE_GLOBALS@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall RmpEnforcerContextAllocateState(struct ModernResourceEnforcer *a1, struct _RM_SERVICE_GLOBALS *a2)
{
  TP_CALLBACK_ENVIRON_V3 *v2; // rsi
  NTSTATUS v5; // r8d
  NTSTATUS v6; // eax
  NTSTATUS v7; // eax
  NTSTATUS v8; // eax

  v2 = (TP_CALLBACK_ENVIRON_V3 *)((char *)a2 + 3224);
  v5 = TpAllocTimer((PTP_TIMER *)a2 + 16, RmpPowerBoostWatchdogCallback, a2, (PTP_CALLBACK_ENVIRON)((char *)a2 + 3224));
  if ( v5 >= 0 )
  {
    v5 = TpAllocTimer((PTP_TIMER *)a2 + 20, (PTP_TIMER_CALLBACK)RmpPowerBoostTimedBoostCallback, a2, v2);
    if ( v5 >= 0 )
    {
      v6 = TpAllocTimer((PTP_TIMER *)a2 + 24, (PTP_TIMER_CALLBACK)RmpQoSWatchdogCallback, (char *)a2 + 176, v2);
      v5 = 0;
      if ( v6 < 0 )
      {
        v5 = v6;
      }
      if ( v5 >= 0 )
      {
        v7 = TpAllocTimer((PTP_TIMER *)a2 + 6, RmpGpuMonitorTimerCallback, a2, v2);
        v5 = 0;
        if ( v7 < 0 )
        {
          v5 = v7;
        }
        if ( v5 >= 0 )
        {
          v8 = TpAllocWork(
                 (PTP_WORK *)a2 + 27,
                 (PTP_WORK_CALLBACK)RmpOfferLazyDecommitWorkerCallback,
                 (char *)a2 + 216,
                 v2);
          v5 = 0;
          if ( v8 < 0 )
          {
            v5 = v8;
          }
          if ( v5 >= 0 )
          {
            if ( a1 )
            {
              *((_QWORD *)a2 + 5) = a1;
              (*(void (__fastcall **)(struct ModernResourceEnforcer *))(*(_QWORD *)a1 + 8LL))(a1);
            }
            return 0;
          }
        }
      }
    }
  }
  return (unsigned int)v5;
}
