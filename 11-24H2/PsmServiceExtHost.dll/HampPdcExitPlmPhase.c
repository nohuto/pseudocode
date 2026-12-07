/*
 * XREFs of ?HampPdcExitPlmPhase@@YAXPEAU_HAM_PDC_CONTEXT@@@Z
 * Callers:
 *     ?HampManagerRundown@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampPdcPlmControlCallback@@YAJPEAXK@Z
 *     ?HampPdcPlmPhaseNotificationCallback@@YAJPEAXK@Z
 * Callees:
 *     ?HampManagerAcquireLockExclusive@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampManagerReleaseLockExclusive@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampPdcBoostForPhaseExit@@YAXPEAU_HAM_PDC_CONTEXT@@@Z
 *     ?HampPdcEndBoostForPhaseExit@@YAXPEAU_HAM_PDC_CONTEXT@@@Z
 *     ?HampPdcNotifyCsState@@YAXPEAU_HAM_PDC_CONTEXT@@K@Z
 */

void __fastcall HampPdcExitPlmPhase(struct _HOST_ACTIVITY_MANAGER **a1)
{
  struct _HOST_ACTIVITY_MANAGER *v2; // rcx
  struct _HOST_ACTIVITY_MANAGER *v3; // rcx

  HampPdcBoostForPhaseExit(a1);
  v2 = *a1;
  *((_DWORD *)a1 + 27) = 0;
  HampManagerReleaseLockExclusive(v2);
  HampPdcNotifyCsState((_RTL_SRWLOCK **)a1, 1);
  HampManagerAcquireLockExclusive(*a1);
  v3 = *a1;
  a1[15] = (struct _HOST_ACTIVITY_MANAGER *)((char *)a1[15] + 1);
  HampManagerReleaseLockExclusive(v3);
  RtlWakeAddressAll(a1 + 15);
  TpWaitForWork(a1[9], 0);
  HampPdcEndBoostForPhaseExit(a1);
}
