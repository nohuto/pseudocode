/*
 * XREFs of ?HampHostTryWaitForGenerationRevision@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@_K1@Z
 * Callers:
 *     ?RmHamHostStateWorkerWaitForQuiesce@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@PEA_K1_KW4_HAM_HOST_WAIT_TYPE@@@Z
 * Callees:
 *     CempLockSleepConditionVariableExclusive
 */

void __fastcall HampHostTryWaitForGenerationRevision(PRTL_SRWLOCK SRWLock, PVOID a2, unsigned __int64 a3)
{
  __int64 v5; // rax
  LARGE_INTEGER v6; // [rsp+30h] [rbp+8h] BYREF

  if ( a2 == SRWLock[102].Ptr )
  {
    v5 = 0xFFFFFFFFLL;
    if ( a3 < 0xFFFFFFFF )
    {
      v5 = (unsigned int)a3;
    }
    v6.QuadPart = -10000 * v5;
    CempLockSleepConditionVariableExclusive(SRWLock, (PRTL_CONDITION_VARIABLE)&SRWLock[87], &v6);
  }
  if ( a2 != SRWLock[102].Ptr )
  {
    SRWLock[83].Ptr = (PVOID)((unsigned __int64)SRWLock[83].Ptr | 0x400000000000LL);
  }
}
