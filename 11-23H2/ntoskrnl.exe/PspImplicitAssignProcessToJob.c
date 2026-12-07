/*
 * XREFs of PspImplicitAssignProcessToJob
 * Callers:
 *     PspInsertProcess
 * Callees:
 *     MmAssignProcessToJob
 *     PsGetEffectiveServerSilo
 *     PspApplyJobChainLimitsToProcess
 *     PspApplyWorkingSetLimitsToProcess
 *     PspEstablishJobHierarchy
 *     PspIncrementJobChainProcessCounts
 *     PspLockJobChain
 *     PspUnlockJobChain
 *     PspValidateJobAssignmentMemoryPartition
 *     PspValidateJobChainLimits
 */

__int64 __fastcall PspImplicitAssignProcessToJob(PESILO Silo, unsigned __int64 a2, __int16 a3)
{
  struct _KTHREAD *CurrentThread; // r15
  PESILO EffectiveServerSilo; // rbx
  unsigned int LimitFlags; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  int v11; // edi
  int v12; // ebx
  volatile signed __int32 *v14; // rax
  __int64 v15; // rcx

  CurrentThread = KeGetCurrentThread();
  PspLockJobChain((__int64)Silo, (__int64)CurrentThread, 0);
  if ( (a3 & 0x400) != 0 )
  {
    EffectiveServerSilo = PsGetEffectiveServerSilo(Silo);
  }
  else
  {
    EffectiveServerSilo = Silo;
    if ( Silo )
    {
      while ( 1 )
      {
        LimitFlags = EffectiveServerSilo->LimitFlags;
        if ( (LimitFlags & 0x1000) == 0 )
        {
          if ( (a3 & 1) == 0 )
          {
            goto LABEL_5;
          }
          if ( (LimitFlags & 0x800) == 0 )
          {
            break;
          }
        }
        EffectiveServerSilo = EffectiveServerSilo->ParentJob;
        if ( !EffectiveServerSilo )
        {
          goto LABEL_15;
        }
      }
    }
    else
    {
LABEL_15:
      if ( (a3 & 1) == 0 )
      {
        goto LABEL_5;
      }
    }
    if ( EffectiveServerSilo == Silo && (EffectiveServerSilo->JobFlags & 0x40000000) == 0 )
    {
      v11 = -1073741790;
      goto LABEL_18;
    }
  }
LABEL_5:
  if ( !EffectiveServerSilo )
  {
    v11 = 0;
LABEL_18:
    PspUnlockJobChain((__int64)Silo, (__int64)CurrentThread, 0);
    return (unsigned int)v11;
  }
  if ( !PspValidateJobAssignmentMemoryPartition((__int64)EffectiveServerSilo, 0LL, a2, 1) )
  {
    v11 = -1073741637;
    goto LABEL_18;
  }
  v11 = PspValidateJobChainLimits((__int64)EffectiveServerSilo, v9, v10, a3);
  if ( v11 < 0 )
  {
    goto LABEL_18;
  }
  v11 = PspEstablishJobHierarchy((char *)EffectiveServerSilo, a2, 0LL, 1);
  if ( v11 < 0 )
  {
    goto LABEL_18;
  }
  PspIncrementJobChainProcessCounts((__int64)EffectiveServerSilo, 0LL, a2, a3);
  PspApplyJobChainLimitsToProcess((__int64)EffectiveServerSilo, 0LL, a2);
  if ( (EffectiveServerSilo->JobFlags & 0x1000) != 0 )
  {
    v14 = (volatile signed __int32 *)(a2 + 2472);
    v15 = 7LL;
    do
    {
      _interlockedbittestandset(v14++, 0x1Fu);
      --v15;
    }
    while ( v15 );
    _interlockedbittestandset((volatile signed __int32 *)(a2 + 2508), 0x1Fu);
  }
  PspUnlockJobChain((__int64)Silo, (__int64)CurrentThread, 0);
  v12 = PspApplyWorkingSetLimitsToProcess(a2);
  if ( v12 >= 0 && !(unsigned int)MmAssignProcessToJob(a2, 0LL, 0) )
  {
    return (unsigned int)-1073741756;
  }
  return (unsigned int)v12;
}
