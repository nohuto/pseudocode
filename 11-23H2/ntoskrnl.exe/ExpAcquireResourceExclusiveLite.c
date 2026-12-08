/*
 * XREFs of ExpAcquireResourceExclusiveLite
 * Callers:
 *     CcAcquireByteRangeForWrite
 *     ExAcquireResourceExclusiveLite
 *     ExEnterCriticalRegionAndAcquireResourceExclusive
 * Callees:
 *     ExpApplyPrewaitBoost
 *     ExpBoostIoAfterAcquire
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
 */

__int64 __fastcall ExpAcquireResourceExclusiveLite(PERESOURCE a1, char a2)
{
  struct _KTHREAD *CurrentThread; // r15
  bool v5; // r14
  KSPIN_LOCK *p_SpinLock; // r8
  unsigned __int8 CurrentIrql; // dl
  _QWORD *v8; // rdx
  unsigned __int8 v9; // si
  ULONG v10; // eax
  __int64 Next; // rax
  unsigned __int64 OldIrql; // rbx
  _DWORD *SchedulerAssist; // r10
  __int64 v15; // r11
  ULONG v16; // esi
  ULONG v17; // esi
  __int64 v18; // rax
  unsigned __int64 v19; // rbx
  _QWORD *ExclusiveWaiters; // rax
  __int64 v21; // rax
  unsigned __int64 v22; // rbx
  PVOID *v23; // rcx
  unsigned __int8 v24; // cl
  unsigned __int64 v25; // rbx
  unsigned __int8 Lock; // cl
  unsigned __int8 v27; // cl
  unsigned __int8 v28; // cl
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v30; // r8
  int v31; // eax
  bool v32; // zf
  unsigned __int8 v33; // cl
  struct _KPRCB *v34; // r9
  _DWORD *v35; // r8
  int v36; // eax
  unsigned __int8 v37; // cl
  struct _KPRCB *v38; // r9
  _DWORD *v39; // r8
  int v40; // eax
  unsigned __int8 v41; // cl
  struct _KPRCB *v42; // r9
  _DWORD *v43; // r8
  int v44; // eax
  unsigned int v45; // r8d
  int v46; // ecx
  signed __int32 v47[8]; // [rsp+0h] [rbp-70h] BYREF
  _KLOCK_QUEUE_HANDLE v48; // [rsp+20h] [rbp-50h] BYREF
  PVOID v49; // [rsp+38h] [rbp-38h] BYREF
  PVOID *v50; // [rsp+40h] [rbp-30h]
  struct _KTHREAD *v51; // [rsp+48h] [rbp-28h]
  __int64 v52; // [rsp+50h] [rbp-20h]
  _QWORD v53[3]; // [rsp+58h] [rbp-18h] BYREF
  __int64 retaddr; // [rsp+98h] [rbp+28h]

  *(_QWORD *)&v48.OldIrql = 0LL;
  v50 = 0LL;
  BYTE3(v52) = 0;
  CurrentThread = KeGetCurrentThread();
  v5 = (DWORD1(PerfGlobalGroupMask[0]) & 0x20000) != 0;
  __incgsdword(0x8A78u);
  p_SpinLock = &a1->SpinLock;
  v48.LockQueue.Lock = &a1->SpinLock;
  v48.LockQueue.Next = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      LODWORD(v15) = 4;
    }
    else
    {
      v15 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v15;
  }
  v48.OldIrql = CurrentIrql;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&v48, (volatile __int64 *)p_SpinLock);
  }
  else
  {
    v8 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)p_SpinLock, (__int64)&v48);
    if ( v8 )
    {
      KxWaitForLockOwnerShip(&v48, v8);
    }
  }
  if ( !a1->ActiveEntries )
  {
    a1->OwnerEntry.OwnerThread = (ERESOURCE_THREAD)CurrentThread;
    a1->ActiveCount = 1;
    a1->Flag |= 0x80u;
    v9 = 1;
    v10 = a1->OwnerEntry.TableSize & 7;
    a1->ActiveEntries = 1;
    a1->OwnerEntry.TableSize = v10 | 8;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 )
    {
      _m_prefetchw(&v48);
      Next = (__int64)v48.LockQueue.Next;
      if ( !v48.LockQueue.Next )
      {
        if ( (_KLOCK_QUEUE_HANDLE *)_InterlockedCompareExchange64(
                                      (volatile signed __int64 *)v48.LockQueue.Lock,
                                      0LL,
                                      (signed __int64)&v48) == &v48 )
        {
          goto LABEL_9;
        }
        Next = KxWaitForLockChainValid(&v48);
      }
      v48.LockQueue.Next = 0LL;
      Lock = (unsigned __int8)v48.LockQueue.Lock;
      if ( ((Lock ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(Next + 8), (__int64)v48.LockQueue.Lock)) & 4) != 0 )
      {
        _InterlockedOr(v47, 0);
        KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(Next + 8) >> 5) & 0x7F], 0LL));
      }
      goto LABEL_9;
    }
    KiReleaseQueuedSpinLockInstrumented(&v48, retaddr);
LABEL_9:
    OldIrql = v48.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v28 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v28 <= 0xFu && v48.OldIrql <= 0xFu && v28 >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        v30 = CurrentPrcb->SchedulerAssist;
        v31 = ~(unsigned __int16)(-1LL << (v48.OldIrql + 1));
        v32 = (v31 & v30[5]) == 0;
        v30[5] &= v31;
        if ( v32 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
    __incgsdword(0x8A7Cu);
    __incgsdword(0x8A64u);
    if ( v5 )
    {
      PerfLogExecutiveResourceAcquire(65569, (__int64)a1, 1u, a1->ContentionCount);
    }
    return v9;
  }
  if ( (a1->ReservedLowFlags & 0x80u) != 0 && (struct _KTHREAD *)a1->OwnerEntry.OwnerThread == CurrentThread )
  {
    v16 = a1->OwnerEntry.TableSize + 8;
    a1->OwnerEntry.TableSize = v16;
    v17 = v16 >> 3;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 )
    {
      _m_prefetchw(&v48);
      v18 = (__int64)v48.LockQueue.Next;
      if ( !v48.LockQueue.Next )
      {
        if ( (_KLOCK_QUEUE_HANDLE *)_InterlockedCompareExchange64(
                                      (volatile signed __int64 *)v48.LockQueue.Lock,
                                      0LL,
                                      (signed __int64)&v48) == &v48 )
        {
          goto LABEL_22;
        }
        v18 = KxWaitForLockChainValid(&v48);
      }
      v48.LockQueue.Next = 0LL;
      v27 = (unsigned __int8)v48.LockQueue.Lock;
      if ( ((v27 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v18 + 8), (__int64)v48.LockQueue.Lock)) & 4) != 0 )
      {
        _InterlockedOr(v47, 0);
        KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(v18 + 8) >> 5) & 0x7F], 0LL));
      }
      goto LABEL_22;
    }
    KiReleaseQueuedSpinLockInstrumented(&v48, retaddr);
LABEL_22:
    v19 = v48.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v33 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v33 <= 0xFu && v48.OldIrql <= 0xFu && v33 >= 2u )
      {
        v34 = KeGetCurrentPrcb();
        v35 = v34->SchedulerAssist;
        v36 = ~(unsigned __int16)(-1LL << (v48.OldIrql + 1));
        v32 = (v36 & v35[5]) == 0;
        v35[5] &= v36;
        if ( v32 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v34);
        }
      }
    }
    __writecr8(v19);
    __incgsdword(0x8A80u);
    __incgsdword(0x8A64u);
    if ( !v5 )
    {
      return 1;
    }
    v45 = v17;
    v46 = 65585;
LABEL_81:
    PerfLogExecutiveResourceAcquire(v46, (__int64)a1, v45, a1->ContentionCount);
    return 1;
  }
  if ( a2 )
  {
    ++a1->NumberOfExclusiveWaiters;
    v53[1] = v53;
    v53[0] = v53;
    ExclusiveWaiters = a1->ExclusiveWaiters;
    v49 = 0LL;
    v50 = 0LL;
    v52 = 393217LL;
    v51 = CurrentThread;
    v53[2] = 0LL;
    if ( ExclusiveWaiters )
    {
      v23 = (PVOID *)ExclusiveWaiters[1];
      if ( *v23 != ExclusiveWaiters )
      {
        __fastfail(3u);
      }
      v50 = (PVOID *)ExclusiveWaiters[1];
      v49 = ExclusiveWaiters;
      *v23 = &v49;
      ExclusiveWaiters[1] = &v49;
    }
    else
    {
      v50 = &v49;
      v49 = &v49;
      a1->ExclusiveWaiters = &v49;
    }
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 )
    {
      _m_prefetchw(&v48);
      v21 = (__int64)v48.LockQueue.Next;
      if ( !v48.LockQueue.Next )
      {
        if ( (_KLOCK_QUEUE_HANDLE *)_InterlockedCompareExchange64(
                                      (volatile signed __int64 *)v48.LockQueue.Lock,
                                      0LL,
                                      (signed __int64)&v48) == &v48 )
        {
          goto LABEL_31;
        }
        v21 = KxWaitForLockChainValid(&v48);
      }
      v48.LockQueue.Next = 0LL;
      v24 = (unsigned __int8)v48.LockQueue.Lock;
      if ( ((v24 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v21 + 8), (__int64)v48.LockQueue.Lock)) & 4) != 0 )
      {
        _InterlockedOr(v47, 0);
        KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(v21 + 8) >> 5) & 0x7F], 0LL));
      }
      goto LABEL_31;
    }
    KiReleaseQueuedSpinLockInstrumented(&v48, retaddr);
LABEL_31:
    v22 = v48.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v41 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v41 <= 0xFu && v48.OldIrql <= 0xFu && v41 >= 2u )
      {
        v42 = KeGetCurrentPrcb();
        v43 = v42->SchedulerAssist;
        v44 = ~(unsigned __int16)(-1LL << (v48.OldIrql + 1));
        v32 = (v44 & v43[5]) == 0;
        v43[5] &= v44;
        if ( v32 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v42);
        }
      }
    }
    __writecr8(v22);
    __incgsdword(0x8A84u);
    if ( v5 )
    {
      PerfLogExecutiveResourceWait(65572, (__int64)a1, 0);
    }
    ExpApplyPrewaitBoost((__int64)a1);
    ExpWaitForResource(a1, (__int64)&v49, 66084, (void (__fastcall *)(_DWORD *))ExpApplyRewaitBoost);
    ExpBoostIoAfterAcquire(a1, (__int64)CurrentThread, 0);
    __incgsdword(0x8A7Cu);
    __incgsdword(0x8A64u);
    if ( !v5 )
    {
      return 1;
    }
    v45 = 1;
    v46 = 65569;
    goto LABEL_81;
  }
  KxReleaseQueuedSpinLock(&v48);
  v25 = v48.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v37 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v37 <= 0xFu && v48.OldIrql <= 0xFu && v37 >= 2u )
    {
      v38 = KeGetCurrentPrcb();
      v39 = v38->SchedulerAssist;
      v40 = ~(unsigned __int16)(-1LL << (v48.OldIrql + 1));
      v32 = (v40 & v39[5]) == 0;
      v39[5] &= v40;
      if ( v32 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v38);
      }
    }
  }
  __writecr8(v25);
  __incgsdword(0x8A88u);
  return 0;
}
