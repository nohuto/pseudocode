/*
 * XREFs of RtlBackoff
 * Callers:
 *     RtlAcquireSRWLockExclusive
 *     RtlAcquireSRWLockShared
 *     RtlCompactHeap
 *     RtlCreateTagHeap
 *     RtlDebugAllocateHeap
 *     RtlDebugCompactHeap
 *     RtlDebugCreateTagHeap
 *     RtlDebugFreeHeap
 *     RtlDebugGetUserInfoHeap
 *     RtlDebugQueryTagHeap
 *     RtlDebugReAllocateHeap
 *     RtlDebugSetUserFlagsHeap
 *     RtlDebugSetUserValueHeap
 *     RtlDebugSizeHeap
 *     RtlDebugZeroHeap
 *     RtlGetUserInfoHeap
 *     RtlpActivateLowFragmentationHeap
 *     RtlpAffinitizeSegmentInfoForBucket
 *     RtlpAllocateHeap
 *     RtlpAllocateUserBlockFromHeap
 *     RtlpEnumProcessHeaps
 *     RtlpFcBufferManagerDereferenceBuffers
 *     RtlpFcBufferManagerReferenceBuffers
 *     RtlpFlushHeap
 *     RtlpFreeHeap
 *     RtlpFreeUserBlock
 *     RtlpMoveHeapBetweenLists
 *     RtlpQueueWaitBlockToSRWLock
 *     RtlpReAllocateHeap
 *     RtlpReAllocateHeapInternal
 *     RtlProtectHeap
 *     RtlpSetRequestedFrontEndHeap
 *     RtlpSetupExtendedBlock
 *     RtlpUnlockHeapManagerForCloning
 *     RtlQueryProcessHeapInformation
 *     RtlQueryTagHeap
 *     RtlSetHeapDebuggingInformation
 *     RtlSetHeapInformation
 *     RtlSetUserFlagsHeap
 *     RtlSetUserValueHeap
 *     RtlTryAcquireSRWLockShared
 *     RtlUnlockHeap
 *     RtlValidateHeap
 *     RtlZeroHeap
 * Callees:
 *     <none>
 */

struct _TEB *__fastcall RtlBackoff(unsigned int *a1)
{
  unsigned int v1; // r8d
  unsigned int v2; // r9d
  struct _TEB *result; // rax
  unsigned __int64 v4; // rax

  v1 = *a1;
  v2 = 0;
  if ( *a1 )
  {
    if ( v1 < 0x1FFF )
    {
      v1 *= 2;
    }
  }
  else
  {
    result = NtCurrentTeb();
    if ( result->ProcessEnvironmentBlock->NumberOfProcessors == 1 )
    {
      return result;
    }
    v1 = 64;
  }
  *a1 = v1;
  v4 = __rdtsc();
  result = (struct _TEB *)(10 * (((v1 - 1) & (unsigned int)v4) + v1) / SharedUserData.CyclesPerYield);
  if ( (_DWORD)result )
  {
    do
    {
      _mm_pause();
      ++v2;
    }
    while ( v2 < (unsigned int)result );
  }
  return result;
}
