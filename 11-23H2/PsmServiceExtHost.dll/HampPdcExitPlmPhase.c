/*
 * XREFs of ?HampPdcExitPlmPhase@@YAXPEAU_HAM_PDC_CONTEXT@@@Z
 * Callers:
 *     ?HampManagerRundown@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampPdcPlmControlCallback@@YAJPEAXK@Z
 *     ?HampPdcPlmPhaseNotificationCallback@@YAJPEAXK@Z
 * Callees:
 *     ?HampManagerReleaseLockExclusive@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampPdcBoostForPhaseExit@@YAXPEAU_HAM_PDC_CONTEXT@@@Z
 *     ?HampPdcEndBoostForPhaseExit@@YAXPEAU_HAM_PDC_CONTEXT@@@Z
 *     ?HampPdcNotifyCsState@@YAXPEAU_HAM_PDC_CONTEXT@@K@Z
 *     ?HampPdcSignalWorker@@YAXPEAU_HAM_PDC_CONTEXT@@K@Z
 */

void __fastcall HampPdcExitPlmPhase(struct _HAM_PDC_CONTEXT *a1)
{
  PRTL_SRWLOCK v2; // rcx

  HampPdcBoostForPhaseExit((PRTL_SRWLOCK *)a1);
  v2 = *(PRTL_SRWLOCK *)a1;
  *((_DWORD *)a1 + 27) = 0;
  HampManagerReleaseLockExclusive((struct _HOST_ACTIVITY_MANAGER *)v2);
  HampPdcNotifyCsState((_RTL_SRWLOCK **)a1, 1LL);
  HampPdcSignalWorker((PRTL_SRWLOCK *)a1, 1);
  TpWaitForWork(*((PTP_WORK *)a1 + 9), 0);
  HampPdcEndBoostForPhaseExit((PRTL_SRWLOCK *)a1);
}
