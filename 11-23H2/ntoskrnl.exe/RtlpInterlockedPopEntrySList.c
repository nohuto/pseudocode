/*
 * XREFs of RtlpInterlockedPopEntrySList
 * Callers:
 *     ?SmPageRead@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAT_SM_PAGE_KEY@@PEAU_MDL@@PEAXPEAU_IO_STATUS_BLOCK@@@Z
 *     ?SmPageWrite@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAT_SM_PAGE_KEY@@T_SM_PAGE_ADD_PARAM@@PEAU_MDL@@PEAXPEAU_IO_STATUS_BLOCK@@K@Z
 *     ?StAcquireReadContext@?$ST_STORE@USM_TRAITS@@@@SAPEAXPEAU1@@Z
 *     CcAllocateWorkQueueEntry
 *     CcSetDirtyInMask
 *     CmpCallCallBacksEx
 *     CmpCreateKeyBody
 *     CmpExpandPathInfo
 *     EtwpAdjustTraceBuffers
 *     EtwpCovSampLookasidePop
 *     EtwpEventWriteFull
 *     EtwpFreePlaceholderList
 *     EtwpGetCrimsonStackKey
 *     EtwpGetPlaceholderBuffer
 *     EtwpGetStackLookasideListEntry
 *     EtwpPopFreeApcEntry
 *     EtwpTraceLastBranchRecord
 *     EtwpTraceStackKey
 *     ExAllocateFromLookasideListEx
 *     ExAllocateFromNPagedLookasideList
 *     ExAllocateHeapPool
 *     HalpDmaAcquireBufferMappings
 *     HvlpAcquireHypercallPage
 *     IoAllocateMdl
 *     IoMakeAssociatedIrpPriv
 *     IopAllocateIrpPrivate
 *     IopAllocateMdl
 *     IopAllocateMiniCompletionPacket
 *     IopAllocRealFileObject
 *     IopCreateFile
 *     KeAllocateInterrupt
 *     MiCreateDecayPfn
 *     MiFreeClonePool
 *     MiGetInPageSupportBlock
 *     MiGetPage
 *     MiGetPageSlist
 *     MiGetTransitionPageHeatList
 *     MiGetUltraMdlContext
 *     MiInsertPteTracker
 *     MiPruneCachedStackList
 *     MiReclaimUnusedUltraMdlMaps
 *     MiSlistGetFreePage
 *     MiStoreWriteModifiedPages
 *     MiWakeOnlyParticipatingProcessorsFromAssignedNode
 *     MiZeroPageCalibrate
 *     MmCreateKernelShadowStack
 *     MmCreateKernelStack
 *     MmDeleteKernelShadowStack
 *     ObCreateObjectEx
 *     ObOpenObjectByNameEx
 *     ObpCaptureObjectName
 *     ObpDeferPushRefDerefInfo
 *     ObReferenceObjectByNameEx
 *     PfFbBufferListCleanup
 *     PfFbLogEntryReserve
 *     PfTFullEventListAdd
 *     RtlpGetRegistryHandle
 *     RtlpStdGetSpaceForTrace
 *     SepDuplicateToken
 *     VfHandlePoolAlloc
 *     VfPoolCheckForLeaks
 *     ViGrowPoolAllocation
 *     WdipSemFastAllocate
 * Callees:
 *     <none>
 */

PSLIST_ENTRY __stdcall RtlpInterlockedPopEntrySList(PSLIST_HEADER ListHead)
{
  _SLIST_ENTRY *v1; // r8
  unsigned __int64 Alignment; // rbx
  _SLIST_HEADER v3; // rt0

  _m_prefetchw(ListHead);
  while ( 1 )
  {
    v1 = (_SLIST_ENTRY *)(ListHead->Region & 0xFFFFFFFFFFFFFFF0uLL);
    if ( !v1 )
    {
      break;
    }
    Alignment = ListHead->Alignment;
    v3 = *ListHead;
    LOWORD(Alignment) = ListHead->Alignment - 1;
    if ( _InterlockedCompareExchange128(
           (volatile signed __int64 *)ListHead,
           (signed __int64)v1->Next,
           Alignment,
           (signed __int64 *)&v3) )
    {
      return v1;
    }
  }
  _InterlockedOr64((volatile signed __int64 *)ListHead, 0LL);
  return v1;
}
