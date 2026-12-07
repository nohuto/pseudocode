/*
 * XREFs of ?HampPdcSetCurrentThreadWorker@@YAXPEAU_HAM_PDC_CONTEXT@@@Z
 * Callers:
 *     ?HampPdcDamEnterWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 *     ?HampPdcPlmWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callees:
 *     ?HampManagerAcquireLockExclusive@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampManagerReleaseLockExclusive@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 */

void __fastcall HampPdcSetCurrentThreadWorker(PRTL_SRWLOCK *a1)
{
  DWORD CurrentThreadId; // eax
  PRTL_SRWLOCK v3; // rcx

  HampManagerAcquireLockExclusive(*a1);
  CurrentThreadId = GetCurrentThreadId();
  v3 = *a1;
  *((_DWORD *)a1 + 24) = CurrentThreadId;
  HampManagerReleaseLockExclusive((struct _HOST_ACTIVITY_MANAGER *)v3);
}
