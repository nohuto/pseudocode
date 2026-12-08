/*
 * XREFs of KeAbPostReleaseEx
 * Callers:
 *     ?StLockTryAcquireExclusive@@YAKPEAUVLOCK@@PEAK@Z
 *     ?TlgAggregateInternalProviderCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z
 *     AlpcpReceiveMessagePort
 *     AlpcpTryLockForCachedReferenceBlob
 *     CmFcpManagerPublishFeatureUsageDataIfNearCapacity
 *     CmpCreateKeyControlBlock
 *     CmpTryToLockHashEntryExclusive
 *     CmpTryToLockKcbExclusive
 *     CmpWaitOnHiveWriteQueue
 *     ExAcquireFastResourceExclusive
 *     ExAcquireFastResourceExclusive2
 *     ExAcquireFastResourceShared
 *     ExAcquireFastResourceSharedStarveExclusive
 *     ExAcquireFastResourceWithFlags
 *     ExDisownFastResource
 *     ExpAcquireFastResourceSharedSlow
 *     ExpReleaseFastResourceExclusive
 *     ExpReleaseFastResourceExclusive2
 *     ExpReleaseFastResourceExclusiveSlow
 *     ExpReleaseFastResourceShared
 *     ExpReleaseFastResourceShared2
 *     ExTryAcquireAutoExpandPushLockExclusive
 *     ExTryAcquireAutoExpandPushLockShared
 *     ExTryAcquireCacheAwarePushLockExclusiveEx
 *     ExTryAcquireCacheAwarePushLockSharedEx
 *     ExTryAcquirePushLockExclusiveEx
 *     ExTryAcquirePushLockSharedEx
 *     ExTryToAcquireFastMutex
 *     ExTryToConvertFastResourceSharedToExclusive2
 *     IopProcessIoTracking
 *     IopWaitAndAcquireFileObjectLock
 *     KeWaitForMultipleObjects
 *     KeWaitForSingleObject
 *     KiForceSymbolReferences
 *     KiWaitForAllObjects
 *     MiChangingSubsectionProtos
 *     MiCoalesceFreePages
 *     MiLockAddressSpaceToo
 *     MiLockControlAreaSectionExtend
 *     MiPrefetchControlArea
 *     MiPrefetchVirtualMemory
 *     MiProcessTransitionHeatBatch
 *     MiReferenceControlArea
 *     MiTryLockVad
 *     MiWaitForCollidedFaultComplete
 *     MiWaitForExtentDeletions
 *     MmPrefetchPagesEx
 *     ObpCloseHandle
 *     ObpDeleteNameCheck
 *     ObpLockUnrelatedDirectoryShared
 *     PfLockSharedTryAcquire
 *     PfpPrefetchSharedConflictNotifyEnd
 *     VrpWaitForDiffHiveEntryTransitionOwnerToLeave
 * Callees:
 *     KeBugCheckEx
 *     KiAbEntryFreeAndEnableInterrupts
 */

__int64 __fastcall KeAbPostReleaseEx(ULONG_PTR BugCheckParameter2, ULONG_PTR a2)
{
  ULONG_PTR v2; // rax
  struct _KTHREAD *CurrentThread; // rcx
  __int64 result; // rax

  v2 = a2;
  if ( (a2 & 1) != 0 )
  {
    CurrentThread = KeGetCurrentThread();
    v2 = (ULONG_PTR)(&CurrentThread[1].Process + 12 * (unsigned __int8)(a2 >> 1));
    if ( (*(_QWORD *)v2 & 0x7FFFFFFFFFFFFFFCLL | 0x8000000000000000uLL) != BugCheckParameter2 )
    {
      KeBugCheckEx(0x162u, (ULONG_PTR)CurrentThread, BugCheckParameter2, v2, 0LL);
    }
  }
  else
  {
    CurrentThread = (struct _KTHREAD *)(a2 - 96LL * *(unsigned __int8 *)(a2 + 16) - 1696);
  }
  _disable();
  *(_BYTE *)(v2 + 18) = 0;
  KiAbEntryFreeAndEnableInterrupts(v2, CurrentThread, BugCheckParameter2, 1, 0LL);
  return result;
}
