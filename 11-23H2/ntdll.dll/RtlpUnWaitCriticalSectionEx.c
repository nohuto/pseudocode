/*
 * XREFs of RtlpUnWaitCriticalSectionEx
 * Callers:
 *     RtlDebugAllocateHeap
 *     RtlDebugReAllocateHeap
 *     RtlDebugSizeHeap
 *     RtlpActivateLowFragmentationHeap
 *     RtlpAffinitizeSegmentInfoForBucket
 *     RtlpAllocateHeap
 *     RtlpAllocateUserBlockFromHeap
 *     RtlpFreeUserBlock
 *     RtlpMoveHeapBetweenLists
 *     RtlpReAllocateHeap
 *     RtlpReAllocateHeapInternal
 *     RtlProtectHeap
 *     RtlpSetupExtendedBlock
 * Callees:
 *     RtlpWakeByAddress
 *     RtlRaiseStatus
 *     ZwSetEvent
 */

int __fastcall RtlpUnWaitCriticalSectionEx(_RTL_CRITICAL_SECTION *a1, void *a2)
{
  int result; // eax
  signed __int32 v3[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( a2 == (void *)-1LL )
  {
    _InterlockedOr(v3, 0);
    return RtlpWakeByAddress((unsigned __int64)&a1->LockCount, 0);
  }
  else
  {
    result = ZwSetEvent(a2, 0LL);
    if ( result < 0 )
    {
      RtlRaiseStatus(result);
    }
  }
  return result;
}
