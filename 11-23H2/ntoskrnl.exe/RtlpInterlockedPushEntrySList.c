/*
 * XREFs of RtlpInterlockedPushEntrySList
 * Callers:
 *     ?SmWorkItemFree@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@PEAU_ST_WORK_ITEM_HDR@@PEAJ@Z
 *     ?StReleaseReadContext@?$ST_STORE@USM_TRAITS@@@@SAXPEAU1@PEAX@Z
 *     CcFreeWorkQueueEntry
 *     CcSetDirtyInMask
 *     CmpCallCallBacksEx
 *     CmpCleanupPathInfo
 *     CmpCreateKeyBody
 *     CmpDoParseKey
 *     CmpFreeCallbackContext
 *     CmpGetSymbolicLinkTarget
 *     EtwpAllocateStackwalkApcPool
 *     EtwpCancelPendingStackWalkApcs
 *     EtwpCovSampCaptureQueueBuffer
 *     EtwpCovSampCaptureReleaseToLookaside
 *     EtwpCovSampLookasideGrow
 *     EtwpDereferenceStackEntry
 *     EtwpEnableStackCaching
 *     EtwpEventWriteFull
 *     EtwpFinalizePendingApc
 *     EtwpGetCrimsonStackKey
 *     EtwpInsertPlaceholderBuffer
 *     EtwpPopFreeApcEntry
 *     EtwpQueueStackWalkApc
 *     EtwpReferenceLastBranchLookasideList
 *     EtwpReferenceStackLookasideList
 *     EtwpTraceLastBranchRecord
 *     EtwpTraceStackKey
 *     EtwpTraceStackWalk
 *     EtwpWriteUserEvent
 *     ExFreeHeapPool
 *     ExFreePoolWithTag
 *     ExFreeToLookasideListEx
 *     ExFreeToNPagedLookasideList
 *     ExpTrackRaiseLimitNotification
 *     ExpWorkerFactoryCheckCreate
 *     HalpDmaAllocateReservedMappingArray
 *     HalpDmaReleaseBufferMappings
 *     HvlpReleaseHypercallPage
 *     IoCreateStreamFileObjectEx2
 *     IoFreeMdl
 *     IopAllocRealFileObject
 *     IopCompleteRequest
 *     IopCreateFile
 *     IopFreeIrp
 *     IopFreeMiniCompletionPacket
 *     KeAllocateInterrupt
 *     KeFreeInterrupt
 *     MiAllocatePfnRepurposeLogDispatch
 *     MiClearPageFileHash
 *     MiDecayPfnFullyInitialized
 *     MiDeleteCachedKernelShadowStack
 *     MiDeleteCloneDescriptor
 *     MiFreeTransitionPageHeatList
 *     MiFreeUltraMdlContext
 *     MiInitializeDecayPfns
 *     MiInsertInPageBlock
 *     MiInsertPageInFreeOrZeroedList
 *     MiPopulateFreeKernelShadowStackCacheEntries
 *     MiQueuePageAccessLog
 *     MiRemoveNonIdealCachedStacks
 *     MiRemovePteTracker
 *     MiReplenishTransitionPageHeatList
 *     MiRepurposeDecayNode
 *     MiStoreFreeWriteSupport
 *     MiZeroPageCalibrate
 *     MiZeroPageCalibrateDpc
 *     MmCreateKernelShadowStack
 *     MmDeleteKernelShadowStack
 *     MmDeleteKernelStackEx
 *     ObCreateObjectEx
 *     ObDeleteCapturedInsertInfo
 *     ObInsertObjectEx
 *     ObOpenObjectByNameEx
 *     ObpFreeObject
 *     ObpFreeObjectNameBuffer
 *     ObpFreeWorkItemBlock
 *     ObpInitStackAndObjectTables
 *     ObpPushRefDerefInfo
 *     ObReferenceObjectByNameEx
 *     PfFbBufferListAllocate
 *     PfFbBufferListInsertInFree
 *     PfFbLogEntryComplete
 *     PfFbLogEntryReserve
 *     PfpReturnAccessBuffer
 *     PfTFullEventListAdd
 *     PopInvokeStateHandlerTargetProcessor
 *     PopInvokeSystemStateHandler
 *     RtlpGetRegistryHandle
 *     RtlpHpFreeHeap
 *     RtlpHpVsContextFree
 *     RtlStdReleaseStackTrace
 *     SepDuplicateToken
 *     VfHandlePoolAlloc
 *     VfPoolDelayFreeIfPossible
 *     ViFreeTrackedPool
 *     ViGrowPoolAllocation
 *     WdipSemFastFree
 *     WheapInitializeEventing
 * Callees:
 *     <none>
 */

PSLIST_ENTRY __stdcall RtlpInterlockedPushEntrySList(PSLIST_HEADER ListHead, PSLIST_ENTRY ListEntry)
{
  _SLIST_HEADER v5; // rax
  _SLIST_ENTRY *Region; // r8
  _SLIST_HEADER v7; // rt0
  unsigned __int8 v8; // tt

  _m_prefetchw(ListHead);
  v5 = *ListHead;
  do
  {
    Region = (_SLIST_ENTRY *)v5.Region;
    LOBYTE(Region) = *((_BYTE *)&v5.HeaderX64 + 8) & 0xF0;
    ListEntry->Next = Region;
    v7 = v5;
    v8 = _InterlockedCompareExchange128(
           (volatile signed __int64 *)ListHead,
           (signed __int64)ListEntry,
           v5.Alignment + 65537,
           (signed __int64 *)&v7);
    v5 = v7;
  }
  while ( !v8 );
  return Region;
}
