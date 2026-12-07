/*
 * XREFs of ExFreeToNPagedLookasideList
 * Callers:
 *     AlpcAddHandleTableEntry
 *     AlpcConnectionDestroyProcedure
 *     AlpcpDestroyBlob
 *     AlpcpDestroyPort
 *     AlpcpUnlockBlob
 *     CcDeallocateVacbLevel
 *     CcDeleteMbcb
 *     CcExtendVacbArray
 *     CcFreeUnusedVacbLevels
 *     FsRtlAddEntry
 *     FsRtlDeleteTunnelCache
 *     FsRtlEmptyFreePoolList
 *     FsRtlFastUnlockSingleExclusive
 *     FsRtlFastUnlockSingleShared
 *     FsRtlFreeExtraCreateParameter
 *     FsRtlFreeExtraCreateParameterList
 *     FsRtlFreeFileLock
 *     FsRtlFreeTunnelNode
 *     FsRtlPrivateCancelFileLockIrp
 *     FsRtlPrivateCheckWaitingLocks
 *     FsRtlPrivateFastUnlockAll
 *     FsRtlPrivateInsertLock
 *     FsRtlPrivateInsertSharedLock
 *     FsRtlUninitializeBaseMcb
 *     FsRtlUninitializeFileLock
 *     FsRtlUninitializeLargeMcb
 *     HashpHashMemory
 *     HashpVerifyPkcs1Signature
 *     IopCreateFile
 *     IopDeleteFileObjectExtension
 *     IoSetOplockKeyContext
 *     IoSetOplockPrivateFoExt
 *     IovCallDriver
 *     IovpSessionDataDereference
 *     LZNT1DecompressChunkWorkItem
 *     MiFreeMdlTracker
 *     ObWaitForMultipleObjects
 *     PopAllocateIrp
 *     PopCreateDynamicIrpWorker
 *     PopFreeIrp
 *     PopIrpWorker
 *     RtlpFreeRangeListEntry
 *     sub_1403E8970
 *     VfAllocateAdapterChannel
 *     VfAllocateAdapterChannelEx
 *     VfBuildScatterGatherList
 *     VfCancelAdapterChannel
 *     VfCheckForResource
 *     VfDeleteResource
 *     VfFastIoCheckState
 *     VfFreeAdapterChannel
 *     VfFreeAdapterObject
 *     VfFreeMapRegisters
 *     VfGetScatterGatherList
 *     VfIoCompletionCheckState
 *     VfLookasideAdd
 *     VfLookasideDelete
 *     VfPacketFree
 *     VfPutScatterGatherList
 *     VfTargetDriversRemove
 *     VfTrackResource
 *     ViAdapterCallback
 *     ViDeadlockFree
 *     ViDeadlockPopulateLookasideCache
 *     ViDevObjRemove
 *     ViFlushZeroMapRegisterBaseWcbs
 *     ViFreeContextTable
 *     ViRemLockDeleteFirstTreeNode
 *     ViWdIrpBeforeCompletionRoutine
 *     WmipDeregisterRegEntry
 *     WmipUnreferenceEntry
 * Callees:
 *     _guard_dispatch_icall
 *     RtlpInterlockedPushEntrySList
 */

void __stdcall ExFreeToNPagedLookasideList(PPAGED_LOOKASIDE_LIST Lookaside, PVOID Entry)
{
  ++Lookaside->L.TotalFrees;
  if ( LOWORD(Lookaside->L.ListHead.Alignment) >= Lookaside->L.Depth )
  {
    ++Lookaside->L.FreeMisses;
    ((void (__fastcall *)(PVOID))Lookaside->L.FreeEx)(Entry);
  }
  else
  {
    RtlpInterlockedPushEntrySList(&Lookaside->L.ListHead, (PSLIST_ENTRY)Entry);
  }
}
