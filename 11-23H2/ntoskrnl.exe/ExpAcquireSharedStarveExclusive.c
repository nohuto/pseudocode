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

char __fastcall ExpAcquireSharedStarveExclusive(_ERESOURCE *a1, char a2)
{
  ERESOURCE_THREAD CurrentThread; // r14
  bool v5; // si
  KSPIN_LOCK *p_SpinLock; // r8
  unsigned int v7; // ebx
  unsigned __int8 CurrentIrql; // dl
  __int64 v9; // r12
  _QWORD *v10; // rdx
  ULONG v11; // eax
  __int64 Next; // rax
  unsigned __int64 OldIrql; // rbx
  _DWORD *SchedulerAssist; // r10
  __int64 v16; // r11
  unsigned int ThreadResourceHint; // eax
  _QWORD *EmptyEntry; // rax
  unsigned int v19; // r14d
  unsigned int v20; // r14d
  __int64 v21; // rax
  unsigned __int64 v22; // rbx
  __int64 v23; // rdx
  int v24; // eax
  unsigned __int64 v25; // r15
  unsigned __int8 Lock; // cl
  int v27; // eax
  unsigned __int64 v28; // r15
  ULONG v29; // ebx
  ULONG v30; // ebx
  unsigned __int64 v31; // r14
  unsigned __int64 v32; // rbx
  unsigned __int8 v33; // cl
  unsigned __int8 v34; // al
  struct _KPRCB *v35; // r9
  _DWORD *v36; // r8
  int v37; // eax
  bool v38; // zf
  unsigned __int8 v39; // cl
  struct _KPRCB *v40; // r9
  _DWORD *v41; // r8
  int v42; // eax
  unsigned int v43; // r8d
  int v44; // ecx
  unsigned __int8 v45; // cl
  struct _KPRCB *v46; // r9
  _DWORD *v47; // r8
  int v48; // eax
  unsigned __int8 v49; // al
  struct _KPRCB *v50; // r9
  _DWORD *v51; // r8
  int v52; // eax
  unsigned __int8 v53; // al
  struct _KPRCB *v54; // r9
  _DWORD *v55; // r8
  int v56; // eax
  unsigned __int8 v57; // cl
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v59; // r8
  int v60; // eax
  signed __int32 v61[8]; // [rsp+0h] [rbp-80h] BYREF
  _KLOCK_QUEUE_HANDLE v62; // [rsp+30h] [rbp-50h] BYREF
  __int128 v63; // [rsp+48h] [rbp-38h] BYREF
  __int128 v64; // [rsp+58h] [rbp-28h]
  __int128 v65; // [rsp+68h] [rbp-18h] BYREF
  __int64 v66; // [rsp+78h] [rbp-8h]
  __int64 retaddr; // [rsp+A8h] [rbp+28h]

  *(_QWORD *)&v62.OldIrql = 0LL;
  v66 = 0LL;
  v63 = 0LL;
  v64 = 0LL;
  v65 = 0LL;
  CurrentThread = (ERESOURCE_THREAD)KeGetCurrentThread();
  v5 = (DWORD1(PerfGlobalGroupMask[0]) & 0x20000) != 0;
  __incgsdword(0x8AA4u);
  p_SpinLock = &a1->SpinLock;
  v7 = 0;
  v62.LockQueue.Lock = &a1->SpinLock;
  v62.LockQueue.Next = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  v9 = LOBYTE(v62.LockQueue.Next) - 1LL;
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      LODWORD(v16) = 4;
    }
    else
    {
      v16 = (v9 << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v16;
  }
  v62.OldIrql = CurrentIrql;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&v62, (volatile __int64 *)p_SpinLock);
  }
  else
  {
    v10 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)p_SpinLock, (__int64)&v62);
    if ( v10 )
    {
      KxWaitForLockOwnerShip(&v62, v10);
    }
  }
  do
  {
    if ( !a1->ActiveEntries )
    {
      a1->ActiveCount = 1;
      a1->ActiveEntries = 1;
      v11 = a1->OwnerEntry.TableSize & 7;
      a1->OwnerEntry.OwnerThread = CurrentThread;
      a1->OwnerEntry.TableSize = v11 | 8;
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
      {
        KiReleaseQueuedSpinLockInstrumented(&v62, retaddr);
        goto LABEL_9;
      }
      _m_prefetchw(&v62);
      Next = (__int64)v62.LockQueue.Next;
      if ( !v62.LockQueue.Next )
      {
        if ( (_KLOCK_QUEUE_HANDLE *)_InterlockedCompareExchange64(
                                      (volatile signed __int64 *)v62.LockQueue.Lock,
                                      0LL,
                                      (signed __int64)&v62) == &v62 )
        {
          goto LABEL_9;
        }
        Next = KxWaitForLockChainValid(&v62);
      }
      v62.LockQueue.Next = 0LL;
      Lock = (unsigned __int8)v62.LockQueue.Lock;
      if ( ((Lock ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(Next + 8), (__int64)v62.LockQueue.Lock)) & 4) != 0 )
      {
        _InterlockedOr(v61, 0);
        KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(Next + 8) >> 5) & 0x7F], 0LL));
      }
LABEL_9:
      OldIrql = v62.OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        v57 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v57 <= 0xFu && v62.OldIrql <= 0xFu && v57 >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          v59 = CurrentPrcb->SchedulerAssist;
          v60 = ~(unsigned __int16)(v9 << (v62.OldIrql + 1));
          v38 = (v60 & v59[5]) == 0;
          v59[5] &= v60;
          if ( v38 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(OldIrql);
      __incgsdword(0x8AACu);
      __incgsdword(0x8A64u);
      if ( !v5 )
      {
        return 1;
      }
      goto LABEL_92;
    }
    if ( (a1->ReservedLowFlags & 0x80u) != 0 )
    {
      if ( a1->OwnerEntry.OwnerThread == CurrentThread )
      {
        v29 = a1->OwnerEntry.TableSize + 8;
        a1->OwnerEntry.TableSize = v29;
        v30 = v29 >> 3;
        KxReleaseQueuedSpinLock(&v62);
        v31 = v62.OldIrql;
        if ( (_DWORD)KiIrqlFlags )
        {
          v34 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v34 <= 0xFu && v62.OldIrql <= 0xFu && v34 >= 2u )
          {
            v35 = KeGetCurrentPrcb();
            v36 = v35->SchedulerAssist;
            v37 = ~(unsigned __int16)(v9 << (v62.OldIrql + 1));
            v38 = (v37 & v36[5]) == 0;
            v36[5] &= v37;
            if ( v38 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v35);
            }
          }
        }
        __writecr8(v31);
        __incgsdword(0x8AA8u);
        __incgsdword(0x8A64u);
        if ( v5 )
        {
          v43 = v30;
          v44 = 65585;
          goto LABEL_93;
        }
        return 1;
      }
      EmptyEntry = ExpFindEmptyEntry(a1, &v62);
    }
    else
    {
      ThreadResourceHint = ExpGetThreadResourceHint(CurrentThread);
      EmptyEntry = ExpFindCurrentThread(
                     a1,
                     CurrentThread,
                     &v62,
                     1,
                     a1->NumberOfExclusiveWaiters != 0,
                     ThreadResourceHint);
    }
  }
  while ( !EmptyEntry );
  if ( *EmptyEntry == CurrentThread )
  {
    v19 = *((_DWORD *)EmptyEntry + 2) + 8;
    *((_DWORD *)EmptyEntry + 2) = v19;
    v20 = v19 >> 3;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
    {
      KiReleaseQueuedSpinLockInstrumented(&v62, retaddr);
      goto LABEL_23;
    }
    _m_prefetchw(&v62);
    v21 = (__int64)v62.LockQueue.Next;
    if ( !v62.LockQueue.Next )
    {
      if ( (_KLOCK_QUEUE_HANDLE *)_InterlockedCompareExchange64(
                                    (volatile signed __int64 *)v62.LockQueue.Lock,
                                    0LL,
                                    (signed __int64)&v62) == &v62 )
      {
        goto LABEL_23;
      }
      v21 = KxWaitForLockChainValid(&v62);
    }
    v62.LockQueue.Next = 0LL;
    v33 = (unsigned __int8)v62.LockQueue.Lock;
    if ( ((v33 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v21 + 8), (__int64)v62.LockQueue.Lock)) & 4) != 0 )
    {
      _InterlockedOr(v61, 0);
      KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(v21 + 8) >> 5) & 0x7F], 0LL));
    }
LABEL_23:
    v22 = v62.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v39 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v39 <= 0xFu && v62.OldIrql <= 0xFu && v39 >= 2u )
      {
        v40 = KeGetCurrentPrcb();
        v41 = v40->SchedulerAssist;
        v42 = ~(unsigned __int16)(v9 << (v62.OldIrql + 1));
        v38 = (v42 & v41[5]) == 0;
        v41[5] &= v42;
        if ( v38 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v40);
        }
      }
    }
    __writecr8(v22);
    __incgsdword(0x8AB0u);
    __incgsdword(0x8A64u);
    if ( v5 )
    {
      v43 = v20;
      v44 = 65617;
      goto LABEL_93;
    }
    return 1;
  }
  if ( ExpTryAcquireResourceSharedStarveExclusive((__int64)a1) )
  {
    v24 = *(_DWORD *)(v23 + 8) & 7;
    *(_QWORD *)v23 = CurrentThread;
    *(_DWORD *)(v23 + 8) = v24 | 8;
    KxReleaseQueuedSpinLock(&v62);
    v25 = v62.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v45 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v45 <= 0xFu && v62.OldIrql <= 0xFu && v45 >= 2u )
      {
        v46 = KeGetCurrentPrcb();
        v47 = v46->SchedulerAssist;
        v48 = ~(unsigned __int16)(v9 << (v62.OldIrql + 1));
        v38 = (v48 & v47[5]) == 0;
        v47[5] &= v48;
        if ( v38 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v46);
        }
      }
    }
    __writecr8(v25);
LABEL_29:
    if ( (CurrentThread & 3) == 0 )
    {
      v7 = *(unsigned __int8 *)(CurrentThread + 1120);
    }
    ExpBoostIoAfterAcquire(a1, CurrentThread, v7);
    __incgsdword(0x8AACu);
    __incgsdword(0x8A64u);
    if ( !v5 )
    {
      return 1;
    }
LABEL_92:
    v43 = 1;
    v44 = 65601;
LABEL_93:
    PerfLogExecutiveResourceAcquire(v44, (__int64)a1, v43, a1->ContentionCount);
    return 1;
  }
  if ( a2 )
  {
    v27 = *(_DWORD *)(v23 + 8);
    *(_QWORD *)v23 = CurrentThread;
    *(_DWORD *)(v23 + 8) = v27 & 7 | 8;
    ++a1->NumberOfSharedWaiters;
    *((_QWORD *)&v65 + 1) = &v65;
    *(_QWORD *)&v65 = &v65;
    *((_QWORD *)&v63 + 1) = 0LL;
    *((_QWORD *)&v64 + 1) = 393217LL;
    *(_QWORD *)&v64 = CurrentThread;
    v66 = 0LL;
    RtlInsertHeadCircularList((__int64 *)&a1->SharedWaiters, &v63);
    KxReleaseQueuedSpinLock(&v62);
    v28 = v62.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v53 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v53 <= 0xFu && v62.OldIrql <= 0xFu && v53 >= 2u )
      {
        v54 = KeGetCurrentPrcb();
        v55 = v54->SchedulerAssist;
        v56 = ~(unsigned __int16)(v9 << (v62.OldIrql + 1));
        v38 = (v56 & v55[5]) == 0;
        v55[5] &= v56;
        if ( v38 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v54);
        }
      }
    }
    __writecr8(v28);
    __incgsdword(0x8AB4u);
    if ( v5 )
    {
      PerfLogExecutiveResourceWait(65604, (__int64)a1, 0);
    }
    ExpApplyPrewaitBoost((__int64)a1);
    ExpWaitForResource(a1, (__int64)&v63, 66116, (void (__fastcall *)(_DWORD *))ExpApplyRewaitBoost);
    goto LABEL_29;
  }
  KxReleaseQueuedSpinLock(&v62);
  v32 = v62.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v49 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v49 <= 0xFu && v62.OldIrql <= 0xFu && v49 >= 2u )
    {
      v50 = KeGetCurrentPrcb();
      v51 = v50->SchedulerAssist;
      v52 = ~(unsigned __int16)(v9 << (v62.OldIrql + 1));
      v38 = (v52 & v51[5]) == 0;
      v51[5] &= v52;
      if ( v38 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v50);
      }
    }
  }
  __writecr8(v32);
  __incgsdword(0x8AB8u);
  return 0;
}
