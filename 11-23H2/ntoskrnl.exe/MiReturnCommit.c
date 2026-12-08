/*
 * XREFs of MiReturnCommit
 * Callers:
 *     MiAcquireNonPagedResources
 *     MiAllocatePerSessionProtos
 *     MiAllocateSlabEntry
 *     MiAttemptPageFileReductionApc
 *     MiChargeCrossPartitionSharedPage
 *     MiChargeForLockedPage
 *     MiChargeSegmentCommit
 *     MiCheckProtoPtePageState
 *     MiCleanupPageTablePages
 *     MiCommitExistingVad
 *     MiCopyOnWrite
 *     MiCreateBootSlabEntries
 *     MiCreateFileOnlyImageFixupList
 *     MiCreateImageFileMap
 *     MiCreateLargePfnList
 *     MiCreatePagingFile
 *     MiCreatePagingFileMap
 *     MiCreateUltraThreadContextHelper
 *     MiDecommitRegion
 *     MiDeleteBootRange
 *     MiDeleteKernelShadowStack
 *     MiDeleteKernelStack
 *     MiDeletePagingFiles
 *     MiDeletePerSessionProtos
 *     MiDeleteProcessShadow
 *     MiDeleteSegmentPages
 *     MiDeleteSessionPdes
 *     MiDeleteSubsectionLargePages
 *     MiDeleteSystemPageTableTail
 *     MiDeleteUltraMapContext
 *     MiDeleteVadBitmap
 *     MiDereferenceSessionFinal
 *     MiEnableNewPfns
 *     MiFindContiguousPagesEx
 *     MiFinishHardFault
 *     MiFinishLargePageFree
 *     MiFreeBootDriverPages
 *     MiFreeContiguousLargePageRun
 *     MiFreeContiguousPages
 *     MiFreeInitializationCode
 *     MiFreeLargeProcessPagesToCache
 *     MiFreeMdlPageRun
 *     MiFreePageFileHashPfns
 *     MiFreePartitionPhysicalPages
 *     MiFreeSecureKernelPage
 *     MiFreeSlabEntry
 *     MiFreeSmallPageFromMdl
 *     MiGetCrossPartitionCloneCharges
 *     MiGetFileHashPage
 *     MiGetLargePagesForSystemMapping
 *     MiGetPageTablePages
 *     MiGetSubsectionCharges
 *     MiIdealClusterPage
 *     MiInitializeBootShadowStackPage
 *     MiInsertInSystemSpace
 *     MiInsertPartitionPages
 *     MiMakePageAvoidRead
 *     MiMakePartitionActive
 *     MiManageUltraSpacePageTable
 *     MiMapPageFileHash
 *     MiMarkBootGuardPage
 *     MiMoveBadPageCrossPartition
 *     MiObtainMdlCharges
 *     MiObtainSystemCharges
 *     MiPfnRangeIsZero
 *     MiPfPutPagesInTransition
 *     MiPrefetchReleasePreallocatedPages
 *     MiProbeLockFrame
 *     MiProcessVaContiguityInformation
 *     MiRebuildLargePage
 *     MiReleaseCommitForResetPages
 *     MiReleaseNonPagedResources
 *     MiReleaseOutSwappedProcessCommit
 *     MiReleaseWriteInProgressCharges
 *     MiRemoveMappedPtes
 *     MiRemovePhysicalMemory
 *     MiRemoveVadCharges
 *     MiReplenishSlabAllocator
 *     MiReplenishUltraPageTables
 *     MiResolveProtoPteFault
 *     MiResolveTransitionFault
 *     MiReturnCrossPartitionCloneCharges
 *     MiReturnCrossPartitionSectionCharges
 *     MiReturnExcessPoolCommit
 *     MiReturnFaultCharges
 *     MiReturnFullProcessCommitment
 *     MiReturnMdlCharges
 *     MiReturnPoolCharges
 *     MiReturnSplitPageCharges
 *     MiReturnSystemImageCommitment
 *     MiRotateToFrameBuffer
 *     MiSessionInsertImage
 *     MiSessionUpdateImageCharges
 *     MiSetPagesModified
 *     MiSetProtectionOnSection
 *     MiTransferPartitionPageRun
 *     MiUnlinkBadPages
 *     MiUnloadSystemImage
 *     MiUnlockImageSection
 *     MiUnlockMdlWritePages
 *     MiUnlockPageTableCharges
 *     MiUnlockWsle
 *     MiWriteCompletePfn
 *     MmAllocateNonChargedSecurePages
 *     MmAllocateSecureKernelPages
 *     MmCheckCachedPageStates
 *     MmCreateKernelShadowStack
 *     MmCreateKernelStack
 *     MmCreateProcessAddressSpace
 *     MmDeleteProcessAddressSpace
 *     MmFreeNonChargedSecurePages
 *     MmFreePoolMemory
 *     MmMarkPhysicalMemoryAsBad
 *     MmReleaseResourceCharge
 *     MmUnlockPages
 *     NtLockVirtualMemory
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     MiRestockOverCommit
 *     MiSyncCommitSignals
 */

void __fastcall MiReturnCommit(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rdi
  struct _KPRCB *v4; // rdx
  __int64 CachedCommit; // r8
  __int64 v6; // rcx
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rdx
  unsigned __int64 OldIrql; // rsi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v14; // eax
  bool v15; // zf
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  if ( a2 )
  {
    v2 = a2;
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( !*(_QWORD *)(a1 + 16440) )
    {
      goto LABEL_27;
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 16424), &LockHandle);
    v2 = MiRestockOverCommit(a1, v2);
    KxReleaseQueuedSpinLock(&LockHandle);
    OldIrql = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && LockHandle.OldIrql <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v14 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v15 = (v14 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v14;
        if ( v15 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
    if ( v2 )
    {
LABEL_27:
      if ( (unsigned __int16 *)a1 == MiSystemPartition
        && (v4 = KeGetCurrentPrcb(),
            _m_prefetchw((const void *)&v4->CachedCommit),
            CachedCommit = v4->CachedCommit,
            v2 + CachedCommit <= 0x100) )
      {
        while ( 1 )
        {
          v6 = _InterlockedCompareExchange(
                 (volatile signed __int32 *)&v4->CachedCommit,
                 v2 + CachedCommit,
                 CachedCommit);
          if ( v6 == CachedCommit )
          {
            break;
          }
          CachedCommit = v6;
          if ( v6 + v2 > 0x100 )
          {
            goto LABEL_7;
          }
        }
      }
      else
      {
LABEL_7:
        v7 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 17576), -(__int64)v2);
        v8 = *(_QWORD *)(a1 + 16416);
        if ( v7 >= v8 && v7 - v2 < v8 || (v9 = *(_QWORD *)(a1 + 16408), v7 >= v9) && v7 - v2 < v9 )
        {
          MiSyncCommitSignals(a1, 0);
        }
      }
    }
  }
}
