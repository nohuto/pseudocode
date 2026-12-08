/*
 * XREFs of ExpAcquireResourceSharedLite
 * Callers:
 *     ExAcquireResourceSharedLite
 *     ExEnterCriticalRegionAndAcquireResourceShared
 *     ExEnterPriorityRegionAndAcquireResourceShared
 *     SeAccessCheckByType
 *     SepMandatoryIntegrityCheck
 * Callees:
 *     ExpApplyPrewaitBoost
 *     ExpBoostIoAfterAcquire
 *     ExpExpandResourceOwnerTable
 *     ExpFindEmptyEntry
 *     ExpGetThreadResourceHint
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

char __fastcall ExpAcquireResourceSharedLite(PERESOURCE a1, char a2)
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
  __int64 v18; // rdx
  int v19; // r11d
  OWNER_ENTRY *EmptyEntry; // r8
  __int64 v21; // r10
  ERESOURCE_THREAD OwnerThread; // rax
  unsigned __int64 v23; // rcx
  OWNER_ENTRY *p_OwnerEntry; // r9
  POWNER_ENTRY OwnerTable; // rax
  OWNER_ENTRY *v26; // r11
  unsigned __int64 v27; // r10
  OWNER_ENTRY *v28; // rax
  ULONG ActiveEntries; // ecx
  int v30; // eax
  __int64 v31; // rax
  unsigned __int64 v32; // rbx
  unsigned __int8 v33; // cl
  ULONG v34; // r14d
  ULONG v35; // r14d
  __int64 v36; // rax
  unsigned __int64 v37; // rbx
  unsigned int v38; // r14d
  unsigned int v39; // r14d
  __int64 v40; // rax
  unsigned __int64 v41; // rbx
  unsigned __int8 Lock; // cl
  struct _OWNER_ENTRY::$818A6BB8E639852A52D20A2B257A1D60::$E71B718CD8428E7C8AA4A0868051E710 TableSize; // eax
  unsigned __int64 v44; // r15
  unsigned __int64 v45; // rbx
  unsigned __int8 v46; // cl
  unsigned __int8 v47; // cl
  unsigned __int8 v48; // cl
  struct _KPRCB *v49; // r9
  _DWORD *v50; // r8
  int v51; // eax
  bool v52; // zf
  unsigned int v53; // r8d
  int v54; // ecx
  unsigned __int8 v55; // cl
  struct _KPRCB *v56; // r9
  _DWORD *v57; // r8
  int v58; // eax
  unsigned __int8 v59; // al
  struct _KPRCB *v60; // r9
  _DWORD *v61; // r8
  int v62; // eax
  unsigned __int8 v63; // cl
  struct _KPRCB *v64; // r9
  _DWORD *v65; // r8
  int v66; // eax
  unsigned __int8 v67; // cl
  struct _KPRCB *v68; // r9
  _DWORD *v69; // r8
  int v70; // eax
  unsigned __int8 v71; // cl
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v73; // r8
  int v74; // eax
  signed __int32 v75[8]; // [rsp+0h] [rbp-70h] BYREF
  _KLOCK_QUEUE_HANDLE v76; // [rsp+20h] [rbp-50h] BYREF
  __int128 v77; // [rsp+38h] [rbp-38h] BYREF
  __int128 v78; // [rsp+48h] [rbp-28h]
  __int128 v79; // [rsp+58h] [rbp-18h] BYREF
  __int64 v80; // [rsp+68h] [rbp-8h]
  __int64 retaddr; // [rsp+98h] [rbp+28h]

  *(_QWORD *)&v76.OldIrql = 0LL;
  v80 = 0LL;
  v77 = 0LL;
  v78 = 0LL;
  v79 = 0LL;
  CurrentThread = (ERESOURCE_THREAD)KeGetCurrentThread();
  v5 = (DWORD1(PerfGlobalGroupMask[0]) & 0x20000) != 0;
  __incgsdword(0x8A8Cu);
  p_SpinLock = &a1->SpinLock;
  v7 = 0;
  v76.LockQueue.Lock = &a1->SpinLock;
  v76.LockQueue.Next = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  v9 = LOBYTE(v76.LockQueue.Next) - 1LL;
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
  v76.OldIrql = CurrentIrql;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&v76, (volatile __int64 *)p_SpinLock);
  }
  else
  {
    v10 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)p_SpinLock, (__int64)&v76);
    if ( v10 )
    {
      KxWaitForLockOwnerShip(&v76, v10);
    }
  }
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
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
            KiReleaseQueuedSpinLockInstrumented(&v76, retaddr);
            goto LABEL_9;
          }
          _m_prefetchw(&v76);
          Next = (__int64)v76.LockQueue.Next;
          if ( !v76.LockQueue.Next )
          {
            if ( (_KLOCK_QUEUE_HANDLE *)_InterlockedCompareExchange64(
                                          (volatile signed __int64 *)v76.LockQueue.Lock,
                                          0LL,
                                          (signed __int64)&v76) == &v76 )
            {
              goto LABEL_9;
            }
            Next = KxWaitForLockChainValid(&v76);
          }
          v76.LockQueue.Next = 0LL;
          Lock = (unsigned __int8)v76.LockQueue.Lock;
          if ( ((Lock ^ (unsigned __int8)_InterlockedExchange64(
                                           (volatile __int64 *)(Next + 8),
                                           (__int64)v76.LockQueue.Lock)) & 4) != 0 )
          {
            _InterlockedOr(v75, 0);
            KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(Next + 8) >> 5) & 0x7F], 0LL));
          }
LABEL_9:
          OldIrql = v76.OldIrql;
          if ( (_DWORD)KiIrqlFlags )
          {
            v71 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v71 <= 0xFu && v76.OldIrql <= 0xFu && v71 >= 2u )
            {
              CurrentPrcb = KeGetCurrentPrcb();
              v73 = CurrentPrcb->SchedulerAssist;
              v74 = ~(unsigned __int16)(v9 << (v76.OldIrql + 1));
              v52 = (v74 & v73[5]) == 0;
              v73[5] &= v74;
              if ( v52 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
              }
            }
          }
          __writecr8(OldIrql);
          __incgsdword(0x8A94u);
          __incgsdword(0x8A64u);
          if ( v5 )
          {
            goto LABEL_135;
          }
          return 1;
        }
        if ( (a1->ReservedLowFlags & 0x80u) == 0 )
        {
          break;
        }
        if ( a1->OwnerEntry.OwnerThread == CurrentThread )
        {
          v34 = a1->OwnerEntry.TableSize + 8;
          a1->OwnerEntry.TableSize = v34;
          v35 = v34 >> 3;
          if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
          {
            KiReleaseQueuedSpinLockInstrumented(&v76, retaddr);
            goto LABEL_63;
          }
          _m_prefetchw(&v76);
          v36 = (__int64)v76.LockQueue.Next;
          if ( !v76.LockQueue.Next )
          {
            if ( (_KLOCK_QUEUE_HANDLE *)_InterlockedCompareExchange64(
                                          (volatile signed __int64 *)v76.LockQueue.Lock,
                                          0LL,
                                          (signed __int64)&v76) == &v76 )
            {
              goto LABEL_63;
            }
            v36 = KxWaitForLockChainValid(&v76);
          }
          v76.LockQueue.Next = 0LL;
          v47 = (unsigned __int8)v76.LockQueue.Lock;
          if ( ((v47 ^ (unsigned __int8)_InterlockedExchange64(
                                          (volatile __int64 *)(v36 + 8),
                                          (__int64)v76.LockQueue.Lock)) & 4) != 0 )
          {
            _InterlockedOr(v75, 0);
            KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(v36 + 8) >> 5) & 0x7F], 0LL));
          }
LABEL_63:
          v37 = v76.OldIrql;
          if ( (_DWORD)KiIrqlFlags )
          {
            v48 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v48 <= 0xFu && v76.OldIrql <= 0xFu && v48 >= 2u )
            {
              v49 = KeGetCurrentPrcb();
              v50 = v49->SchedulerAssist;
              v51 = ~(unsigned __int16)(v9 << (v76.OldIrql + 1));
              v52 = (v51 & v50[5]) == 0;
              v50[5] &= v51;
              if ( v52 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)v49);
              }
            }
          }
          __writecr8(v37);
          __incgsdword(0x8A90u);
          __incgsdword(0x8A64u);
          if ( v5 )
          {
            v53 = v35;
            v54 = 65585;
            goto LABEL_136;
          }
          return 1;
        }
        EmptyEntry = (OWNER_ENTRY *)ExpFindEmptyEntry(a1, &v76);
        if ( EmptyEntry )
        {
          goto LABEL_32;
        }
      }
      ThreadResourceHint = ExpGetThreadResourceHint(CurrentThread);
      EmptyEntry = &a1->OwnerEntry;
      v21 = ThreadResourceHint;
      OwnerThread = a1->OwnerEntry.OwnerThread;
      if ( OwnerThread != CurrentThread )
      {
        v23 = 0LL;
        p_OwnerEntry = 0LL;
        if ( OwnerThread )
        {
          v23 = 1LL;
        }
        else
        {
          p_OwnerEntry = &a1->OwnerEntry;
          if ( v19 )
          {
            p_OwnerEntry = 0LL;
          }
        }
        if ( !(_DWORD)v21 )
        {
          break;
        }
        OwnerTable = a1->OwnerTable;
        if ( !OwnerTable )
        {
          break;
        }
        if ( (unsigned int)v21 >= OwnerTable->TableSize )
        {
          break;
        }
        EmptyEntry = &OwnerTable[v21];
        if ( EmptyEntry->OwnerThread != CurrentThread )
        {
          break;
        }
      }
LABEL_31:
      if ( EmptyEntry )
      {
        goto LABEL_32;
      }
    }
    EmptyEntry = a1->OwnerTable;
    v26 = EmptyEntry;
    v27 = v18 + a1->NumberOfSharedWaiters;
    if ( !EmptyEntry )
    {
      v28 = 0LL;
      goto LABEL_26;
    }
    v28 = &EmptyEntry[EmptyEntry->TableSize];
    ++EmptyEntry;
    if ( v23 < v27 )
    {
      do
      {
        if ( EmptyEntry->OwnerThread == CurrentThread )
        {
          KeGetCurrentThread()->ResourceIndex = EmptyEntry - v26;
          goto LABEL_31;
        }
        if ( EmptyEntry->OwnerThread )
        {
          if ( ++v23 == v27 )
          {
            ++EmptyEntry;
            break;
          }
        }
        else if ( !p_OwnerEntry )
        {
          p_OwnerEntry = EmptyEntry;
        }
        ++EmptyEntry;
      }
      while ( EmptyEntry != v28 );
    }
LABEL_26:
    if ( p_OwnerEntry )
    {
      break;
    }
    if ( EmptyEntry < v28 )
    {
      p_OwnerEntry = EmptyEntry;
      if ( EmptyEntry )
      {
        break;
      }
    }
    ExpExpandResourceOwnerTable(a1, &v76);
  }
  EmptyEntry = p_OwnerEntry;
  KeGetCurrentThread()->ResourceIndex = p_OwnerEntry - v26;
LABEL_32:
  if ( EmptyEntry->OwnerThread == CurrentThread )
  {
    v38 = EmptyEntry->TableSize + 8;
    EmptyEntry->TableSize = v38;
    v39 = v38 >> 3;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
    {
      KiReleaseQueuedSpinLockInstrumented(&v76, retaddr);
      goto LABEL_69;
    }
    _m_prefetchw(&v76);
    v40 = (__int64)v76.LockQueue.Next;
    if ( !v76.LockQueue.Next )
    {
      if ( (_KLOCK_QUEUE_HANDLE *)_InterlockedCompareExchange64(
                                    (volatile signed __int64 *)v76.LockQueue.Lock,
                                    0LL,
                                    (signed __int64)&v76) == &v76 )
      {
        goto LABEL_69;
      }
      v40 = KxWaitForLockChainValid(&v76);
    }
    v76.LockQueue.Next = 0LL;
    v46 = (unsigned __int8)v76.LockQueue.Lock;
    if ( ((v46 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v40 + 8), (__int64)v76.LockQueue.Lock)) & 4) != 0 )
    {
      _InterlockedOr(v75, 0);
      KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(v40 + 8) >> 5) & 0x7F], 0LL));
    }
LABEL_69:
    v41 = v76.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v55 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v55 <= 0xFu && v76.OldIrql <= 0xFu && v55 >= 2u )
      {
        v56 = KeGetCurrentPrcb();
        v57 = v56->SchedulerAssist;
        v58 = ~(unsigned __int16)(v9 << (v76.OldIrql + 1));
        v52 = (v58 & v57[5]) == 0;
        v57[5] &= v58;
        if ( v52 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v56);
        }
      }
    }
    __writecr8(v41);
    __incgsdword(0x8A98u);
    __incgsdword(0x8A64u);
    if ( v5 )
    {
      v53 = v39;
      v54 = 65617;
      goto LABEL_136;
    }
    return 1;
  }
  ActiveEntries = a1->ActiveEntries;
  if ( !ActiveEntries || (a1->ReservedLowFlags & 0x80u) == 0 && !a1->NumberOfExclusiveWaiters )
  {
    a1->ActiveCount = 1;
    a1->ActiveEntries = ActiveEntries + 1;
    v30 = EmptyEntry->TableSize & 7;
    EmptyEntry->OwnerThread = CurrentThread;
    EmptyEntry->TableSize = v30 | 8;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
    {
      KiReleaseQueuedSpinLockInstrumented(&v76, retaddr);
      goto LABEL_39;
    }
    _m_prefetchw(&v76);
    v31 = (__int64)v76.LockQueue.Next;
    if ( !v76.LockQueue.Next )
    {
      if ( (_KLOCK_QUEUE_HANDLE *)_InterlockedCompareExchange64(
                                    (volatile signed __int64 *)v76.LockQueue.Lock,
                                    0LL,
                                    (signed __int64)&v76) == &v76 )
      {
        goto LABEL_39;
      }
      v31 = KxWaitForLockChainValid(&v76);
    }
    v76.LockQueue.Next = 0LL;
    v33 = (unsigned __int8)v76.LockQueue.Lock;
    if ( ((v33 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v31 + 8), (__int64)v76.LockQueue.Lock)) & 4) != 0 )
    {
      _InterlockedOr(v75, 0);
      KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(v31 + 8) >> 5) & 0x7F], 0LL));
    }
LABEL_39:
    v32 = v76.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v67 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v67 <= 0xFu && v76.OldIrql <= 0xFu && v67 >= 2u )
      {
        v68 = KeGetCurrentPrcb();
        v69 = v68->SchedulerAssist;
        v70 = ~(unsigned __int16)(v9 << (v76.OldIrql + 1));
        v52 = (v70 & v69[5]) == 0;
        v69[5] &= v70;
        if ( v52 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v68);
        }
      }
    }
    __writecr8(v32);
LABEL_41:
    __incgsdword(0x8A94u);
    __incgsdword(0x8A64u);
    if ( v5 )
    {
LABEL_135:
      v53 = 1;
      v54 = 65601;
LABEL_136:
      PerfLogExecutiveResourceAcquire(v54, (__int64)a1, v53, a1->ContentionCount);
    }
    return 1;
  }
  if ( a2 )
  {
    TableSize = (struct _OWNER_ENTRY::$818A6BB8E639852A52D20A2B257A1D60::$E71B718CD8428E7C8AA4A0868051E710)EmptyEntry->TableSize;
    EmptyEntry->OwnerThread = CurrentThread;
    EmptyEntry->TableSize = *(_BYTE *)&TableSize & 7 | 8;
    ++a1->NumberOfSharedWaiters;
    *((_QWORD *)&v79 + 1) = &v79;
    *(_QWORD *)&v79 = &v79;
    *((_QWORD *)&v77 + 1) = 0LL;
    *((_QWORD *)&v78 + 1) = 393217LL;
    *(_QWORD *)&v78 = CurrentThread;
    v80 = 0LL;
    RtlInsertHeadCircularList((__int64 *)&a1->SharedWaiters, &v77);
    KxReleaseQueuedSpinLock(&v76);
    v44 = v76.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v63 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v63 <= 0xFu && v76.OldIrql <= 0xFu && v63 >= 2u )
      {
        v64 = KeGetCurrentPrcb();
        v65 = v64->SchedulerAssist;
        v66 = ~(unsigned __int16)(v9 << (v76.OldIrql + 1));
        v52 = (v66 & v65[5]) == 0;
        v65[5] &= v66;
        if ( v52 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v64);
        }
      }
    }
    __writecr8(v44);
    __incgsdword(0x8A9Cu);
    if ( v5 )
    {
      PerfLogExecutiveResourceWait(65604, (__int64)a1, 0);
    }
    ExpApplyPrewaitBoost((__int64)a1);
    ExpWaitForResource(a1, (__int64)&v77, 66116, (void (__fastcall *)(_DWORD *))ExpApplyRewaitBoost);
    if ( (CurrentThread & 3) == 0 )
    {
      v7 = *(unsigned __int8 *)(CurrentThread + 1120);
    }
    ExpBoostIoAfterAcquire(a1, CurrentThread, v7);
    goto LABEL_41;
  }
  KxReleaseQueuedSpinLock(&v76);
  v45 = v76.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v59 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v59 <= 0xFu && v76.OldIrql <= 0xFu && v59 >= 2u )
    {
      v60 = KeGetCurrentPrcb();
      v61 = v60->SchedulerAssist;
      v62 = ~(unsigned __int16)(v9 << (v76.OldIrql + 1));
      v52 = (v62 & v61[5]) == 0;
      v61[5] &= v62;
      if ( v52 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v60);
      }
    }
  }
  __writecr8(v45);
  __incgsdword(0x8AA0u);
  return 0;
}
