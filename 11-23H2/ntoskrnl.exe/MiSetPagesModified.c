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
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 CommittedPages; // r14
  __int64 v20; // rcx
  unsigned __int64 v21; // r15
  ULONG_PTR v22; // rbx
  struct _KTHREAD *v23; // r15
  __int64 v24; // r14
  unsigned int AbEntrySummary; // eax
  unsigned int v26; // ecx
  struct _KPRCB *CurrentPrcb; // r8
  signed __int32 *SchedulerAssist; // rdx
  signed __int32 v29; // eax
  signed __int32 v30; // ett
  int SessionId; // eax
  __int64 v32; // rcx
  $BE8551F3C114A96E87D3A3CCB9AD3082 *v34; // rdx
  char v35; // [rsp+30h] [rbp-128h]
  __int64 v36; // [rsp+38h] [rbp-120h]
  __int64 v37; // [rsp+40h] [rbp-118h]
  unsigned __int64 v38; // [rsp+40h] [rbp-118h]
  unsigned int v39; // [rsp+48h] [rbp-110h]
  unsigned __int64 v40; // [rsp+58h] [rbp-100h]
  __int64 v41; // [rsp+60h] [rbp-F8h]
  int v42; // [rsp+70h] [rbp-E8h] BYREF
  __int64 v43; // [rsp+78h] [rbp-E0h]
  __int64 v44; // [rsp+80h] [rbp-D8h]
  __int64 v45; // [rsp+88h] [rbp-D0h]
  _QWORD v46[6]; // [rsp+90h] [rbp-C8h] BYREF
  unsigned __int64 v47; // [rsp+C0h] [rbp-98h]
  unsigned __int64 v48; // [rsp+C8h] [rbp-90h] BYREF
  unsigned __int64 v49; // [rsp+D0h] [rbp-88h]
  _QWORD v50[10]; // [rsp+E0h] [rbp-78h] BYREF

  v48 = 0LL;
  memset(v50, 0, sizeof(v50));
  v4 = *(_QWORD *)(qword_140C67488 + 8LL * (*(_WORD *)(a1 + 60) & 0x3FF));
  v44 = v4;
  v45 = *(_QWORD *)a1;
  v46[2] = v45;
  v5 = *(unsigned int *)(v45 + 8);
  v46[3] = v5;
  if ( !(unsigned int)MiChargeCommit(v4, (unsigned int)v5, 0) )
  {
    return 3221225773LL;
  }
  v40 = *(_QWORD *)(a1 + 136);
  v47 = v40 + 8 * v5;
  CurrentThread = KeGetCurrentThread();
  v46[1] = CurrentThread;
  EffectivePagePriorityThread = MiGetEffectivePagePriorityThread((__int64)CurrentThread);
  if ( EffectivePagePriorityThread > 5 )
  {
    EffectivePagePriorityThread = 5;
  }
  MiPrefetchControlArea(a1, CLFS_LSN_NULL_EXT, 0LL, EffectivePagePriorityThread, 0, a2);
  v9 = MiMapImageInSystemSpace((__int64 *)a1, 3, (__int64)v50);
  if ( v9 >= 0 )
  {
    v36 = v50[3];
    v10 = v50[0];
    v41 = v50[0];
    v11 = ((v50[0] >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v12 = 0LL;
    v43 = 0LL;
    v13 = v40;
    while ( 1 )
    {
      v46[5] = v10;
      v46[4] = v11;
      if ( v13 >= v47 )
      {
        break;
      }
      v46[0] = MI_READ_PTE_LOCK_FREE(v13);
      if ( v46[0] )
      {
        while ( 1 )
        {
          v35 = MiLockWorkingSetShared(v36);
          valid = MiLockLowestValidPageTable(v36, v11, &v48);
          v49 = valid;
          if ( valid == ((v11 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL && (*(_BYTE *)v11 & 1) != 0 )
          {
            break;
          }
          MiUnlockPageTableInternal(v36, valid);
          LOBYTE(v18) = v35;
          MiUnlockWorkingSetShared(v36, v18);
        }
        v37 = ++v12;
        v43 = v12;
        v46[0] = MI_READ_PTE_LOCK_FREE(v11);
        v15 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)v46) >> 12) & 0xFFFFFFFFFFLL)
            - 0x220000000000LL;
        if ( *(__int64 *)(v15 + 40) < 0 )
        {
          v16 = 0LL;
          v42 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v15 + 24), 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx(&v42);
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
          v12 = v37;
        }
        MiUnlockPageTableInternal(v36, v49);
        LOBYTE(v17) = v35;
        MiUnlockWorkingSetShared(v36, v17);
      }
      v13 = v40 + 8;
      v40 += 8LL;
      v11 += 8LL;
      v10 = v41 + 4096;
      v41 += 4096LL;
    }
    MiUnmapImageInSystemSpace(v50);
    CommittedPages = MiGetCommittedPages((_QWORD *)a1);
    v20 = CommittedPages - v12;
    v21 = CommittedPages - v12 + v5;
    if ( v21 )
    {
      MiReturnCommit(v44, v21);
    }
    v38 = v12 - CommittedPages;
    if ( v12 != CommittedPages )
    {
      --CurrentThread->SpecialApcDisable;
      v22 = v45 + 40;
      v23 = KeGetCurrentThread();
      v24 = 0LL;
      _disable();
      AbEntrySummary = v23->AbEntrySummary;
      if ( v23->AbEntrySummary || (AbEntrySummary = KiAbTryReclaimOrphanedEntries(v20, (__int64)v23)) != 0 )
      {
        _BitScanForward(&v26, AbEntrySummary);
        v39 = v26;
        v23->AbEntrySummary = AbEntrySummary & ~(1 << v26);
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
        if ( SchedulerAssist )
        {
          _m_prefetchw(SchedulerAssist);
          v29 = *SchedulerAssist;
          do
          {
            v30 = v29;
            v29 = _InterlockedCompareExchange(SchedulerAssist, v29 & 0xFFDFFFFF, v29);
          }
          while ( v30 != v29 );
          if ( (v29 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick(CurrentPrcb);
          }
        }
        _enable();
        v24 = (__int64)(&v23[1].Process + 12 * v39);
        if ( v22 - qword_140C65AA8 >= 0x8000000000LL )
        {
          SessionId = -1;
        }
        else
        {
          SessionId = MmGetSessionIdEx((__int64)v23->ApcState.Process);
        }
        *(_DWORD *)(v24 + 8) = SessionId;
        *(_QWORD *)v24 = v22 & 0x7FFFFFFFFFFFFFFCLL;
      }
      if ( _interlockedbittestandset64((volatile signed __int32 *)v22, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(v22, v24, v22);
      }
      if ( v24 )
      {
        *(_BYTE *)(v24 + 18) = 1;
      }
      MiUpdateControlAreaCommitCount(a1, v38);
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v22, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)v22);
      }
      KeAbPostRelease(v22);
      if ( CurrentThread->SpecialApcDisable++ == -1 )
      {
        v34 = &CurrentThread->152;
        if ( ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v34->ApcState.ApcListHead[0].Flink != v34 )
        {
          KiCheckForKernelApcDelivery(v32, v34);
        }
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
