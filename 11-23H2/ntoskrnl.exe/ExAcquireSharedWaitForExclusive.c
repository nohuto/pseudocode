/*
 * XREFs of ExAcquireSharedWaitForExclusive
 * Callers:
 *     DifExAcquireSharedWaitForExclusiveWrapper
 *     ExEnterCriticalRegionAndAcquireSharedWaitForExclusive
 *     FsRtlAcquireFileForModWriteEx
 * Callees:
 *     ExpApplyPrewaitBoost
 *     ExpBoostIoAfterAcquire
 *     ExpExpandResourceOwnerTable
 *     ExpFindCurrentThread
 *     ExpFindEmptyEntry
 *     ExpGetThreadResourceHint
 *     ExpTryAcquireResourceShared
 *     ExpWaitForResource
 *     KeAcquireInStackQueuedSpinLock
 *     KeBugCheckEx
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

BOOLEAN __stdcall ExAcquireSharedWaitForExclusive(PERESOURCE Resource, BOOLEAN Wait)
{
  __int64 v2; // r9
  __int16 v5; // ax
  KSPIN_LOCK *p_SpinLock; // r13
  ERESOURCE_THREAD CurrentThread; // r15
  int v8; // r14d
  unsigned int v9; // ebx
  unsigned __int64 CurrentIrql; // r8
  __int64 v11; // r12
  _DWORD *SchedulerAssist; // r10
  __int64 v13; // rdx
  OWNER_ENTRY *p_OwnerEntry; // rdx
  __int16 v15; // ax
  _QWORD *EmptyEntry; // rax
  _QWORD *v17; // r14
  unsigned int ThreadResourceHint; // eax
  __int64 v19; // r10
  unsigned __int64 v20; // rcx
  POWNER_ENTRY OwnerTable; // rax
  POWNER_ENTRY v22; // rdx
  unsigned __int64 v23; // r11
  POWNER_ENTRY v24; // r10
  __int64 v25; // rcx
  ULONG v26; // ebx
  unsigned int v27; // ebx
  unsigned __int64 v28; // rsi
  unsigned __int8 v29; // al
  struct _KPRCB *v30; // r9
  _DWORD *v31; // r8
  int v32; // eax
  bool v33; // zf
  BOOLEAN v34; // bl
  int v35; // r14d
  unsigned int v36; // r14d
  ULONG ActiveEntries; // edx
  unsigned int v38; // r14d
  __int64 Next; // rax
  unsigned __int8 Lock; // cl
  unsigned __int64 v41; // rbx
  unsigned __int8 v42; // cl
  struct _KPRCB *v43; // r9
  _DWORD *v44; // r8
  int v45; // eax
  int v46; // r10d
  unsigned int v47; // eax
  __int64 v48; // rdx
  __int64 v49; // r8
  __int64 v50; // r9
  __int64 v51; // rdx
  unsigned __int64 v52; // rsi
  unsigned __int8 v53; // al
  struct _KPRCB *v54; // r10
  _DWORD *v55; // r9
  int v56; // eax
  _QWORD *v57; // rax
  __int64 v58; // rdx
  __int64 v59; // r8
  __int64 v60; // r9
  int v61; // ecx
  unsigned __int64 v62; // r14
  unsigned __int8 v63; // al
  struct _KPRCB *v64; // r9
  _DWORD *v65; // r8
  int v66; // eax
  unsigned __int64 v67; // rbx
  unsigned __int8 v68; // al
  struct _KPRCB *v69; // r9
  _DWORD *v70; // r8
  int v71; // eax
  ULONG v72; // ecx
  __int64 v73; // rdx
  __int64 v74; // r8
  __int64 v75; // r9
  unsigned __int64 OldIrql; // rsi
  unsigned __int8 v77; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v79; // r8
  int v80; // eax
  signed __int32 v82[8]; // [rsp+0h] [rbp-49h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-19h] BYREF
  __int128 v84; // [rsp+48h] [rbp-1h] BYREF
  __int128 v85; // [rsp+58h] [rbp+Fh]
  __int128 v86; // [rsp+68h] [rbp+1Fh] BYREF
  __int64 v87; // [rsp+78h] [rbp+2Fh]
  __int64 retaddr; // [rsp+A8h] [rbp+5Fh]
  int v89; // [rsp+B8h] [rbp+6Fh]

  v87 = 0LL;
  v5 = Resource->Flag & 1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v84 = 0LL;
  v85 = 0LL;
  v86 = 0LL;
  if ( !FeatureFastResource2 )
  {
    if ( !v5 )
    {
      goto LABEL_3;
    }
LABEL_125:
    KeBugCheckEx(0x1C6u, 0xEuLL, (ULONG_PTR)Resource, 0LL, 0LL);
  }
  if ( v5 )
  {
    goto LABEL_125;
  }
LABEL_3:
  p_SpinLock = &Resource->SpinLock;
  CurrentThread = (ERESOURCE_THREAD)KeGetCurrentThread();
  v8 = DWORD1(PerfGlobalGroupMask[0]) & 0x20000;
  __incgsdword(0x8ABCu);
  v9 = 0;
  LockHandle.LockQueue.Lock = &Resource->SpinLock;
  LockHandle.LockQueue.Next = 0LL;
  v89 = v8;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  v11 = LOBYTE(LockHandle.LockQueue.Next) - 1LL;
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( (_BYTE)CurrentIrql == 2 )
    {
      LODWORD(v13) = 4;
    }
    else
    {
      v13 = (v11 << ((unsigned __int8)CurrentIrql + 1)) & 4;
    }
    v2 = (unsigned int)v13 | SchedulerAssist[5];
    SchedulerAssist[5] = v2;
  }
  LockHandle.OldIrql = CurrentIrql;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, (volatile __int64 *)p_SpinLock);
  }
  else
  {
    p_OwnerEntry = (OWNER_ENTRY *)_InterlockedExchange64((volatile __int64 *)p_SpinLock, (__int64)&LockHandle);
    if ( p_OwnerEntry )
    {
      KxWaitForLockOwnerShip((__int64)&LockHandle, p_OwnerEntry);
    }
  }
  while ( 1 )
  {
LABEL_16:
    if ( !Resource->ActiveEntries )
    {
      v34 = ExpTryAcquireResourceShared((__int64)Resource);
      v72 = Resource->OwnerEntry.TableSize & 7;
      Resource->OwnerEntry.OwnerThread = CurrentThread;
      Resource->OwnerEntry.TableSize = v72 | 8;
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v73, v74, v75);
      OldIrql = LockHandle.OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        v77 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v77 <= 0xFu && LockHandle.OldIrql <= 0xFu && v77 >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          v79 = CurrentPrcb->SchedulerAssist;
          v80 = ~(unsigned __int16)(v11 << (LockHandle.OldIrql + 1));
          v33 = (v80 & v79[5]) == 0;
          v79[5] &= v80;
          if ( v33 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(OldIrql);
      __incgsdword(0x8AC4u);
      __incgsdword(0x8A64u);
      if ( v89 )
      {
        PerfLogExecutiveResourceAcquire(65601, (__int64)Resource, 1u, Resource->ContentionCount);
      }
      return v34;
    }
    v15 = Resource->Flag & 0x80;
    if ( v15 )
    {
      if ( Resource->OwnerEntry.OwnerThread == CurrentThread )
      {
        v26 = Resource->OwnerEntry.TableSize + 8;
        Resource->OwnerEntry.TableSize = v26;
        v27 = v26 >> 3;
        KxReleaseQueuedSpinLock((signed __int64)&LockHandle, (__int64)p_OwnerEntry, CurrentIrql, v2);
        v28 = LockHandle.OldIrql;
        if ( (_DWORD)KiIrqlFlags )
        {
          v29 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v29 <= 0xFu && LockHandle.OldIrql <= 0xFu && v29 >= 2u )
          {
            v30 = KeGetCurrentPrcb();
            v31 = v30->SchedulerAssist;
            v32 = ~(unsigned __int16)(v11 << (LockHandle.OldIrql + 1));
            v33 = (v32 & v31[5]) == 0;
            v31[5] &= v32;
            if ( v33 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v30);
            }
          }
        }
        __writecr8(v28);
        __incgsdword(0x8AC0u);
        __incgsdword(0x8A64u);
        if ( v89 )
        {
          PerfLogExecutiveResourceAcquire(65585, (__int64)Resource, v27, Resource->ContentionCount);
        }
        return 1;
      }
LABEL_19:
      if ( Wait )
      {
        if ( v15 )
        {
          EmptyEntry = ExpFindEmptyEntry((__int64)Resource, &LockHandle, CurrentIrql);
          v17 = EmptyEntry;
          if ( !EmptyEntry )
          {
            continue;
          }
          *EmptyEntry = CurrentThread;
          *((_DWORD *)EmptyEntry + 2) = EmptyEntry[1] & 7 | 8;
        }
        else
        {
          v17 = 0LL;
        }
        ++Resource->NumberOfSharedWaiters;
        *((_QWORD *)&v86 + 1) = &v86;
        *((_QWORD *)&v84 + 1) = 0LL;
        *(_QWORD *)&v86 = &v86;
        *((_QWORD *)&v85 + 1) = 393217LL;
        *(_QWORD *)&v85 = CurrentThread;
        v87 = 0LL;
        RtlInsertHeadCircularList((__int64 *)&Resource->SharedWaiters, &v84);
        KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v48, v49, v50);
        v52 = LockHandle.OldIrql;
        if ( (_DWORD)KiIrqlFlags )
        {
          v53 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v53 <= 0xFu && LockHandle.OldIrql <= 0xFu && v53 >= 2u )
          {
            v54 = KeGetCurrentPrcb();
            v55 = v54->SchedulerAssist;
            v51 = v11 << (LockHandle.OldIrql + 1);
            v56 = ~(unsigned __int16)v51;
            v33 = (v56 & v55[5]) == 0;
            v55[5] &= v56;
            if ( v33 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v54);
            }
          }
        }
        __writecr8(v52);
        __incgsdword(0x8ACCu);
        if ( v89 )
        {
          PerfLogExecutiveResourceWait(65604, (__int64)Resource, 0);
        }
        ExpApplyPrewaitBoost((__int64)Resource, v51);
        ExpWaitForResource(Resource, (__int64)&v84, 66116, (void (__fastcall *)(_DWORD *))ExpApplyRewaitBoost);
        if ( !v17 )
        {
          KeAcquireInStackQueuedSpinLock(p_SpinLock, &LockHandle);
          do
          {
            v57 = ExpFindCurrentThread((__int64)Resource, CurrentThread, &LockHandle, 1, 1, 0);
          }
          while ( !v57 );
          v61 = v57[1] & 7;
          *v57 = CurrentThread;
          *((_DWORD *)v57 + 2) = v61 | 8;
          KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v58, v59, v60);
          v62 = LockHandle.OldIrql;
          if ( (_DWORD)KiIrqlFlags )
          {
            v63 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v63 <= 0xFu && LockHandle.OldIrql <= 0xFu && v63 >= 2u )
            {
              v64 = KeGetCurrentPrcb();
              v65 = v64->SchedulerAssist;
              v66 = ~(unsigned __int16)(v11 << (LockHandle.OldIrql + 1));
              v33 = (v66 & v65[5]) == 0;
              v65[5] &= v66;
              if ( v33 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)v64);
              }
            }
          }
          __writecr8(v62);
        }
        if ( (CurrentThread & 3) == 0 )
        {
          v9 = *(unsigned __int8 *)(CurrentThread + 1120);
        }
        ExpBoostIoAfterAcquire((__int64)Resource, CurrentThread, v9);
        __incgsdword(0x8AC4u);
        __incgsdword(0x8A64u);
        if ( !v89 )
        {
          return 1;
        }
        PerfLogExecutiveResourceAcquire(65601, (__int64)Resource, 1u, Resource->ContentionCount);
        return 1;
      }
      else
      {
        KxReleaseQueuedSpinLock((signed __int64)&LockHandle, (__int64)p_OwnerEntry, CurrentIrql, v2);
        v67 = LockHandle.OldIrql;
        if ( (_DWORD)KiIrqlFlags )
        {
          v68 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v68 <= 0xFu && LockHandle.OldIrql <= 0xFu && v68 >= 2u )
          {
            v69 = KeGetCurrentPrcb();
            v70 = v69->SchedulerAssist;
            v71 = ~(unsigned __int16)(v11 << (LockHandle.OldIrql + 1));
            v33 = (v71 & v70[5]) == 0;
            v70[5] &= v71;
            if ( v33 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v69);
            }
          }
        }
        __writecr8(v67);
        __incgsdword(0x8AD0u);
        return 0;
      }
    }
    if ( Resource->NumberOfExclusiveWaiters )
    {
      goto LABEL_19;
    }
    ThreadResourceHint = ExpGetThreadResourceHint(CurrentThread);
    p_OwnerEntry = &Resource->OwnerEntry;
    CurrentIrql = ThreadResourceHint;
    if ( Resource->OwnerEntry.OwnerThread != CurrentThread )
    {
      v2 = 0LL;
      v20 = Resource->OwnerEntry.OwnerThread != 0;
      if ( !ThreadResourceHint )
      {
        break;
      }
      OwnerTable = Resource->OwnerTable;
      if ( !OwnerTable )
      {
        break;
      }
      if ( (unsigned int)CurrentIrql >= OwnerTable->TableSize )
      {
        break;
      }
      p_OwnerEntry = &OwnerTable[(unsigned int)CurrentIrql];
      if ( p_OwnerEntry->OwnerThread != CurrentThread )
      {
        break;
      }
    }
LABEL_44:
    v25 = (__int64)p_OwnerEntry;
    if ( p_OwnerEntry )
    {
      goto LABEL_57;
    }
  }
  v22 = Resource->OwnerTable;
  v23 = v19 + Resource->NumberOfSharedWaiters;
  v24 = v22;
  if ( !v22 )
  {
    goto LABEL_42;
  }
  CurrentIrql = (unsigned __int64)&v22[v22->TableSize];
  p_OwnerEntry = v22 + 1;
  if ( v20 >= v23 )
  {
    goto LABEL_40;
  }
  while ( 1 )
  {
    if ( p_OwnerEntry->OwnerThread == CurrentThread )
    {
      KeGetCurrentThread()->ResourceIndex = p_OwnerEntry - v24;
      goto LABEL_44;
    }
    if ( !p_OwnerEntry->OwnerThread )
    {
      if ( !v2 )
      {
        v2 = (__int64)p_OwnerEntry;
      }
      goto LABEL_36;
    }
    if ( ++v20 == v23 )
    {
      break;
    }
LABEL_36:
    if ( ++p_OwnerEntry == (OWNER_ENTRY *)CurrentIrql )
    {
      goto LABEL_39;
    }
  }
  ++p_OwnerEntry;
LABEL_39:
  if ( v2 )
  {
    goto LABEL_56;
  }
LABEL_40:
  if ( (unsigned __int64)p_OwnerEntry >= CurrentIrql || (v2 = (__int64)p_OwnerEntry) == 0 )
  {
LABEL_42:
    ExpExpandResourceOwnerTable((__int64)Resource, &LockHandle, CurrentIrql, v2);
    goto LABEL_16;
  }
LABEL_56:
  p_OwnerEntry = (OWNER_ENTRY *)v2;
  KeGetCurrentThread()->ResourceIndex = (v2 - (__int64)v24) >> 4;
  v25 = v2;
LABEL_57:
  v35 = *(_DWORD *)(v25 + 8);
  if ( p_OwnerEntry->OwnerThread )
  {
    v36 = v35 + 8;
    *(_DWORD *)(v25 + 8) = v36;
  }
  else
  {
    p_OwnerEntry->OwnerThread = CurrentThread;
    v36 = v35 & 7 | 8;
    *(_DWORD *)(v25 + 8) = v36;
    ActiveEntries = Resource->ActiveEntries;
    if ( !ActiveEntries || (Resource->ReservedLowFlags & 0x80u) == 0 && !Resource->NumberOfExclusiveWaiters )
    {
      Resource->ActiveCount = 1;
      Resource->ActiveEntries = ActiveEntries + 1;
      v36 = *(_DWORD *)(v25 + 8);
    }
  }
  v38 = v36 >> 3;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
  {
    KiReleaseQueuedSpinLockInstrumented((__int64 *)&LockHandle, retaddr, CurrentIrql, v2);
  }
  else
  {
    _m_prefetchw(&LockHandle);
    Next = (__int64)LockHandle.LockQueue.Next;
    if ( !LockHandle.LockQueue.Next )
    {
      if ( (_KLOCK_QUEUE_HANDLE *)_InterlockedCompareExchange64(
                                    (volatile signed __int64 *)LockHandle.LockQueue.Lock,
                                    0LL,
                                    (signed __int64)&LockHandle) == &LockHandle )
      {
        goto LABEL_70;
      }
      Next = KxWaitForLockChainValid((__int64 *)&LockHandle);
    }
    LockHandle.LockQueue.Next = 0LL;
    Lock = (unsigned __int8)LockHandle.LockQueue.Lock;
    if ( ((Lock ^ (unsigned __int8)_InterlockedExchange64(
                                     (volatile __int64 *)(Next + 8),
                                     (__int64)LockHandle.LockQueue.Lock)) & 4) != 0 )
    {
      _InterlockedOr(v82, 0);
      KiHaltOnAddressWakeEntireList(
        _InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(Next + 8) >> 5) & 0x7F], 0LL),
        ((unsigned __int64)(Next + 8) >> 5) & 0x7F,
        CurrentIrql);
    }
  }
LABEL_70:
  v41 = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v42 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v42 <= 0xFu && LockHandle.OldIrql <= 0xFu && v42 >= 2u )
    {
      v43 = KeGetCurrentPrcb();
      v44 = v43->SchedulerAssist;
      v45 = ~(unsigned __int16)(v11 << (LockHandle.OldIrql + 1));
      v33 = (v45 & v44[5]) == 0;
      v44[5] &= v45;
      if ( v33 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v43);
      }
    }
  }
  __writecr8(v41);
  v46 = 65617;
  v47 = 35528;
  if ( v38 == 1 )
  {
    v46 = 65601;
    v47 = 35524;
  }
  __incgsdword(v47);
  __incgsdword(0x8AC8u);
  if ( v89 )
  {
    PerfLogExecutiveResourceAcquire(v46, (__int64)Resource, 1u, Resource->ContentionCount);
  }
  return 1;
}
