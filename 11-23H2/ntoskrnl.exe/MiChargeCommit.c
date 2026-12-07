/*
 * XREFs of MiChargeCommit
 * Callers:
 *     MiAcquireNonPagedResources
 *     MiAllocatePerSessionProtos
 *     MiAttemptPageFileReductionApc
 *     MiChargeForLockedPage
 *     MiChargeForWriteInProgressPage
 *     MiChargeFullProcessCommitment
 *     MiChargeSegmentCommit
 *     MiCheckProtoPtePageState
 *     MiCopyOnWrite
 *     MiCreateFileOnlyImageFixupList
 *     MiCreateImageFileMap
 *     MiCreateLargePfnList
 *     MiCreatePagingFile
 *     MiCreatePagingFileMap
 *     MiDeletePteRun
 *     MiFlushSectionInternal
 *     MiGetCrossPartitionCloneCharges
 *     MiGetSubsectionCharges
 *     MiHardFaultPageRelease
 *     MiInitializeCommitment
 *     MiInitializePoolCommitPacket
 *     MiInsertInSystemSpace
 *     MiMakePageAvoidRead
 *     MiMakePartitionActive
 *     MiObtainFaultCharges
 *     MiObtainSystemCharges
 *     MiProbeLockFrame
 *     MiPurgeImageSection
 *     MiReAcquireOutSwappedProcessCommit
 *     MiResolveProtoPteFault
 *     MiRotateToFrameBuffer
 *     MiSessionInsertImage
 *     MiSetPagesModified
 *     MiSetProtectionOnSection
 *     MmChargeResources
 *     MmCheckCachedPageStates
 *     MmCreateKernelShadowStack
 *     MmCreateKernelStack
 *     MmCreateProcessAddressSpace
 *     NtLockVirtualMemory
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     MiApplyCommitDelay
 *     MiCauseOverCommitPopup
 *     MiConsumeOverCommit
 *     MiFreeExcessSegments
 *     MiIssuePageExtendRequest
 *     MiPulseCommitSignal
 *     MiReplenishLocalCommit
 *     MiSyncCommitSignals
 */

__int64 __fastcall MiChargeCommit(__int64 a1, unsigned __int64 a2, unsigned __int64 a3, __int64 a4)
{
  struct _KPRCB *CurrentPrcb; // r13
  unsigned __int64 CachedCommit; // rdx
  signed __int32 v8; // eax
  int v9; // r12d
  char v10; // bp
  __int64 v11; // r15
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rcx
  signed __int64 v17; // rbx
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rbx
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rsi
  unsigned __int64 v22; // rdx
  bool v23; // cc
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // rdx
  unsigned __int64 v27; // rax
  unsigned __int64 v28; // r8
  unsigned __int64 v29; // rbx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v31; // [rsp+80h] [rbp+18h]

  v31 = a3;
  memset(&LockHandle, 0, sizeof(LockHandle));
  while ( 2 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    if ( (_UNKNOWN *)a1 == &MiSystemPartition )
    {
      _m_prefetchw((const void *)&CurrentPrcb->CachedCommit);
      CachedCommit = CurrentPrcb->CachedCommit;
      if ( a2 <= CachedCommit )
      {
        do
        {
          v8 = _InterlockedCompareExchange(
                 (volatile signed __int32 *)&CurrentPrcb->CachedCommit,
                 CachedCommit - a2,
                 CachedCommit);
          if ( v8 == CachedCommit )
          {
            return 1LL;
          }
          CachedCommit = v8;
        }
        while ( a2 <= v8 );
      }
    }
    v9 = 0;
    v10 = a3 | 2;
    if ( (a3 & 4) == 0 )
    {
      v10 = a3;
    }
    if ( (v10 & 8) != 0 )
    {
      v10 |= 2u;
      if ( (*((_DWORD *)&KeGetCurrentThread()[1].SwapListEntry + 3) & 2) == 0
        || (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) != 0 )
      {
        v11 = 64LL;
        if ( (_UNKNOWN *)a1 != &MiSystemPartition && *(_QWORD *)(a1 + 17040) >> 6 < 0x40uLL )
        {
          v11 = *(_QWORD *)(a1 + 17040) >> 6;
        }
      }
      else
      {
        v10 |= 4u;
        v11 = 0LL;
      }
    }
    else if ( (v10 & 7) != 0 )
    {
      v11 = 0LL;
    }
    else
    {
      v11 = *(_QWORD *)(a1 + 16432);
    }
    while ( 1 )
    {
      v12 = *(_QWORD *)(a1 + 17576);
      v13 = v12 + a2;
      if ( v12 + a2 > v12 )
      {
        while ( 1 )
        {
          if ( v11 + v13 < v13 )
          {
            goto LABEL_50;
          }
          a3 = *(_QWORD *)(a1 + 17816);
          if ( v11 + v13 <= a3 )
          {
            if ( !v9 && v13 >= 95 * (a3 / 0x64) )
            {
              MiApplyCommitDelay(a1, v10, a3);
              v9 = 1;
            }
            goto LABEL_54;
          }
          v14 = *(_QWORD *)(a1 + 16416);
          if ( v13 >= v14 && v12 < v14 )
          {
            MiPulseCommitSignal(a1);
          }
          if ( (v10 & 4) != 0 )
          {
            if ( !v11 )
            {
              ++dword_140C67FF0;
            }
            goto LABEL_53;
          }
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 16424), &LockHandle);
          v12 = *(_QWORD *)(a1 + 17576);
          v15 = *(_QWORD *)(a1 + 17816);
          v13 = v12 + a2;
          if ( v12 + a2 > v12 && v11 + v13 >= v13 )
          {
            break;
          }
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          v12 = *(_QWORD *)(a1 + 17576);
          v13 = v12 + a2;
          if ( v12 + a2 <= v12 )
          {
            goto LABEL_28;
          }
        }
        if ( v11 + v13 <= v15 )
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          continue;
        }
        if ( (v10 & 2) != 0 )
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
        else if ( v15 == *(_QWORD *)(a1 + 16392) )
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          ++*(_DWORD *)(a1 + 17900);
          if ( (_UNKNOWN *)a1 != &MiSystemPartition )
          {
            return 0LL;
          }
          if ( (v10 & 1) == 0 )
          {
            if ( (unsigned int)MiIssuePageExtendRequest(a1, a2, 8, 0) )
            {
              goto LABEL_54;
            }
LABEL_44:
            MiCauseOverCommitPopup(a1);
            return 0LL;
          }
          MiIssuePageExtendRequest(a1, a2, 10, 0);
        }
        else
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          if ( (v10 & 1) == 0 )
          {
            if ( (unsigned int)MiIssuePageExtendRequest(a1, a2, 0, 0xFFu) )
            {
              continue;
            }
            ++*(_DWORD *)(a1 + 17896);
            goto LABEL_44;
          }
          ++*(_DWORD *)(a1 + 17904);
          MiIssuePageExtendRequest(a1, 0x1000uLL, 2, 0);
        }
        return 0LL;
      }
LABEL_50:
      if ( (v10 & 4) == 0 )
      {
LABEL_28:
        if ( (v10 & 2) == 0 )
        {
          ++*(_DWORD *)(a1 + 17908);
          if ( (v10 & 1) == 0 )
          {
            MiCauseOverCommitPopup(a1);
          }
          MiPulseCommitSignal(a1);
        }
        return 0LL;
      }
      if ( !v11 )
      {
        ++dword_140C67FF4;
      }
LABEL_53:
      if ( a2 )
      {
        break;
      }
LABEL_54:
      v17 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 17576), v13, v12);
      if ( v12 == v17 )
      {
        v18 = *(_QWORD *)(a1 + 16416);
        v19 = a2 + v17;
        if ( v19 >= v18 && v12 < v18 || (v20 = *(_QWORD *)(a1 + 16408), v12 < v20) && v19 >= v20 )
        {
          MiSyncCommitSignals(a1, 0LL, a3, a4);
        }
        if ( v19 > *(_QWORD *)(a1 + 0x4000) )
        {
          *(_QWORD *)(a1 + 0x4000) = v19;
        }
        if ( (v10 & 2) != 0 )
        {
          return 1LL;
        }
        v21 = *(_QWORD *)(a1 + 17816);
        v22 = v21 / 0xA;
        if ( v19 >= 9 * (v21 / 0xA) )
        {
          v23 = v19 <= v21;
          if ( v19 >= v21 )
          {
            goto LABEL_67;
          }
          if ( v21 - v19 < 0x400000 )
          {
            v23 = v19 <= v21;
LABEL_67:
            if ( v23 )
            {
              v24 = *(_QWORD *)(a1 + 16392);
              if ( v21 < v24 && v19 < v24 )
              {
                if ( v22 > 0x40000 )
                {
                  v22 = 0x40000LL;
                }
                v25 = v24 - v21;
                v26 = v21 - v19 + v22;
                if ( v26 <= v25 )
                {
                  v25 = v26;
                }
                MiIssuePageExtendRequest(a1, v25, 2, 0);
              }
            }
          }
        }
        if ( (_UNKNOWN *)a1 == &MiSystemPartition )
        {
          if ( (v10 & 1) == 0 && v19 >= *(_QWORD *)(a1 + 16416) && v21 == *(_QWORD *)(a1 + 16392) )
          {
            MiFreeExcessSegments();
          }
          v27 = CurrentPrcb->CachedCommit;
          if ( v27 < 0x80 )
          {
            v28 = v19;
            v29 = 256 - v27 + v19;
            if ( v29 > v28 && v11 + v29 > v28 && v11 + v29 <= v21 )
            {
              MiReplenishLocalCommit(a1, (__int64)CurrentPrcb, v28, 256 - v27);
            }
          }
        }
        return 1LL;
      }
    }
    if ( !(unsigned int)MiConsumeOverCommit((KSPIN_LOCK *)a1, a2, v11) )
    {
      a3 = v31;
      continue;
    }
    return 1LL;
  }
}
