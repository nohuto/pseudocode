/*
 * XREFs of ?HampPdcEnterPlmPhase@@YAXPEAU_HAM_PDC_CONTEXT@@@Z
 * Callers:
 *     ?HampPdcPlmPhaseNotificationCallback@@YAJPEAXK@Z
 * Callees:
 *     ?HampManagerAcquireLockExclusive@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampManagerReleaseLockExclusive@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampPdcNotifyCsState@@YAXPEAU_HAM_PDC_CONTEXT@@K@Z
 */

void __fastcall HampPdcEnterPlmPhase(struct _HAM_PDC_CONTEXT *a1)
{
  PRTL_SRWLOCK v2; // rcx
  LARGE_INTEGER InterruptTime; // [rsp+30h] [rbp+8h] BYREF

  HampManagerAcquireLockExclusive(*(PRTL_SRWLOCK *)a1);
  RtlQueryUnbiasedInterruptTime(&InterruptTime);
  v2 = *(PRTL_SRWLOCK *)a1;
  *((_DWORD *)a1 + 27) = InterruptTime.QuadPart / 0x2710uLL;
  HampManagerReleaseLockExclusive((struct _HOST_ACTIVITY_MANAGER *)v2);
  HampPdcNotifyCsState((_RTL_SRWLOCK **)a1, 1LL);
  TpPostWork(*((PTP_WORK *)a1 + 9));
}
