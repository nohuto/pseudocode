/*
 * XREFs of ExAllocateFromNPagedLookasideList
 * Callers:
 *     AlpcInitializeHandleTable
 *     AlpcpAllocateBlob
 *     AlpcpInitializePort
 *     CcAllocateVacbLevels
 *     FsRtlAddToTunnelCacheEx
 *     FsRtlAllocateExtraCreateParameterFromLookasideList
 *     FsRtlAllocateExtraCreateParameterList
 *     FsRtlAllocateFileLock
 *     FsRtlInitializeBaseMcbEx
 *     FsRtlInitializeLargeMcb
 *     FsRtlPrivateInitializeFileLock
 *     FsRtlPrivateInsertLock
 *     FsRtlPrivateInsertSharedLock
 *     FsRtlPrivateLock
 *     FsRtlSplitLocks
 *     FsRtlTruncateBaseMcb
 *     HashpHashMemory
 *     HashpVerifyPkcs1Signature
 *     IoSetOplockKeyContext
 *     IoSetOplockPrivateFoExt
 *     IovpSessionDataCreate
 *     LZNT1DecompressChunkNewThread
 *     MiAddMdlTracker
 *     ObWaitForMultipleObjects
 *     PopAllocateIrp
 *     PopCreateDynamicIrpWorker
 *     RtlpCopyRangeListEntry
 *     RtlpCreateRangeListEntry
 *     sub_1403E8970
 *     VfAllocateAdapterChannel
 *     VfAllocateAdapterChannelEx
 *     VfAvlReserveNode
 *     VfBuildScatterGatherList
 *     VfGetScatterGatherList
 *     VfIrpAllocateCallDriverData
 *     VfPacketCreateAndLock
 *     ViAllocateContextTable
 *     ViDeadlockAllocate
 *     ViDeadlockPopulateLookasideCache
 *     ViIoCallbackSnapState
 *     ViWdBeforeCallDriver
 *     WmipAllocEntry
 *     WmipAllocRegEntry
 * Callees:
 *     _guard_dispatch_icall
 *     RtlpInterlockedPopEntrySList
 */

PVOID __stdcall ExAllocateFromNPagedLookasideList(PPAGED_LOOKASIDE_LIST Lookaside)
{
  PVOID result; // rax

  ++Lookaside->L.TotalAllocates;
  result = RtlpInterlockedPopEntrySList(&Lookaside->L.ListHead);
  if ( !result )
  {
    ++Lookaside->L.AllocateMisses;
    return (PVOID)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))Lookaside->L.AllocateEx)(
                    (unsigned int)Lookaside->L.Type,
                    Lookaside->L.Size,
                    Lookaside->L.Tag);
  }
  return result;
}
