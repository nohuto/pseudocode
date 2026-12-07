/*
 * XREFs of ?HampPdcExitDamPhase@@YAXPEAU_HAM_PDC_CONTEXT@@K@Z
 * Callers:
 *     ?HampManagerRundown@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampPdcDamControlCallback@@YAJPEAXK@Z
 *     ?HampPdcDamPhaseNotificationCallback@@YAJPEAXK@Z
 * Callees:
 *     ?HampManagerReleaseLockExclusive@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampPdcBoostForPhaseExit@@YAXPEAU_HAM_PDC_CONTEXT@@@Z
 *     ?HampPdcNotifyCsState@@YAXPEAU_HAM_PDC_CONTEXT@@K@Z
 *     ?HampPdcSignalWorker@@YAXPEAU_HAM_PDC_CONTEXT@@K@Z
 */

void __fastcall HampPdcExitDamPhase(struct _HAM_PDC_CONTEXT *a1, int a2)
{
  PRTL_SRWLOCK v4; // rcx

  HampPdcBoostForPhaseExit((PRTL_SRWLOCK *)a1);
  v4 = *(PRTL_SRWLOCK *)a1;
  *((_DWORD *)a1 + 28) = 0;
  HampManagerReleaseLockExclusive((struct _HOST_ACTIVITY_MANAGER *)v4);
  HampPdcNotifyCsState((_RTL_SRWLOCK **)a1, 0LL);
  HampPdcSignalWorker((PRTL_SRWLOCK *)a1, 1);
  TpWaitForWork(*((PTP_WORK *)a1 + 10), 0);
  if ( a2 )
  {
    TpPostWork(*((PTP_WORK *)a1 + 11));
  }
}
