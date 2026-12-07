/*
 * XREFs of ?HampPdcBoostForPhaseExit@@YAXPEAU_HAM_PDC_CONTEXT@@@Z
 * Callers:
 *     ?HampPdcExitDamPhase@@YAXPEAU_HAM_PDC_CONTEXT@@K@Z
 *     ?HampPdcExitPlmPhase@@YAXPEAU_HAM_PDC_CONTEXT@@@Z
 * Callees:
 *     ?HampManagerAcquireLockExclusive@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 */

void __fastcall HampPdcBoostForPhaseExit(PRTL_SRWLOCK *a1)
{
  HANDLE CurrentProcess; // rax
  HANDLE v3; // rax
  char v4; // [rsp+40h] [rbp+8h] BYREF
  char v5; // [rsp+41h] [rbp+9h]
  __int16 ProcessInformation; // [rsp+48h] [rbp+10h] BYREF

  CurrentProcess = GetCurrentProcess();
  NtQueryInformationProcess(CurrentProcess, ProcessPriorityClass, &ProcessInformation, 2u, 0LL);
  v4 = ProcessInformation;
  v5 = 3;
  v3 = GetCurrentProcess();
  NtSetInformationProcess(v3, ProcessPriorityClass, &v4, 2u);
  HampManagerAcquireLockExclusive(*a1);
  if ( !*((_BYTE *)a1 + 117) )
  {
    *((_WORD *)a1 + 58) = ProcessInformation;
  }
}
