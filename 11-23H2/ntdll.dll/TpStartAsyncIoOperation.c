/*
 * XREFs of TpStartAsyncIoOperation
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 *     TppAdjustRunningThreadGoalWithLock
 *     TppBarrierAdjust
 *     TppRaiseInvalidParameter
 *     TppValidateCleanupGroupMember
 */

void TpStartAsyncIoOperation(PTP_IO Io)
{
  int v2; // eax
  char v3; // dl
  __int64 v4; // rdi
  unsigned int ActiveProcessorCount; // eax

  if ( Io
    && (LOBYTE(v2) = TppValidateCleanupGroupMember((__int64)Io, 0), v2)
    && *((__int64 (__fastcall ***)(PVOID))Io + 1) == &TppIopCleanupGroupMemberVFuncs
    && NtCurrentPeb()->Ldr->ShutdownInProgress == v3 )
  {
    TppBarrierAdjust((_RTL_SRWLOCK *)Io + 7, 1, 0);
    _InterlockedIncrement((volatile signed __int32 *)Io + 70);
    _InterlockedIncrement((volatile signed __int32 *)Io);
    v4 = *((_QWORD *)Io + 18);
    if ( !v4 || (ActiveProcessorCount = *(_DWORD *)(v4 + 440)) == 0 )
    {
      ActiveProcessorCount = SharedUserData.ActiveProcessorCount;
    }
    if ( *(_DWORD *)(v4 + 424) != ActiveProcessorCount )
    {
      RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(v4 + 72));
      TppAdjustRunningThreadGoalWithLock(v4);
      RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v4 + 72));
    }
  }
  else
  {
    TppRaiseInvalidParameter();
  }
}
