/*
 * XREFs of ?HampPdcExitDamPhase@@YAXPEAU_HAM_PDC_CONTEXT@@K@Z
 * Callers:
 *     ?HampManagerRundown@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampPdcDamControlCallback@@YAJPEAXK@Z
 *     ?HampPdcDamPhaseNotificationCallback@@YAJPEAXK@Z
 * Callees:
 *     ?ArManagerUpdateCsState@@YAXPEAT_HAM_PDC_STATE_UPDATE@@@Z
 *     ?HampManagerAcquireLockExclusive@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampManagerAcquireLockShared@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampManagerReleaseLockExclusive@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampManagerReleaseLockShared@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampPdcBoostForPhaseExit@@YAXPEAU_HAM_PDC_CONTEXT@@@Z
 */

void __fastcall HampPdcExitDamPhase(struct _HOST_ACTIVITY_MANAGER **a1, int a2)
{
  struct _HOST_ACTIVITY_MANAGER *v4; // rcx
  struct _HOST_ACTIVITY_MANAGER *v5; // rcx
  struct _HOST_ACTIVITY_MANAGER *v6; // rcx
  char v7; // [rsp+38h] [rbp+10h] BYREF

  HampPdcBoostForPhaseExit(a1);
  v4 = *a1;
  *((_DWORD *)a1 + 28) = 0;
  HampManagerReleaseLockExclusive(v4);
  HampManagerAcquireLockShared((_RTL_SRWLOCK *)*a1);
  v5 = *a1;
  v7 = (*((_DWORD *)a1 + 28) != 0 ? 2 : 0) | (*((_DWORD *)a1 + 27) != 0);
  HampManagerReleaseLockShared((_RTL_SRWLOCK *)v5);
  ArManagerUpdateCsState((union _HAM_PDC_STATE_UPDATE *)&v7);
  HampManagerAcquireLockExclusive(*a1);
  v6 = *a1;
  a1[15] = (struct _HOST_ACTIVITY_MANAGER *)((char *)a1[15] + 1);
  HampManagerReleaseLockExclusive(v6);
  RtlWakeAddressAll(a1 + 15);
  TpWaitForWork(a1[10], 0);
  if ( a2 )
  {
    TpPostWork(a1[11]);
  }
}
