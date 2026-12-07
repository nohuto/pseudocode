/*
 * XREFs of KeAcquireInStackQueuedSpinLockAtDpcLevel
 * Callers:
 *     CcFlushCachePreProcess
 *     CcIncrementWriteBehindPriority
 *     CcInitializeCacheMapInternal
 *     CcIsThereDirtyDataEx
 *     CcIsThereDirtyLoggedPages
 *     CcMapAndCopyInToCache
 *     CcNotifyExternalCachesInternal
 *     CcSetLoggedDataThreshold
 *     CcSetLogHandleForFileEx
 *     CcUninitializeCacheMap
 *     CcUnmapInactiveViewsInternal
 *     CcUpdateTimeOnLogHandles
 *     CcWaitForUninitializeCacheMap
 *     DifKeAcquireInStackQueuedSpinLockAtDpcLevelWrapper
 *     ExAcquireFastResourceExclusive
 *     ExAcquireFastResourceSharedStarveExclusive
 *     ExDisownFastResource
 *     ExpAcquireFastResourceExclusiveSlow
 *     ExpAcquireFastResourceSharedSlow
 *     ExpConvertFastResourceExclusiveToShared
 *     ExpConvertFastResourceExclusiveToShared2
 *     ExpReleaseDisownedFastResourceExclusive
 *     ExpReleaseDisownedFastResourceExclusive2
 *     ExpReleaseDisownedFastResourceShared
 *     ExpReleaseDisownedFastResourceShared2
 *     ExpReleaseFastResourceExclusive
 *     ExpReleaseFastResourceExclusiveSlow
 *     ExpReleaseFastResourceShared
 *     ExpReleaseFastResourceShared2
 *     ExpShareAddressSpaceWithDevice
 *     ExTryToConvertFastResourceSharedToExclusive
 *     HalpDmaAcquireBufferMappings
 *     HsaAttachDeviceDomainInternal
 *     HsaIommuSendCommand
 *     HsaUpdateRemappingTableInDeviceTableEntry
 *     IvtAllocateContextTable
 *     IvtAllocateScalableModePasidTables
 *     IvtAttachDeviceDomainInternal
 *     IvtConfigureAts
 *     IvtDrainSvmPageRequests
 *     IvtFreeScalableModePasidTables
 *     IvtIommuSendCommand
 *     IvtIommuWaitCommand
 *     IvtSetDevicePasidTable
 *     KeAcquireInStackQueuedSpinLockForDpc
 *     KeStartThread
 *     KeTerminateThread
 *     KiAbEntryGetLockedHeadEntry
 *     KiAbEntryRemoveFromTree
 *     MiAllocatePfnRepurposeLogDispatch
 *     MiDeleteProcessShadow
 *     MiIncreaseAvailablePages
 *     MiInsertLargePageInNodeList
 *     MiInsertPageInFreeOrZeroedList
 *     MiInsertPageInList
 *     MiRemoveWsle
 *     MiRemoveWsleList
 *     MiRestoreTransitionPte
 *     MiSetVaAgeList
 *     MmAdjustWorkingSetSizeEx
 *     MmEnforceWorkingSetLimit
 *     PnprMirrorMarkedPages
 *     WmipNotificationIrpCancel
 * Callees:
 *     KiAcquireQueuedSpinLockInstrumented
 *     KxWaitForLockOwnerShip
 */

void __stdcall KeAcquireInStackQueuedSpinLockAtDpcLevel(PKSPIN_LOCK SpinLock, PKLOCK_QUEUE_HANDLE LockHandle)
{
  _QWORD *v3; // rdx

  LockHandle->LockQueue.Lock = SpinLock;
  LockHandle->LockQueue.Next = 0LL;
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) != 0 )
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)LockHandle, (volatile __int64 *)SpinLock);
  }
  else
  {
    v3 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)SpinLock, (__int64)LockHandle);
    if ( v3 )
    {
      KxWaitForLockOwnerShip((__int64)LockHandle, v3);
    }
  }
}
