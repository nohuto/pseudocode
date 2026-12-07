/*
 * XREFs of CcSetDirtyInMask
 * Callers:
 *     CcMapAndCopyInToCache
 *     CcMdlWriteComplete2
 *     CcPrepareMdlWrite
 *     CcPurgeAndClearCacheSection
 *     CcReleaseByteRangeFromWrite
 *     CcSetDirtyPinnedData
 * Callees:
 *     _guard_dispatch_icall
 *     CcAdjustWriteBehindThreadPoolIfNeeded
 *     CcAllocateInitializeMbcb
 *     CcInsertIntoDirtySharedCacheMapList
 *     CcScheduleLazyWriteScan
 *     ExAcquireFastMutex
 *     ExAllocatePoolWithTag
 *     ExpAcquireFastMutexContended
 *     ExpReleaseFastMutexContended
 *     ExReleaseFastMutex
 *     KeAbPostRelease
 *     KeAcquireInStackQueuedSpinLock
 *     KeBugCheckEx
 *     KiAbTryReclaimOrphanedEntries
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiHaltOnAddressWakeEntireList
 *     KiReleaseQueuedSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 *     memset
 *     MmGetSessionIdEx
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 */

int __fastcall CcSetDirtyInMask(__int64 a1, __int64 *a2, unsigned int a3, struct _KTHREAD *a4)
{
  __int64 v4; // rbx
  __int64 v5; // r9
  __int64 v7; // rax
  _SLIST_ENTRY *v8; // rsi
  int v9; // r12d
  int v10; // r8d
  __int64 SchedulerSubNode; // rcx
  PSLIST_ENTRY InitializeMbcb; // rax
  int v13; // r8d
  __int64 v14; // r15
  __int64 v15; // r14
  __int64 v16; // rax
  signed __int64 v17; // r14
  struct _KTHREAD *CurrentThread; // rsi
  ULONG_PTR v19; // r13
  unsigned int AbEntrySummary; // eax
  unsigned int v21; // ecx
  struct _KPRCB *v22; // rcx
  signed __int32 *v23; // r8
  int SessionId; // eax
  unsigned __int8 v25; // si
  PSLIST_ENTRY v26; // rbx
  _SLIST_ENTRY *v27; // rdx
  signed __int64 v28; // rbx
  PSLIST_ENTRY v29; // r12
  PSLIST_ENTRY v30; // rsi
  _SLIST_ENTRY *Next; // rcx
  _SLIST_ENTRY *v32; // rcx
  _BYTE *v33; // rbx
  volatile __int64 *v34; // r8
  unsigned __int8 v35; // dl
  _QWORD *v36; // rdx
  PSLIST_ENTRY v37; // r8
  _DWORD *v38; // rdx
  int v39; // ebx
  unsigned int v40; // r8d
  __int64 v41; // rcx
  int v42; // eax
  __int64 v43; // r15
  __int64 v44; // rsi
  _BYTE *v45; // r14
  _BYTE *v46; // r9
  _QWORD *v47; // r11
  _QWORD *v48; // r8
  unsigned __int64 v49; // rdx
  __int64 v50; // rax
  __int64 v51; // rax
  unsigned __int64 v52; // rsi
  ULONG_PTR v53; // rbx
  __int64 v54; // rcx
  bool v55; // zf
  unsigned __int64 v56; // rdi
  signed __int32 v57; // eax
  signed __int32 v58; // eax
  signed __int32 v59; // ett
  _DWORD *v60; // r11
  __int64 v61; // r9
  _SLIST_ENTRY *v62; // rcx
  _SLIST_ENTRY *v63; // rcx
  PSLIST_ENTRY v64; // rbx
  struct _KTHREAD *v65; // r10
  PSLIST_ENTRY v66; // rsi
  _SLIST_ENTRY *v67; // rax
  PSLIST_ENTRY v68; // rax
  PSLIST_ENTRY *v69; // rdx
  _SLIST_ENTRY *v70; // rcx
  _SLIST_ENTRY *v71; // rdx
  _SLIST_ENTRY **v72; // r8
  struct _KPRCB *v73; // r10
  _DWORD *v74; // r9
  int v75; // eax
  _BYTE *v76; // r14
  int v77; // eax
  __int64 v78; // rdx
  __int64 v79; // r8
  __int64 v80; // r9
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v85; // eax
  __int64 v86; // rdx
  __int64 v87; // r8
  __int64 v88; // r9
  unsigned __int64 v89; // rdi
  struct _KPRCB *v90; // r10
  _DWORD *v91; // r9
  unsigned __int8 v92; // cl
  struct _KPRCB *v93; // r9
  int v94; // eax
  _DWORD *v95; // r8
  signed __int32 v97[8]; // [rsp+0h] [rbp-69h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+30h] [rbp-39h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-31h] BYREF
  PSLIST_ENTRY v100; // [rsp+50h] [rbp-19h]
  unsigned int v101; // [rsp+58h] [rbp-11h]
  int v102; // [rsp+5Ch] [rbp-Dh]
  _BYTE *v103; // [rsp+60h] [rbp-9h]
  __int64 v104; // [rsp+68h] [rbp-1h]
  signed __int64 v105; // [rsp+70h] [rbp+7h]
  signed __int64 v106; // [rsp+78h] [rbp+Fh]
  __int64 v107; // [rsp+88h] [rbp+1Fh]
  __int64 retaddr; // [rsp+C8h] [rbp+5Fh]
  unsigned int v110; // [rsp+E0h] [rbp+77h]

  v4 = 0LL;
  v5 = a3;
  ListEntry = 0LL;
  v7 = *a2;
  v110 = 0;
  v107 = a3;
  v8 = 0LL;
  v9 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( ((v7 ^ (v7 + a3 - 1LL)) & 0xFFFFFFFFFE000000uLL) != 0 )
  {
    KeBugCheckEx(0x34u, 0xCECuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  v10 = *(_DWORD *)(a1 + 152);
  SchedulerSubNode = (__int64)KeGetCurrentPrcb()->SchedulerSubNode;
  LODWORD(InitializeMbcb) = *(unsigned __int16 *)(SchedulerSubNode + 138);
  *(_DWORD *)(a1 + 556) = (_DWORD)InitializeMbcb;
  v13 = v10 & 0x40000000;
  if ( v13 )
  {
    SchedulerSubNode = v5 + *a2;
    if ( SchedulerSubNode <= *(_QWORD *)(a1 + 48) )
    {
      return (int)InitializeMbcb;
    }
  }
  v14 = *a2 >> 12;
  v15 = *a2 - 1;
  v105 = v14;
  v16 = *(_QWORD *)(a1 + 32);
  v17 = (v5 + v15) >> 12;
  v106 = v17;
  if ( v16 / 4096 <= v17 )
  {
    KeBugCheckEx(0x34u, 0xD15uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  v104 = *(_QWORD *)(a1 + 536);
  if ( CcEnablePerVolumeLazyWriter )
  {
    v103 = *(_BYTE **)(a1 + 600);
  }
  else
  {
    v103 = 0LL;
  }
  if ( v13 )
  {
    v19 = a1 + 288;
    ExAcquireFastMutex((PFAST_MUTEX)(a1 + 288));
LABEL_71:
    v53 = v19;
    v54 = *a2 + v107;
    if ( v54 > *(_QWORD *)(a1 + 48) )
    {
      v55 = (*(_DWORD *)(a1 + 152) & 0x40000000) == 0;
      *(_QWORD *)(a1 + 48) = v54;
      if ( !v55 )
      {
        v76 = (_BYTE *)v104;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v104 + 768), &LockHandle);
        v77 = *(_DWORD *)(a1 + 152);
        if ( (v77 & 0x400) == 0 )
        {
          *(_DWORD *)(a1 + 152) = v77 | 0x400;
        }
        CcInsertIntoDirtySharedCacheMapList(a1);
        CcScheduleLazyWriteScan(v76, v103, 0, 0);
        KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v78, v79, v80);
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
            v85 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
            v55 = (v85 & SchedulerAssist[5]) == 0;
            SchedulerAssist[5] &= v85;
            if ( v55 )
            {
              KiRemoveSystemWorkPriorityKick(CurrentPrcb);
            }
          }
        }
        __writecr8(OldIrql);
        v53 = v19;
      }
    }
    goto LABEL_73;
  }
  while ( 1 )
  {
    while ( 1 )
    {
      if ( *(_QWORD *)(a1 + 32) > 0x300000uLL )
      {
        ++dword_140CF8914;
        InitializeMbcb = RtlpInterlockedPopEntrySList(&CcBitmapLookasideList);
        if ( !InitializeMbcb )
        {
          ++dword_140CF8918;
          InitializeMbcb = (PSLIST_ENTRY)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_140CF8930)(
                                           (unsigned int)dword_140CF8924,
                                           (unsigned int)dword_140CF892C,
                                           (unsigned int)dword_140CF8928);
          if ( !InitializeMbcb )
          {
            ++CcDbgNumberOfFailedBitmapAllocations;
            v19 = a1 + 288;
            goto LABEL_163;
          }
        }
        ListEntry = InitializeMbcb;
      }
      CurrentThread = KeGetCurrentThread();
      v9 = 1;
      v102 = 1;
      v19 = a1 + 288;
      v101 = 0;
      _disable();
      AbEntrySummary = CurrentThread->AbEntrySummary;
      if ( CurrentThread->AbEntrySummary
        || (AbEntrySummary = KiAbTryReclaimOrphanedEntries(SchedulerSubNode, (__int64)CurrentThread)) != 0 )
      {
        _BitScanForward(&v21, AbEntrySummary);
        v101 = v21;
        CurrentThread->AbEntrySummary = AbEntrySummary & ~(1 << v21);
        v22 = KeGetCurrentPrcb();
        v23 = (signed __int32 *)v22->SchedulerAssist;
        if ( v23 )
        {
          _m_prefetchw(v23);
          v58 = *v23;
          do
          {
            v59 = v58;
            v58 = _InterlockedCompareExchange(v23, v58 & 0xFFDFFFFF, v58);
          }
          while ( v59 != v58 );
          if ( (v58 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick(v22);
          }
        }
        _enable();
        v4 = (__int64)(&CurrentThread[1].Process + 12 * v101);
        if ( v19 - qword_140C65AA8 < 0x8000000000LL )
        {
          SessionId = MmGetSessionIdEx((__int64)CurrentThread->ApcState.Process);
        }
        else
        {
          SessionId = -1;
        }
        *(_DWORD *)(v4 + 8) = SessionId;
        *(_QWORD *)v4 = v19 & 0x7FFFFFFFFFFFFFFCLL;
      }
      v25 = KeGetCurrentIrql();
      __writecr8(1uLL);
      if ( !_interlockedbittestandreset((volatile signed __int32 *)v19, 0) )
      {
        ExpAcquireFastMutexContended(a1 + 288, (__int64 *)v4);
      }
      if ( v4 )
      {
        *(_BYTE *)(v4 + 18) = 1;
      }
      *(_QWORD *)(a1 + 296) = KeGetCurrentThread();
      *(_DWORD *)(a1 + 336) = v25;
      v26 = *(PSLIST_ENTRY *)(a1 + 168);
      v100 = v26;
      if ( !v26 )
      {
        InitializeMbcb = (PSLIST_ENTRY)CcAllocateInitializeMbcb();
        v100 = InitializeMbcb;
        v26 = InitializeMbcb;
        if ( !InitializeMbcb )
        {
          goto LABEL_163;
        }
        *(_QWORD *)(a1 + 168) = InitializeMbcb;
      }
      if ( v14 == v17 && v14 == *((_QWORD *)&v26[2].Next + 1) )
      {
        goto LABEL_70;
      }
      if ( (unsigned __int64)v17 < 0x300 || LOWORD(v26->Next) == 761 )
      {
        break;
      }
      v66 = ListEntry;
      memset(ListEntry, 0, 0x400uLL);
      if ( LODWORD(v26[5].Next) )
      {
        v67 = (_SLIST_ENTRY *)*((_QWORD *)&v26[5].Next + 1);
        *v66 = *v67;
        v66[1] = v67[1];
        v66[2] = v67[2];
        v66[3] = v67[3];
        v66[4] = v67[4];
        v66[5] = v67[5];
        memset(*((void **)&v26[5].Next + 1), 0, 0x60uLL);
      }
      v68 = v26 + 1;
      *((_QWORD *)&v26[5].Next + 1) = v66;
      v69 = (PSLIST_ENTRY *)*((_QWORD *)&v26[1].Next + 1);
      v70 = v26 + 6;
      ListEntry = 0LL;
      if ( *v69 != &v26[1] )
      {
        goto LABEL_151;
      }
      *((_QWORD *)&v26[6].Next + 1) = v69;
      v70->Next = v68;
      *v69 = v70;
      v71 = v26 + 9;
      *((_QWORD *)&v26[1].Next + 1) = v70;
      v26[7].Next = (_SLIST_ENTRY *)0x7FFFFFFFFFFFFFFFLL;
      *((_DWORD *)&v26[7].Next + 2) = -1;
      v72 = (_SLIST_ENTRY **)*((_QWORD *)&v26[1].Next + 1);
      if ( *v72 != v68 )
      {
        goto LABEL_151;
      }
      v71->Next = v68;
      *((_QWORD *)&v26[9].Next + 1) = v72;
      *v72 = v71;
      *((_QWORD *)&v26[1].Next + 1) = v71;
      v26[10].Next = (_SLIST_ENTRY *)0x7FFFFFFFFFFFFFFFLL;
      *((_DWORD *)&v26[10].Next + 2) = -1;
      LOWORD(v26->Next) = 761;
      ExReleaseFastMutex((PFAST_MUTEX)(a1 + 288));
      v4 = 0LL;
      v9 = 0;
    }
    InitializeMbcb = v26[1].Next;
    v27 = v26 + 1;
    v28 = v14 & 0xFFFFFFFFFFFFE000uLL;
    v29 = 0LL;
    v30 = v27;
    while ( 1 )
    {
      Next = InitializeMbcb[1].Next;
      if ( (_SLIST_ENTRY *)v28 == Next )
      {
        v29 = InitializeMbcb;
        goto LABEL_27;
      }
      if ( LODWORD(InitializeMbcb[2].Next) || v29 )
      {
        if ( v28 > (__int64)Next )
        {
          v30 = InitializeMbcb;
        }
      }
      else
      {
        v29 = InitializeMbcb;
      }
      InitializeMbcb = InitializeMbcb->Next;
      if ( InitializeMbcb == v27 )
      {
        break;
      }
      if ( v28 < (__int64)InitializeMbcb[1].Next && v29 )
      {
        goto LABEL_95;
      }
    }
    if ( v29 )
    {
LABEL_95:
      v62 = v29->Next;
      InitializeMbcb = (PSLIST_ENTRY)*((_QWORD *)&v29->Next + 1);
      if ( *(&v29->Next->Next + 1) == v29 && InitializeMbcb->Next == v29 )
      {
        InitializeMbcb->Next = v62;
        *((_QWORD *)&v62->Next + 1) = InitializeMbcb;
        goto LABEL_98;
      }
LABEL_151:
      __fastfail(3u);
    }
    InitializeMbcb = (PSLIST_ENTRY)ExAllocatePoolWithTag((POOL_TYPE)1536, 0x30uLL, 'rBcC');
    v29 = InitializeMbcb;
    if ( !InitializeMbcb )
    {
      break;
    }
LABEL_98:
    v63 = v30->Next;
    if ( *(&v30->Next->Next + 1) != v30 )
    {
      goto LABEL_151;
    }
    v29->Next = v63;
    *((_QWORD *)&v29->Next + 1) = v30;
    *((_QWORD *)&v63->Next + 1) = v29;
    v30->Next = v29;
    v55 = *((_QWORD *)&v29[2].Next + 1) == 0LL;
    v29[1].Next = (_SLIST_ENTRY *)v28;
    *((_DWORD *)&v29[1].Next + 2) = -1;
    *((_DWORD *)&v29[1].Next + 3) = 0;
    if ( v55 )
    {
      v64 = ListEntry;
      LODWORD(InitializeMbcb) = (unsigned int)memset(ListEntry, 0, 0x400uLL);
      *((_QWORD *)&v29[2].Next + 1) = v64;
      ListEntry = 0LL;
    }
LABEL_27:
    if ( !v29 )
    {
      break;
    }
    v32 = v29[1].Next;
    if ( v14 < (__int64)v32 + *((unsigned int *)&v29[1].Next + 2) )
    {
      *((_DWORD *)&v29[1].Next + 2) = v14 - (_DWORD)v32;
    }
    if ( v17 > (__int64)v32 + *((unsigned int *)&v29[1].Next + 3) )
    {
      *((_DWORD *)&v29[1].Next + 3) = v17 - (_DWORD)v32;
    }
    v33 = (_BYTE *)v104;
    LockHandle.LockQueue.Next = 0LL;
    v34 = (volatile __int64 *)(v104 + 768);
    LockHandle.LockQueue.Lock = (unsigned __int64 *volatile)(v104 + 768);
    v35 = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v35 <= 0xFu )
    {
      v60 = KeGetCurrentPrcb()->SchedulerAssist;
      if ( v35 == 2 )
      {
        LODWORD(v61) = 4;
      }
      else
      {
        v61 = (-1LL << (v35 + 1)) & 4;
      }
      v60[5] |= v61;
    }
    LockHandle.OldIrql = v35;
    if ( (BYTE6(PerfGlobalGroupMask) & 0x21) != 0 )
    {
      KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, v34);
    }
    else
    {
      v36 = (_QWORD *)_InterlockedExchange64(v34, (__int64)&LockHandle);
      if ( v36 )
      {
        KxWaitForLockOwnerShip((__int64)&LockHandle, v36);
      }
    }
    if ( *(_DWORD *)(a1 + 112) || (*(_DWORD *)(a1 + 152) & 2) != 0 )
    {
      v37 = v100;
    }
    else
    {
      CcScheduleLazyWriteScan(v33, v103, 0, 0);
      CcInsertIntoDirtySharedCacheMapList(a1);
      v37 = v100;
      v100[2].Next = (_SLIST_ENTRY *)v14;
    }
    v38 = (_DWORD *)(*((_QWORD *)&v29[2].Next + 1)
                   + 4 * ((unsigned __int64)(unsigned int)(v14 - LODWORD(v29[1].Next)) >> 5));
    v39 = 1 << (v14 & 0x1F);
    if ( v14 <= v17 )
    {
      v40 = v110;
      v41 = v17 - v14 + 1;
      v105 = v17 + 1;
      do
      {
        if ( (*v38 & v39) == 0 )
        {
          *v38 |= v39;
          ++v40;
        }
        v42 = 2 * v39;
        if ( !(2 * v39) )
        {
          ++v38;
        }
        v39 = 1;
        if ( v42 )
        {
          v39 = v42;
        }
        --v41;
      }
      while ( v41 );
      v110 = v40;
      v37 = v100;
    }
    v43 = *(_QWORD *)(a1 + 536);
    if ( CcEnablePerVolumeLazyWriter )
    {
      v44 = *(_QWORD *)(a1 + 600);
      *(_QWORD *)(v43 + 1056) += v110;
      v45 = (_BYTE *)(v44 + 708);
      v46 = (_BYTE *)(v44 + 1172);
      v47 = (_QWORD *)(v44 + 992);
      if ( v44 )
      {
        *(_QWORD *)(v44 + 992) += v110;
      }
    }
    else
    {
      v44 = 0LL;
      v47 = (_QWORD *)(v43 + 1056);
      *(_QWORD *)(v43 + 1056) += v110;
      v45 = (_BYTE *)(v43 + 780);
      v46 = (_BYTE *)(v43 + 1292);
    }
    if ( v37 )
    {
      *((_DWORD *)&v37->Next + 2) += v110;
    }
    LODWORD(v29[2].Next) += v110;
    *(_DWORD *)(a1 + 112) += v110;
    _InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)(a1 + 512) + 32LL), v110);
    v48 = *(_QWORD **)(a1 + 512);
    v48[30] += v48[4];
    v49 = v48[31];
    v50 = *(_QWORD *)(a1 + 512);
    if ( v49 <= *(_QWORD *)(v50 + 32) )
    {
      v49 = *(_QWORD *)(v50 + 32);
    }
    v48[31] = v49;
    if ( v44 )
    {
      v48[32] += *(_QWORD *)(v44 + 1016);
      v48[33] = *(_QWORD *)(v44 + 1024);
      v48[34] = *(_QWORD *)(v44 + 1032);
    }
    ++v48[35];
    if ( (*(_DWORD *)(a1 + 152) & 0x1000000) != 0 )
    {
      _InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)(a1 + 248) + 24LL), v110);
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 248) + 136LL) == -1LL )
      {
        *(_QWORD *)(*(_QWORD *)(a1 + 248) + 136LL) = SharedUserData.TickCountQuad;
      }
    }
    if ( *v46 && *v47 >= 0x2000uLL )
    {
      CcScheduleLazyWriteScan((_BYTE *)v43, (_BYTE *)v44, 1, 0);
    }
    if ( *v45 )
    {
      CcScheduleLazyWriteScan((_BYTE *)v43, (_BYTE *)v44, 0, 0);
      *v45 = 0;
    }
    if ( !CcEnablePerVolumeLazyWriter )
    {
      CcAdjustWriteBehindThreadPoolIfNeeded(v43, 0);
    }
    if ( (BYTE6(PerfGlobalGroupMask) & 1) != 0 )
    {
      KiReleaseQueuedSpinLockInstrumented((__int64 *)&LockHandle, retaddr, (__int64)v48, (__int64)v46);
      goto LABEL_66;
    }
    _m_prefetchw(&LockHandle);
    v51 = (__int64)LockHandle.LockQueue.Next;
    if ( !LockHandle.LockQueue.Next )
    {
      SchedulerSubNode = (__int64)&LockHandle;
      if ( (_KLOCK_QUEUE_HANDLE *)_InterlockedCompareExchange64(
                                    (volatile signed __int64 *)LockHandle.LockQueue.Lock,
                                    0LL,
                                    (signed __int64)&LockHandle) == &LockHandle )
      {
        goto LABEL_66;
      }
      v51 = KxWaitForLockChainValid((__int64 *)&LockHandle);
    }
    LockHandle.LockQueue.Next = 0LL;
    SchedulerSubNode = (__int64)LockHandle.LockQueue.Lock;
    if ( (((unsigned __int8)SchedulerSubNode ^ (unsigned __int8)_InterlockedExchange64(
                                                                  (volatile __int64 *)(v51 + 8),
                                                                  (__int64)LockHandle.LockQueue.Lock)) & 4) != 0 )
    {
      _InterlockedOr(v97, 0);
      KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(v51 + 8) >> 5) & 0x7F], 0LL));
    }
LABEL_66:
    v52 = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      SchedulerSubNode = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && (unsigned __int8)SchedulerSubNode <= 0xFu
        && LockHandle.OldIrql <= 0xFu
        && (unsigned __int8)SchedulerSubNode >= 2u )
      {
        v73 = KeGetCurrentPrcb();
        v74 = v73->SchedulerAssist;
        SchedulerSubNode = (unsigned int)LockHandle.OldIrql + 1;
        v75 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v55 = (v75 & v74[5]) == 0;
        v74[5] &= v75;
        if ( v55 )
        {
          KiRemoveSystemWorkPriorityKick(v73);
        }
      }
    }
    __writecr8(v52);
    if ( (*(_DWORD *)(a1 + 152) & 0x10000000) != 0 && v110 )
    {
      v65 = a4;
      if ( !a4 )
      {
        v65 = KeGetCurrentThread();
        a4 = v65;
      }
      SchedulerSubNode = v65->Process[2].DeepFreezeStartTime;
      if ( SchedulerSubNode )
      {
        if ( v110 << 12 )
        {
          _InterlockedExchangeAdd64((volatile signed __int64 *)(SchedulerSubNode + 8), v110 << 12);
        }
        _InterlockedExchangeAdd64((volatile signed __int64 *)(SchedulerSubNode + 24), 1uLL);
      }
    }
    if ( v39 )
    {
      *((_QWORD *)&v100[2].Next + 1) = v106;
LABEL_70:
      v8 = ListEntry;
      goto LABEL_71;
    }
    v17 = v106;
    v4 = 0LL;
    v14 = v105;
    v9 = v102;
  }
  v9 = v102;
LABEL_163:
  v53 = v19;
  if ( (*(_DWORD *)(a1 + 152) & 0x20000) == 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v104 + 768), &LockHandle);
    *(_DWORD *)(a1 + 152) |= 0x20000u;
    LODWORD(InitializeMbcb) = (unsigned int)KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v86, v87, v88);
    v89 = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      LODWORD(InitializeMbcb) = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && (unsigned __int8)InitializeMbcb <= 0xFu
        && LockHandle.OldIrql <= 0xFu
        && (unsigned __int8)InitializeMbcb >= 2u )
      {
        v90 = KeGetCurrentPrcb();
        v91 = v90->SchedulerAssist;
        LODWORD(InitializeMbcb) = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v55 = ((unsigned int)InitializeMbcb & v91[5]) == 0;
        v91[5] &= (unsigned int)InitializeMbcb;
        if ( v55 )
        {
          LODWORD(InitializeMbcb) = KiRemoveSystemWorkPriorityKick(v90);
        }
      }
    }
    __writecr8(v89);
  }
  v8 = ListEntry;
  if ( v9 )
  {
LABEL_73:
    v56 = *(unsigned __int8 *)(v53 + 48);
    *(_QWORD *)(v53 + 8) = 0LL;
    v57 = _InterlockedCompareExchange((volatile signed __int32 *)v53, 1, 0);
    if ( v57 )
    {
      ExpReleaseFastMutexContended((volatile signed __int32 *)v53, v57);
    }
    if ( (_DWORD)KiIrqlFlags )
    {
      v92 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v92 <= 0xFu && (unsigned __int8)v56 <= 0xFu && v92 >= 2u )
      {
        v93 = KeGetCurrentPrcb();
        v94 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v56 + 1));
        v95 = v93->SchedulerAssist;
        v55 = (v94 & v95[5]) == 0;
        v95[5] &= v94;
        if ( v55 )
        {
          KiRemoveSystemWorkPriorityKick(v93);
        }
      }
    }
    __writecr8(v56);
    LODWORD(InitializeMbcb) = KeAbPostRelease(v53);
  }
  if ( v8 )
  {
    ++dword_140CF891C;
    if ( LOWORD(CcBitmapLookasideList.Alignment) >= (unsigned __int16)word_140CF8910 )
    {
      ++dword_140CF8920;
      LODWORD(InitializeMbcb) = ((__int64 (__fastcall *)(_SLIST_ENTRY *))qword_140CF8938)(v8);
    }
    else
    {
      LODWORD(InitializeMbcb) = (unsigned int)RtlpInterlockedPushEntrySList(&CcBitmapLookasideList, v8);
    }
  }
  return (int)InitializeMbcb;
}
