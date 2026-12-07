/*
 * XREFs of ?HampPdcEndBoostForPhaseExit@@YAXPEAU_HAM_PDC_CONTEXT@@@Z
 * Callers:
 *     ?HampPdcDamExitWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 *     ?HampPdcExitPlmPhase@@YAXPEAU_HAM_PDC_CONTEXT@@@Z
 * Callees:
 *     ?HampManagerAcquireLockExclusive@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampManagerReleaseLockExclusive@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 */

void __fastcall HampPdcEndBoostForPhaseExit(PRTL_SRWLOCK *a1)
{
  HANDLE CurrentProcess; // rax

  HampManagerAcquireLockExclusive(*a1);
  if ( *((_BYTE *)a1 + 117) )
  {
    CurrentProcess = GetCurrentProcess();
    NtSetInformationProcess(CurrentProcess, ProcessPriorityClass, (char *)a1 + 116, 2u);
    *((_BYTE *)a1 + 117) = 0;
  }
  HampManagerReleaseLockExclusive((struct _HOST_ACTIVITY_MANAGER *)*a1);
}
