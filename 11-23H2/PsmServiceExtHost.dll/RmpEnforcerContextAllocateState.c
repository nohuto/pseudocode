/*
 * XREFs of ?RmpEnforcerContextAllocateState@@YAJPEAVModernResourceEnforcer@@PEAU_RM_SERVICE_GLOBALS@@@Z
 * Callers:
 *     ?RmpAllocateAllModuleState@@YAJPEAVModernResourceEnforcer@@PEAU_RM_SERVICE_GLOBALS@@@Z
 * Callees:
 *     ?RmpOfferLazyDecommitContextAllocateState@@YAJPEAU_RM_OFFER_LAZY_DECOMMIT_CONTEXT@@PEAU_TP_CALLBACK_ENVIRON_V3@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

NTSTATUS __fastcall RmpEnforcerContextAllocateState(struct ModernResourceEnforcer *a1, struct _RM_SERVICE_GLOBALS *a2)
{
  TP_CALLBACK_ENVIRON_V3 *v2; // rsi
  NTSTATUS result; // eax

  v2 = (TP_CALLBACK_ENVIRON_V3 *)((char *)a2 + 3224);
  result = TpAllocTimer(
             (PTP_TIMER *)a2 + 16,
             RmpPowerBoostWatchdogCallback,
             a2,
             (PTP_CALLBACK_ENVIRON)((char *)a2 + 3224));
  if ( result >= 0 )
  {
    result = TpAllocTimer((PTP_TIMER *)a2 + 20, (PTP_TIMER_CALLBACK)RmpPowerBoostTimedBoostCallback, a2, v2);
    if ( result >= 0 )
    {
      result = TpAllocTimer((PTP_TIMER *)a2 + 24, (PTP_TIMER_CALLBACK)RmpQoSWatchdogCallback, (char *)a2 + 176, v2);
      if ( result >= 0 )
      {
        result = TpAllocTimer((PTP_TIMER *)a2 + 6, RmpGpuMonitorTimerCallback, a2, v2);
        if ( result >= 0 )
        {
          result = RmpOfferLazyDecommitContextAllocateState((PTP_WORK *)a2 + 27, v2);
          if ( result >= 0 )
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
  return result;
}
