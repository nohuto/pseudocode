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
  __int64 v6; // r9
  struct _KTHREAD *CurrentThread; // r12
  unsigned int EffectivePagePriorityThread; // eax
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // r14d
  __int64 v13; // rcx
  unsigned __int64 v14; // r14
  __int64 v15; // rbx
  unsigned __int64 v16; // rax
  unsigned __int64 valid; // rax
  unsigned __int64 v18; // r13
  unsigned __int64 v19; // rbx
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 CommittedPages; // r14
  __int64 v25; // rcx
  unsigned __int64 v26; // r15
  ULONG_PTR v27; // rbx
  struct _KTHREAD *v28; // r15
  __int64 v29; // r14
  unsigned int AbEntrySummary; // eax
  unsigned int v31; // ecx
  struct _KPRCB *CurrentPrcb; // r8
  signed __int32 *SchedulerAssist; // rdx
  signed __int32 v34; // eax
  signed __int32 v35; // ett
  int SessionId; // eax
  __int64 v37; // rcx
  $BE8551F3C114A96E87D3A3CCB9AD3082 *v39; // rdx
  char v40; // [rsp+30h] [rbp-128h]
  __int64 v41; // [rsp+38h] [rbp-120h]
  __int64 v42; // [rsp+40h] [rbp-118h]
  unsigned __int64 v43; // [rsp+40h] [rbp-118h]
  unsigned int v44; // [rsp+48h] [rbp-110h]
  unsigned __int64 v45; // [rsp+58h] [rbp-100h]
  __int64 v46; // [rsp+60h] [rbp-F8h]
  int v47; // [rsp+70h] [rbp-E8h] BYREF
  __int64 v48; // [rsp+78h] [rbp-E0h]
  __int64 v49; // [rsp+80h] [rbp-D8h]
  __int64 v50; // [rsp+88h] [rbp-D0h]
  _QWORD v51[6]; // [rsp+90h] [rbp-C8h] BYREF
  unsigned __int64 v52; // [rsp+C0h] [rbp-98h]
  unsigned __int64 v53; // [rsp+C8h] [rbp-90h] BYREF
  unsigned __int64 v54; // [rsp+D0h] [rbp-88h]
  _QWORD v55[10]; // [rsp+E0h] [rbp-78h] BYREF

  v53 = 0LL;
  memset(v55, 0, sizeof(v55));
  v4 = *(_QWORD *)(qword_140C67488 + 8LL * (*(_WORD *)(a1 + 60) & 0x3FF));
  v49 = v4;
  v50 = *(_QWORD *)a1;
  v51[2] = v50;
  v5 = *(unsigned int *)(v50 + 8);
  v51[3] = v5;
  if ( !(unsigned int)MiChargeCommit(v4, (unsigned int)v5, 0LL, v6) )
  {
    return 3221225773LL;
  }
  v45 = *(_QWORD *)(a1 + 136);
  v52 = v45 + 8 * v5;
  CurrentThread = KeGetCurrentThread();
  v51[1] = CurrentThread;
  EffectivePagePriorityThread = MiGetEffectivePagePriorityThread((__int64)CurrentThread);
  if ( EffectivePagePriorityThread > 5 )
  {
    EffectivePagePriorityThread = 5;
  }
  MiPrefetchControlArea(a1, CLFS_LSN_NULL_EXT, 0LL, EffectivePagePriorityThread, 0, a2);
  v12 = MiMapImageInSystemSpace((__int64 *)a1, 3, (__int64)v55);
  if ( v12 >= 0 )
  {
    v41 = v55[3];
    v13 = v55[0];
    v46 = v55[0];
    v14 = ((v55[0] >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v15 = 0LL;
    v48 = 0LL;
    v16 = v45;
    while ( 1 )
    {
      v51[5] = v13;
      v51[4] = v14;
      if ( v16 >= v52 )
      {
        break;
      }
      v51[0] = MI_READ_PTE_LOCK_FREE(v16);
      if ( v51[0] )
      {
        while ( 1 )
        {
          v40 = MiLockWorkingSetShared(v41);
          valid = MiLockLowestValidPageTable(v41, v14, &v53);
          v54 = valid;
          if ( valid == ((v14 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL && (*(_BYTE *)v14 & 1) != 0 )
          {
            break;
          }
          MiUnlockPageTableInternal(v41, valid);
          LOBYTE(v21) = v40;
          MiUnlockWorkingSetShared(v41, v21);
        }
        v42 = ++v15;
        v48 = v15;
        v51[0] = MI_READ_PTE_LOCK_FREE(v14);
        v18 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)v51) >> 12) & 0xFFFFFFFFFFLL)
            - 0x220000000000LL;
        if ( *(__int64 *)(v18 + 40) < 0 )
        {
          v19 = 0LL;
          v47 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v18 + 24), 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx(&v47);
            }
            while ( *(__int64 *)(v18 + 24) < 0 );
          }
          if ( (!_bittest64((const signed __int64 *)(v18 + 16), 0xAu) & (unsigned __int8)~(*(_BYTE *)(v18 + 34) >> 3)) != 0 )
          {
            v19 = MiCapturePageFileInfoInline((unsigned __int64 *)(v18 + 16), 1, 0);
          }
          *(_BYTE *)(v18 + 34) |= 0x10u;
          _InterlockedAnd64((volatile signed __int64 *)(v18 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          if ( v19 )
          {
            MiReleasePageFileInfo(*(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v18 + 40) >> 43) & 0x3FFLL)), v19, 1);
          }
          v15 = v42;
        }
        MiUnlockPageTableInternal(v41, v54);
        LOBYTE(v20) = v40;
        MiUnlockWorkingSetShared(v41, v20);
      }
      v16 = v45 + 8;
      v45 += 8LL;
      v14 += 8LL;
      v13 = v46 + 4096;
      v46 += 4096LL;
    }
    MiUnmapImageInSystemSpace(v55);
    CommittedPages = MiGetCommittedPages((_QWORD *)a1);
    v25 = CommittedPages - v15;
    v26 = CommittedPages - v15 + v5;
    if ( v26 )
    {
      MiReturnCommit(v49, v26, v22, v23);
    }
    v43 = v15 - CommittedPages;
    if ( v15 != CommittedPages )
    {
      --CurrentThread->SpecialApcDisable;
      v27 = v50 + 40;
      v28 = KeGetCurrentThread();
      v29 = 0LL;
      _disable();
      AbEntrySummary = v28->AbEntrySummary;
      if ( v28->AbEntrySummary || (AbEntrySummary = KiAbTryReclaimOrphanedEntries(v25, (__int64)v28)) != 0 )
      {
        _BitScanForward(&v31, AbEntrySummary);
        v44 = v31;
        v28->AbEntrySummary = AbEntrySummary & ~(1 << v31);
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
        if ( SchedulerAssist )
        {
          _m_prefetchw(SchedulerAssist);
          v34 = *SchedulerAssist;
          do
          {
            v35 = v34;
            v34 = _InterlockedCompareExchange(SchedulerAssist, v34 & 0xFFDFFFFF, v34);
          }
          while ( v35 != v34 );
          if ( (v34 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick(CurrentPrcb);
          }
        }
        _enable();
        v29 = (__int64)(&v28[1].Process + 12 * v44);
        if ( v27 - qword_140C65AA8 >= 0x8000000000LL )
        {
          SessionId = -1;
        }
        else
        {
          SessionId = MmGetSessionIdEx((__int64)v28->ApcState.Process);
        }
        *(_DWORD *)(v29 + 8) = SessionId;
        *(_QWORD *)v29 = v27 & 0x7FFFFFFFFFFFFFFCLL;
      }
      if ( _interlockedbittestandset64((volatile signed __int32 *)v27, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(v27, v29, v27);
      }
      if ( v29 )
      {
        *(_BYTE *)(v29 + 18) = 1;
      }
      MiUpdateControlAreaCommitCount(a1, v43);
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v27, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)v27);
      }
      KeAbPostRelease(v27);
      if ( CurrentThread->SpecialApcDisable++ == -1 )
      {
        v39 = &CurrentThread->152;
        if ( ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v39->ApcState.ApcListHead[0].Flink != v39 )
        {
          KiCheckForKernelApcDelivery(v37, v39);
        }
      }
    }
    MiDeleteFileExtents(a1);
    return 0LL;
  }
  else
  {
    MiReturnCommit(v4, v5, v10, v11);
    return (unsigned int)v12;
  }
}
