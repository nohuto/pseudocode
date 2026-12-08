/*
 * XREFs of ObDereferenceObjectDeferDeleteWithTag
 * Callers:
 *     CcChangeBackingFileObject
 *     CcMapAndCopyInToCache
 *     CcUnpinFileDataEx
 *     ExDeleteResourceLite
 *     ExpApplyPriorityBoost
 *     ExpReleaseResourceExclusiveForThreadLite
 *     ExpReleaseResourceSharedForThreadLite
 *     ExpReturnPoolQuota
 *     ExReinitializeResourceLite
 *     FsRtlpClearOwner
 *     IopBoostThreadCallback
 *     IopCallDriverReference
 *     IopCompleteRequest
 *     IopDeleteFileObjectExtension
 *     IoReferenceIoAttributionFromThread
 *     IoSetDiskIoAttributionFromThread
 *     KiAbProcessThreadLocks
 *     KiDispatchInterrupt
 *     KiMonitorCacheErrata
 *     KiSwapThread
 *     MiCompleteProtoPteFault
 *     MiEmptyPageAccessLog
 *     MiFinishHardFault
 *     MiFlushSectionInternal
 *     MiLogPageAccess
 *     MiStoreFreeWriteSupport
 *     MiStoreWriteModifiedPages
 *     MiTrimSharedPageFromViews
 *     MiUnlockStealVm
 *     MmChangeSectionBackingFile
 *     MmFreeAccessPfnBuffer
 *     NtWaitForWorkViaWorkerFactory
 *     ObFastDereferenceObjectDeferDelete
 *     ObOpenObjectByNameEx
 *     ObpLockChildDirectory
 *     ObpLockUnrelatedDirectoryShared
 *     ObpLookupObjectName
 *     ObpUnlockDirectory
 *     PfpServiceMainThreadUnboost
 *     PspChargeProcessWakeCounter
 *     PspJobDelete
 *     PspProcessDelete
 *     PspRevertContainerImpersonation
 *     SmTerminateStoreProcess
 *     VrpDestroyNamespaceNode
 *     VrpFreeKeyContext
 * Callees:
 *     KeBugCheckEx
 *     ObpDeferObjectDeletion
 *     ObpPushStackInfo
 */

void __stdcall ObDereferenceObjectDeferDeleteWithTag(PVOID Object, ULONG Tag)
{
  signed __int64 v3; // rax
  bool v4; // cc
  signed __int64 BugCheckParameter4; // rax

  if ( ObpTraceFlags )
  {
    ObpPushStackInfo((_SINGLE_LIST_ENTRY *)Object - 6, 0, 1, Tag);
  }
  v3 = _InterlockedExchangeAdd64((volatile signed __int64 *)Object - 6, 0xFFFFFFFFFFFFFFFFuLL);
  v4 = v3 <= 1;
  BugCheckParameter4 = v3 - 1;
  if ( v4 )
  {
    if ( *((_QWORD *)Object - 5) )
    {
      KeBugCheckEx(
        0x18u,
        ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ (unsigned __int8)*((char *)Object - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)((_WORD)Object - 48) >> 8)],
        (ULONG_PTR)Object,
        3uLL,
        *((_QWORD *)Object - 5));
    }
    if ( BugCheckParameter4 < 0 )
    {
      KeBugCheckEx(0x18u, 0LL, (ULONG_PTR)Object, 4uLL, BugCheckParameter4);
    }
    ObpDeferObjectDeletion((signed __int64)Object - 48);
  }
}
