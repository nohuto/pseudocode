/*
 * XREFs of ExpAcquireSharedStarveExclusive
 * Callers:
 *     CcPinFileData
 *     ExAcquireSharedStarveExclusive
 * Callees:
 *     ExpApplyPrewaitBoost
 *     ExpBoostIoAfterAcquire
 *     ExpFindCurrentThread
 *     ExpFindEmptyEntry
 *     ExpGetThreadResourceHint
 *     ExpTryAcquireResourceSharedStarveExclusive
 *     ExpWaitForResource
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiHaltOnAddressWakeEntireList
 *     KiReleaseQueuedSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 *     PerfLogExecutiveResourceAcquire
 *     PerfLogExecutiveResourceWait
 *     RtlInsertHeadCircularList
 */

char __fastcall ExpAcquireSharedStarveExclusive(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  __int64 CurrentThread; // r14
  bool v7; // si
  volatile __int64 *v8; // r8
  unsigned int v9; // ebx
  unsigned __int8 CurrentIrql; // dl
  __int64 v11; // r12
  _QWORD *v12; // rdx
  int v13; // eax
  __int64 Next; // rax
  unsigned __int64 OldIrql; // rbx
  _DWORD *SchedulerAssist; // r10
  __int64 v18; // r11
  unsigned int ThreadResourceHint; // eax
  _QWORD *EmptyEntry; // rax
  unsigned int v21; // r14d
  unsigned int v22; // r14d
  __int64 v23; // rax
  unsigned __int64 v24; // rbx
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // r9
  int v28; // eax
  unsigned __int64 v29; // r15
  unsigned __int8 Lock; // cl
  int v31; // eax
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // rdx
  unsigned __int64 v36; // r15
  unsigned int v37; // ebx
  unsigned int v38; // ebx
  unsigned __int64 v39; // r14
  unsigned __int64 v40; // rbx
  unsigned __int8 v41; // cl
  unsigned __int8 v42; // al
  struct _KPRCB *v43; // r9
  _DWORD *v44; // r8
  int v45; // eax
  bool v46; // zf
  unsigned __int8 v47; // cl
  struct _KPRCB *v48; // r9
  _DWORD *v49; // r8
  int v50; // eax
  unsigned int v51; // r8d
  int v52; // ecx
  unsigned __int8 v53; // cl
  struct _KPRCB *v54; // r9
  _DWORD *v55; // r8
  int v56; // eax
  unsigned __int8 v57; // al
  struct _KPRCB *v58; // r9
  _DWORD *v59; // r8
  int v60; // eax
  unsigned __int8 v61; // al
  struct _KPRCB *v62; // r9
  _DWORD *v63; // r8
  int v64; // eax
  unsigned __int8 v65; // cl
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v67; // r8
  int v68; // eax
  signed __int32 v69[8]; // [rsp+0h] [rbp-80h] BYREF
  _KLOCK_QUEUE_HANDLE v70; // [rsp+30h] [rbp-50h] BYREF
  __int128 v71; // [rsp+48h] [rbp-38h] BYREF
  __int128 v72; // [rsp+58h] [rbp-28h]
  __int128 v73; // [rsp+68h] [rbp-18h] BYREF
  __int64 v74; // [rsp+78h] [rbp-8h]
  __int64 retaddr; // [rsp+A8h] [rbp+28h]

  *(_QWORD *)&v70.OldIrql = 0LL;
  v74 = 0LL;
  v71 = 0LL;
  v72 = 0LL;
  v73 = 0LL;
  CurrentThread = (__int64)KeGetCurrentThread();
  v7 = (DWORD1(PerfGlobalGroupMask[0]) & 0x20000) != 0;
  __incgsdword(0x8AA4u);
  v8 = (volatile __int64 *)(a1 + 96);
  v9 = 0;
  v70.LockQueue.Lock = (unsigned __int64 *volatile)(a1 + 96);
  v70.LockQueue.Next = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  v11 = LOBYTE(v70.LockQueue.Next) - 1LL;
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      LODWORD(v18) = 4;
    }
    else
    {
      v18 = (v11 << (CurrentIrql + 1)) & 4;
    }
    a4 = (unsigned int)v18 | SchedulerAssist[5];
    SchedulerAssist[5] = a4;
  }
  v70.OldIrql = CurrentIrql;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&v70, v8);
  }
  else
  {
    v12 = (_QWORD *)_InterlockedExchange64(v8, (__int64)&v70);
    if ( v12 )
    {
      KxWaitForLockOwnerShip((__int64)&v70, v12);
    }
  }
  do
  {
    if ( !*(_DWORD *)(a1 + 64) )
    {
      *(_WORD *)(a1 + 24) = 1;
      *(_DWORD *)(a1 + 64) = 1;
      v13 = *(_DWORD *)(a1 + 56) & 7;
      *(_QWORD *)(a1 + 48) = CurrentThread;
      *(_DWORD *)(a1 + 56) = v13 | 8;
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
      {
        KiReleaseQueuedSpinLockInstrumented((__int64 *)&v70, retaddr, (__int64)v8, a4);
        goto LABEL_9;
      }
      _m_prefetchw(&v70);
      Next = (__int64)v70.LockQueue.Next;
      if ( !v70.LockQueue.Next )
      {
        if ( (_KLOCK_QUEUE_HANDLE *)_InterlockedCompareExchange64(
                                      (volatile signed __int64 *)v70.LockQueue.Lock,
                                      0LL,
                                      (signed __int64)&v70) == &v70 )
        {
          goto LABEL_9;
        }
        Next = KxWaitForLockChainValid((__int64 *)&v70);
      }
      v70.LockQueue.Next = 0LL;
      Lock = (unsigned __int8)v70.LockQueue.Lock;
      if ( ((Lock ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(Next + 8), (__int64)v70.LockQueue.Lock)) & 4) != 0 )
      {
        _InterlockedOr(v69, 0);
        KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(Next + 8) >> 5) & 0x7F], 0LL));
      }
LABEL_9:
      OldIrql = v70.OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        v65 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v65 <= 0xFu && v70.OldIrql <= 0xFu && v65 >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          v67 = CurrentPrcb->SchedulerAssist;
          v68 = ~(unsigned __int16)(v11 << (v70.OldIrql + 1));
          v46 = (v68 & v67[5]) == 0;
          v67[5] &= v68;
          if ( v46 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(OldIrql);
      __incgsdword(0x8AACu);
      __incgsdword(0x8A64u);
      if ( !v7 )
      {
        return 1;
      }
      goto LABEL_92;
    }
    if ( *(char *)(a1 + 26) < 0 )
    {
      if ( *(_QWORD *)(a1 + 48) == CurrentThread )
      {
        v37 = *(_DWORD *)(a1 + 56) + 8;
        *(_DWORD *)(a1 + 56) = v37;
        v38 = v37 >> 3;
        KxReleaseQueuedSpinLock((signed __int64)&v70, (__int64)v12, (__int64)v8, a4);
        v39 = v70.OldIrql;
        if ( (_DWORD)KiIrqlFlags )
        {
          v42 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v42 <= 0xFu && v70.OldIrql <= 0xFu && v42 >= 2u )
          {
            v43 = KeGetCurrentPrcb();
            v44 = v43->SchedulerAssist;
            v45 = ~(unsigned __int16)(v11 << (v70.OldIrql + 1));
            v46 = (v45 & v44[5]) == 0;
            v44[5] &= v45;
            if ( v46 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v43);
            }
          }
        }
        __writecr8(v39);
        __incgsdword(0x8AA8u);
        __incgsdword(0x8A64u);
        if ( v7 )
        {
          v51 = v38;
          v52 = 65585;
          goto LABEL_93;
        }
        return 1;
      }
      EmptyEntry = ExpFindEmptyEntry(a1, &v70, (__int64)v8);
    }
    else
    {
      ThreadResourceHint = ExpGetThreadResourceHint(CurrentThread);
      EmptyEntry = ExpFindCurrentThread(a1, CurrentThread, &v70, 1, *(_DWORD *)(a1 + 76) != 0, ThreadResourceHint);
    }
    v12 = EmptyEntry;
  }
  while ( !EmptyEntry );
  if ( *EmptyEntry == CurrentThread )
  {
    v21 = *((_DWORD *)EmptyEntry + 2) + 8;
    *((_DWORD *)EmptyEntry + 2) = v21;
    v22 = v21 >> 3;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
    {
      KiReleaseQueuedSpinLockInstrumented((__int64 *)&v70, retaddr, (__int64)v8, a4);
      goto LABEL_23;
    }
    _m_prefetchw(&v70);
    v23 = (__int64)v70.LockQueue.Next;
    if ( !v70.LockQueue.Next )
    {
      if ( (_KLOCK_QUEUE_HANDLE *)_InterlockedCompareExchange64(
                                    (volatile signed __int64 *)v70.LockQueue.Lock,
                                    0LL,
                                    (signed __int64)&v70) == &v70 )
      {
        goto LABEL_23;
      }
      v23 = KxWaitForLockChainValid((__int64 *)&v70);
    }
    v70.LockQueue.Next = 0LL;
    v41 = (unsigned __int8)v70.LockQueue.Lock;
    if ( ((v41 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v23 + 8), (__int64)v70.LockQueue.Lock)) & 4) != 0 )
    {
      _InterlockedOr(v69, 0);
      KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(v23 + 8) >> 5) & 0x7F], 0LL));
    }
LABEL_23:
    v24 = v70.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v47 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v47 <= 0xFu && v70.OldIrql <= 0xFu && v47 >= 2u )
      {
        v48 = KeGetCurrentPrcb();
        v49 = v48->SchedulerAssist;
        v50 = ~(unsigned __int16)(v11 << (v70.OldIrql + 1));
        v46 = (v50 & v49[5]) == 0;
        v49[5] &= v50;
        if ( v46 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v48);
        }
      }
    }
    __writecr8(v24);
    __incgsdword(0x8AB0u);
    __incgsdword(0x8A64u);
    if ( v7 )
    {
      v51 = v22;
      v52 = 65617;
      goto LABEL_93;
    }
    return 1;
  }
  if ( ExpTryAcquireResourceSharedStarveExclusive(a1) )
  {
    v28 = *(_DWORD *)(v25 + 8) & 7;
    *(_QWORD *)v25 = CurrentThread;
    *(_DWORD *)(v25 + 8) = v28 | 8;
    KxReleaseQueuedSpinLock((signed __int64)&v70, v25, v26, v27);
    v29 = v70.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v53 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v53 <= 0xFu && v70.OldIrql <= 0xFu && v53 >= 2u )
      {
        v54 = KeGetCurrentPrcb();
        v55 = v54->SchedulerAssist;
        v56 = ~(unsigned __int16)(v11 << (v70.OldIrql + 1));
        v46 = (v56 & v55[5]) == 0;
        v55[5] &= v56;
        if ( v46 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v54);
        }
      }
    }
    __writecr8(v29);
LABEL_29:
    if ( (CurrentThread & 3) == 0 )
    {
      v9 = *(unsigned __int8 *)(CurrentThread + 1120);
    }
    ExpBoostIoAfterAcquire(a1, CurrentThread, v9);
    __incgsdword(0x8AACu);
    __incgsdword(0x8A64u);
    if ( !v7 )
    {
      return 1;
    }
LABEL_92:
    v51 = 1;
    v52 = 65601;
LABEL_93:
    PerfLogExecutiveResourceAcquire(v52, a1, v51, *(_DWORD *)(a1 + 68));
    return 1;
  }
  if ( a2 )
  {
    v31 = *(_DWORD *)(v25 + 8);
    *(_QWORD *)v25 = CurrentThread;
    *(_DWORD *)(v25 + 8) = v31 & 7 | 8;
    ++*(_DWORD *)(a1 + 72);
    *((_QWORD *)&v73 + 1) = &v73;
    *(_QWORD *)&v73 = &v73;
    *((_QWORD *)&v71 + 1) = 0LL;
    *((_QWORD *)&v72 + 1) = 393217LL;
    *(_QWORD *)&v72 = CurrentThread;
    v74 = 0LL;
    RtlInsertHeadCircularList((__int64 *)(a1 + 32), &v71);
    KxReleaseQueuedSpinLock((signed __int64)&v70, v32, v33, v34);
    v36 = v70.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v61 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v61 <= 0xFu && v70.OldIrql <= 0xFu && v61 >= 2u )
      {
        v62 = KeGetCurrentPrcb();
        v63 = v62->SchedulerAssist;
        v64 = ~(unsigned __int16)(v11 << (v70.OldIrql + 1));
        v46 = (v64 & v63[5]) == 0;
        v35 = (unsigned int)v64 & v63[5];
        v63[5] = v35;
        if ( v46 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v62);
        }
      }
    }
    __writecr8(v36);
    __incgsdword(0x8AB4u);
    if ( v7 )
    {
      PerfLogExecutiveResourceWait(65604, a1, 0);
    }
    ExpApplyPrewaitBoost(a1, v35);
    ExpWaitForResource((_DWORD *)a1, (__int64)&v71, 66116, (void (__fastcall *)(_DWORD *))ExpApplyRewaitBoost);
    goto LABEL_29;
  }
  KxReleaseQueuedSpinLock((signed __int64)&v70, v25, v26, v27);
  v40 = v70.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v57 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v57 <= 0xFu && v70.OldIrql <= 0xFu && v57 >= 2u )
    {
      v58 = KeGetCurrentPrcb();
      v59 = v58->SchedulerAssist;
      v60 = ~(unsigned __int16)(v11 << (v70.OldIrql + 1));
      v46 = (v60 & v59[5]) == 0;
      v59[5] &= v60;
      if ( v46 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v58);
      }
    }
  }
  __writecr8(v40);
  __incgsdword(0x8AB8u);
  return 0;
}
