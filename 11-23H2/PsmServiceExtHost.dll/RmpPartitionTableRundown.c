/*
 * XREFs of ?RmpPartitionTableRundown@@YAXPEAU_RM_PARTITION_TABLE@@@Z
 * Callers:
 *     ?RmpRundownAllModules@@YAXPEAU_RM_SERVICE_GLOBALS@@@Z
 * Callees:
 *     CempLockSleepConditionVariableExclusive
 */

void __fastcall RmpPartitionTableRundown(PRTL_SRWLOCK SRWLock)
{
  int CompareAddress; // [rsp+30h] [rbp+8h] BYREF

  RtlAcquireSRWLockExclusive(SRWLock);
  LODWORD(SRWLock[1].Ptr) = GetCurrentThreadId();
  LODWORD(SRWLock[5].Ptr) |= 1u;
  while ( HIDWORD(SRWLock[9].Ptr) )
  {
    CempLockSleepConditionVariableExclusive(SRWLock, (PRTL_CONDITION_VARIABLE)&SRWLock[4], 0LL);
  }
  LODWORD(SRWLock[1].Ptr) = 0;
  RtlReleaseSRWLockExclusive(SRWLock);
  while ( 1 )
  {
    CompareAddress = HIDWORD(SRWLock[10].Ptr);
    if ( !CompareAddress )
    {
      break;
    }
    RtlWaitOnAddress((char *)&SRWLock[10].Ptr + 4, &CompareAddress, 4uLL, 0LL);
  }
}
