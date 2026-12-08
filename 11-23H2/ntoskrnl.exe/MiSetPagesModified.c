/*
 * XREFs of MiSetPagesModified
 * Callers:
 *     MiCreateNewSection
 * Callees:
 *     __security_check_cookie
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeYieldProcessorEx
 *     KiAbThreadRemoveBoostsSlow
 *     KiAbTryReclaimOrphanedEntries
 *     KiCheckForKernelApcDelivery
 *     KiRemoveSystemWorkPriorityKick
 *     memset
 *     MI_READ_PTE_LOCK_FREE
 *     MiCapturePageFileInfoInline
 *     MiChargeCommit
 *     MiDeleteFileExtents
 *     MiGetCommittedPages
 *     MiGetEffectivePagePriorityThread
 *     MiLockLowestValidPageTable
 *     MiLockWorkingSetShared
 *     MiMapImageInSystemSpace
 *     MiPrefetchControlArea
 *     MiReferenceControlAreaFileWithTag
 *     MiReleasePageFileInfo
 *     MiReturnCommit
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiUnmapImageInSystemSpace
 *     MiUpdateControlAreaCommitCount
 *     MmGetSessionIdEx
 *     ObFastDereferenceObjectDeferDelete
 */

__int64 __fastcall MiSetPagesModified(__int64 a1, unsigned int a2)
{
  __int64 v4; // rbx
  unsigned __int64 v5; // r15
  struct _KTHREAD *CurrentThread; // r12
  unsigned int EffectivePagePriorityThread; // eax
  int v9; // r14d
  __int64 v10; // rcx
  unsigned __int64 v11; // r14
  __int64 v12; // rbx
  unsigned __int64 v13; // rax
  unsigned __int64 valid; // rax
  unsigned __int64 v15; // r13
  unsigned __int64 v16; // rbx
  __int64 CommittedPages; // r14
  __int64 v18; // rcx
  unsigned __int64 v19; // r15
  ULONG_PTR v20; // rbx
  struct _KTHREAD *v21; // r15
  __int64 v22; // r14
  unsigned int AbEntrySummary; // eax
  unsigned int v24; // ecx
  struct _KPRCB *CurrentPrcb; // r8
  signed __int32 *SchedulerAssist; // rdx
  signed __int32 v27; // eax
  signed __int32 v28; // ett
  int SessionId; // eax
  bool v30; // zf
  unsigned __int8 v31; // [rsp+30h] [rbp-128h]
  _KPROCESS *v32; // [rsp+38h] [rbp-120h]
  __int64 v33; // [rsp+40h] [rbp-118h]
  unsigned __int64 v34; // [rsp+40h] [rbp-118h]
  unsigned int v35; // [rsp+48h] [rbp-110h]
  unsigned __int64 v36; // [rsp+58h] [rbp-100h]
  __int64 v37; // [rsp+60h] [rbp-F8h]
  int v38; // [rsp+70h] [rbp-E8h] BYREF
  __int64 v39; // [rsp+78h] [rbp-E0h]
  __int64 v40; // [rsp+80h] [rbp-D8h]
  __int64 v41; // [rsp+88h] [rbp-D0h]
  _QWORD v42[6]; // [rsp+90h] [rbp-C8h] BYREF
  unsigned __int64 v43; // [rsp+C0h] [rbp-98h]
  unsigned __int64 v44; // [rsp+C8h] [rbp-90h] BYREF
  unsigned __int64 v45; // [rsp+D0h] [rbp-88h]
  _QWORD v46[10]; // [rsp+E0h] [rbp-78h] BYREF

  v44 = 0LL;
  memset(v46, 0, sizeof(v46));
  v4 = *(_QWORD *)(qword_140C67488 + 8LL * (*(_WORD *)(a1 + 60) & 0x3FF));
  v40 = v4;
  v41 = *(_QWORD *)a1;
  v42[2] = v41;
  v5 = *(unsigned int *)(v41 + 8);
  v42[3] = v5;
  if ( !(unsigned int)MiChargeCommit(v4, (unsigned int)v5, 0) )
  {
    return 3221225773LL;
  }
  v36 = *(_QWORD *)(a1 + 136);
  v43 = v36 + 8 * v5;
  CurrentThread = KeGetCurrentThread();
  v42[1] = CurrentThread;
  EffectivePagePriorityThread = MiGetEffectivePagePriorityThread((__int64)CurrentThread);
  if ( EffectivePagePriorityThread > 5 )
  {
    EffectivePagePriorityThread = 5;
  }
  MiPrefetchControlArea(a1, CLFS_LSN_NULL_EXT[0], 0LL, EffectivePagePriorityThread, 0, a2);
  v9 = MiMapImageInSystemSpace((__int64 *)a1, 3, (__int64)v46);
  if ( v9 >= 0 )
  {
    v32 = (_KPROCESS *)v46[3];
    v10 = v46[0];
    v37 = v46[0];
    v11 = ((v46[0] >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v12 = 0LL;
    v39 = 0LL;
    v13 = v36;
    while ( 1 )
    {
      v42[5] = v10;
      v42[4] = v11;
      if ( v13 >= v43 )
      {
        break;
      }
      v42[0] = MI_READ_PTE_LOCK_FREE(v13);
      if ( v42[0] )
      {
        while ( 1 )
        {
          v31 = MiLockWorkingSetShared(v32);
          valid = MiLockLowestValidPageTable((__int64)v32, v11, &v44);
          v45 = valid;
          if ( valid == ((v11 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL && (*(_BYTE *)v11 & 1) != 0 )
          {
            break;
          }
          MiUnlockPageTableInternal((__int64)v32, valid);
          MiUnlockWorkingSetShared((__int64)v32, v31);
        }
        v33 = ++v12;
        v39 = v12;
        v42[0] = MI_READ_PTE_LOCK_FREE(v11);
        v15 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)v42) >> 12) & 0xFFFFFFFFFFLL)
            - 0x220000000000LL;
        if ( *(__int64 *)(v15 + 40) < 0 )
        {
          v16 = 0LL;
          v38 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v15 + 24), 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx(&v38);
            }
            while ( *(__int64 *)(v15 + 24) < 0 );
          }
          if ( (!_bittest64((const signed __int64 *)(v15 + 16), 0xAu) & (unsigned __int8)~(*(_BYTE *)(v15 + 34) >> 3)) != 0 )
          {
            v16 = MiCapturePageFileInfoInline((unsigned __int64 *)(v15 + 16), 1, 0);
          }
          *(_BYTE *)(v15 + 34) |= 0x10u;
          _InterlockedAnd64((volatile signed __int64 *)(v15 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          if ( v16 )
          {
            MiReleasePageFileInfo(*(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v15 + 40) >> 43) & 0x3FFLL)), v16, 1);
          }
          v12 = v33;
        }
        MiUnlockPageTableInternal((__int64)v32, v45);
        MiUnlockWorkingSetShared((__int64)v32, v31);
      }
      v13 = v36 + 8;
      v36 += 8LL;
      v11 += 8LL;
      v10 = v37 + 4096;
      v37 += 4096LL;
    }
    MiUnmapImageInSystemSpace(v46);
    CommittedPages = MiGetCommittedPages((_QWORD *)a1);
    v18 = CommittedPages - v12;
    v19 = CommittedPages - v12 + v5;
    if ( v19 )
    {
      MiReturnCommit(v40, v19);
    }
    v34 = v12 - CommittedPages;
    if ( v12 != CommittedPages )
    {
      --CurrentThread->SpecialApcDisable;
      v20 = v41 + 40;
      v21 = KeGetCurrentThread();
      v22 = 0LL;
      _disable();
      AbEntrySummary = v21->AbEntrySummary;
      if ( v21->AbEntrySummary || (AbEntrySummary = KiAbTryReclaimOrphanedEntries(v18, v21)) != 0 )
      {
        _BitScanForward(&v24, AbEntrySummary);
        v35 = v24;
        v21->AbEntrySummary = AbEntrySummary & ~(1 << v24);
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
        if ( SchedulerAssist )
        {
          _m_prefetchw(SchedulerAssist);
          v27 = *SchedulerAssist;
          do
          {
            v28 = v27;
            v27 = _InterlockedCompareExchange(SchedulerAssist, v27 & 0xFFDFFFFF, v27);
          }
          while ( v28 != v27 );
          if ( (v27 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
        _enable();
        v22 = (__int64)(&v21[1].Process + 12 * v35);
        if ( v20 - qword_140C65AA8 >= 0x8000000000LL )
        {
          SessionId = -1;
        }
        else
        {
          SessionId = MmGetSessionIdEx((__int64)v21->ApcState.Process);
        }
        *(_DWORD *)(v22 + 8) = SessionId;
        *(_QWORD *)v22 = v20 & 0x7FFFFFFFFFFFFFFCLL;
      }
      if ( _interlockedbittestandset64((volatile signed __int32 *)v20, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v20, (__int64 *)v22, v20);
      }
      if ( v22 )
      {
        *(_BYTE *)(v22 + 18) = 1;
      }
      MiUpdateControlAreaCommitCount(a1, v34);
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v20, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((_EX_RUNDOWN_REF *)v20);
      }
      KeAbPostRelease(v20);
      v30 = CurrentThread->SpecialApcDisable++ == -1;
      if ( v30
        && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
      {
        KiCheckForKernelApcDelivery();
      }
    }
    MiDeleteFileExtents(a1);
    return 0LL;
  }
  else
  {
    MiReturnCommit(v4, v5);
    return (unsigned int)v9;
  }
}
