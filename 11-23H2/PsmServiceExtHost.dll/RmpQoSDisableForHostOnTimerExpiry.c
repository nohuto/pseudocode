/*
 * XREFs of ?RmpQoSDisableForHostOnTimerExpiry@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?RmpEnforcerContextRundown@@YAXPEAU_RM_SERVICE_GLOBALS@@@Z
 *     ?RmpQoSCheckHostsSetTimer@@YAXPEAU_RM_QOS_CONTEXT@@_K@Z
 * Callees:
 *     ?HampHostAcquireLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostCheckQueueStateWorker@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostReleaseLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?RmpQoSDisableWatchdogForHost@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 */

void __fastcall RmpQoSDisableForHostOnTimerExpiry(_RTL_SRWLOCK *a1)
{
  _RTL_SRWLOCK *v1; // rbx

  v1 = a1 + 8;
  HampHostAcquireLockExclusiveEx(a1 + 8, 0);
  v1[83].Ptr = (PVOID)((unsigned __int64)v1[83].Ptr | 0x4000000000000LL);
  HampHostCheckQueueStateWorker((struct _RM_HAM_ACTIVITY_HOST *)v1, 0);
  HampHostReleaseLockExclusiveEx((struct _RM_HAM_ACTIVITY_HOST *)v1);
  RmpQoSDisableWatchdogForHost((struct _RM_ACTIVITY_HOST *)a1);
}
