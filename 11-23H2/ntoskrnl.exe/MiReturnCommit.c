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

void __fastcall MiReturnCommit(__int64 a1, unsigned __int64 a2, __int64 CachedCommit, __int64 SchedulerAssist)
{
  unsigned __int64 v4; // rdi
  struct _KPRCB *v6; // rdx
  __int64 v7; // rcx
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned __int64 OldIrql; // rsi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  int v17; // eax
  bool v18; // zf
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  if ( a2 )
  {
    v4 = a2;
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( !*(_QWORD *)(a1 + 16440) )
    {
      goto LABEL_27;
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 16424), &LockHandle);
    v4 = MiRestockOverCommit(a1, v4);
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v11, v12, v13);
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
        SchedulerAssist = (__int64)CurrentPrcb->SchedulerAssist;
        v17 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v18 = (v17 & *(_DWORD *)(SchedulerAssist + 20)) == 0;
        CachedCommit = (unsigned int)v17 & *(_DWORD *)(SchedulerAssist + 20);
        *(_DWORD *)(SchedulerAssist + 20) = CachedCommit;
        if ( v18 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
    if ( v4 )
    {
LABEL_27:
      if ( (_UNKNOWN *)a1 == &MiSystemPartition
        && (v6 = KeGetCurrentPrcb(),
            _m_prefetchw((const void *)&v6->CachedCommit),
            CachedCommit = v6->CachedCommit,
            v4 + CachedCommit <= 0x100) )
      {
        while ( 1 )
        {
          v7 = _InterlockedCompareExchange(
                 (volatile signed __int32 *)&v6->CachedCommit,
                 v4 + CachedCommit,
                 CachedCommit);
          if ( v7 == CachedCommit )
          {
            break;
          }
          CachedCommit = v7;
          if ( v7 + v4 > 0x100 )
          {
            goto LABEL_7;
          }
        }
      }
      else
      {
LABEL_7:
        v8 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 17576), -(__int64)v4);
        v9 = *(_QWORD *)(a1 + 16416);
        if ( v8 >= v9 && v8 - v4 < v9 || (v10 = *(_QWORD *)(a1 + 16408), v8 >= v10) && v8 - v4 < v10 )
        {
          MiSyncCommitSignals(a1, 0LL, CachedCommit, SchedulerAssist);
        }
      }
    }
  }
}
