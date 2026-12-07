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

char __fastcall ExpAcquireResourceSharedLite(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  __int64 CurrentThread; // r14
  bool v7; // si
  volatile __int64 *EmptyEntry; // r8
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
  __int64 v20; // rdx
  int v21; // r11d
  __int64 v22; // r10
  __int64 v23; // rax
  unsigned __int64 v24; // rcx
  __int64 v25; // rax
  volatile __int64 *v26; // r11
  unsigned __int64 v27; // r10
  volatile __int64 *v28; // rax
  int v29; // ecx
  int v30; // eax
  __int64 v31; // rax
  unsigned __int64 v32; // rbx
  unsigned __int8 v33; // cl
  unsigned int v34; // r14d
  unsigned int v35; // r14d
  __int64 v36; // rax
  unsigned __int64 v37; // rbx
  unsigned int v38; // r14d
  unsigned int v39; // r14d
  __int64 v40; // rax
  unsigned __int64 v41; // rbx
  unsigned __int8 Lock; // cl
  int v43; // eax
  __int64 v44; // rdx
  __int64 v45; // r8
  __int64 v46; // r9
  __int64 v47; // rdx
  unsigned __int64 v48; // r15
  unsigned __int64 v49; // rbx
  unsigned __int8 v50; // cl
  unsigned __int8 v51; // cl
  unsigned __int8 v52; // cl
  struct _KPRCB *v53; // r9
  _DWORD *v54; // r8
  int v55; // eax
  bool v56; // zf
  unsigned int v57; // r8d
  int v58; // ecx
  unsigned __int8 v59; // cl
  struct _KPRCB *v60; // r9
  _DWORD *v61; // r8
  int v62; // eax
  unsigned __int8 v63; // al
  struct _KPRCB *v64; // r9
  _DWORD *v65; // r8
  int v66; // eax
  unsigned __int8 v67; // cl
  struct _KPRCB *v68; // r9
  _DWORD *v69; // r8
  int v70; // eax
  unsigned __int8 v71; // cl
  struct _KPRCB *v72; // r9
  _DWORD *v73; // r8
  int v74; // eax
  unsigned __int8 v75; // cl
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v77; // r8
  int v78; // eax
  signed __int32 v79[8]; // [rsp+0h] [rbp-70h] BYREF
  _KLOCK_QUEUE_HANDLE v80; // [rsp+20h] [rbp-50h] BYREF
  __int128 v81; // [rsp+38h] [rbp-38h] BYREF
  __int128 v82; // [rsp+48h] [rbp-28h]
  __int128 v83; // [rsp+58h] [rbp-18h] BYREF
  __int64 v84; // [rsp+68h] [rbp-8h]
  __int64 retaddr; // [rsp+98h] [rbp+28h]

  *(_QWORD *)&v80.OldIrql = 0LL;
  v84 = 0LL;
  v81 = 0LL;
  v82 = 0LL;
  v83 = 0LL;
  CurrentThread = (__int64)KeGetCurrentThread();
  v7 = (DWORD1(PerfGlobalGroupMask) & 0x20000) != 0;
  __incgsdword(0x8A8Cu);
  EmptyEntry = (volatile __int64 *)(a1 + 96);
  v9 = 0;
  v80.LockQueue.Lock = (unsigned __int64 *volatile)(a1 + 96);
  v80.LockQueue.Next = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  v11 = LOBYTE(v80.LockQueue.Next) - 1LL;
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
  v80.OldIrql = CurrentIrql;
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) != 0 )
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&v80, EmptyEntry);
  }
  else
  {
    v12 = (_QWORD *)_InterlockedExchange64(EmptyEntry, (__int64)&v80);
    if ( v12 )
    {
      KxWaitForLockOwnerShip((__int64)&v80, v12);
    }
  }
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        if ( !*(_DWORD *)(a1 + 64) )
        {
          *(_WORD *)(a1 + 24) = 1;
          *(_DWORD *)(a1 + 64) = 1;
          v13 = *(_DWORD *)(a1 + 56) & 7;
          *(_QWORD *)(a1 + 48) = CurrentThread;
          *(_DWORD *)(a1 + 56) = v13 | 8;
          if ( (BYTE6(PerfGlobalGroupMask) & 1) != 0 )
          {
            KiReleaseQueuedSpinLockInstrumented((__int64 *)&v80, retaddr, (__int64)EmptyEntry, a4);
            goto LABEL_9;
          }
          _m_prefetchw(&v80);
          Next = (__int64)v80.LockQueue.Next;
          if ( !v80.LockQueue.Next )
          {
            if ( (_KLOCK_QUEUE_HANDLE *)_InterlockedCompareExchange64(
                                          (volatile signed __int64 *)v80.LockQueue.Lock,
                                          0LL,
                                          (signed __int64)&v80) == &v80 )
            {
              goto LABEL_9;
            }
            Next = KxWaitForLockChainValid((__int64 *)&v80);
          }
          v80.LockQueue.Next = 0LL;
          Lock = (unsigned __int8)v80.LockQueue.Lock;
          if ( ((Lock ^ (unsigned __int8)_InterlockedExchange64(
                                           (volatile __int64 *)(Next + 8),
                                           (__int64)v80.LockQueue.Lock)) & 4) != 0 )
          {
            _InterlockedOr(v79, 0);
            KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(Next + 8) >> 5) & 0x7F], 0LL));
          }
LABEL_9:
          OldIrql = v80.OldIrql;
          if ( (_DWORD)KiIrqlFlags )
          {
            v75 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v75 <= 0xFu && v80.OldIrql <= 0xFu && v75 >= 2u )
            {
              CurrentPrcb = KeGetCurrentPrcb();
              v77 = CurrentPrcb->SchedulerAssist;
              v78 = ~(unsigned __int16)(v11 << (v80.OldIrql + 1));
              v56 = (v78 & v77[5]) == 0;
              v77[5] &= v78;
              if ( v56 )
              {
                KiRemoveSystemWorkPriorityKick(CurrentPrcb);
              }
            }
          }
          __writecr8(OldIrql);
          __incgsdword(0x8A94u);
          __incgsdword(0x8A64u);
          if ( v7 )
          {
            goto LABEL_135;
          }
          return 1;
        }
        if ( *(char *)(a1 + 26) >= 0 )
        {
          break;
        }
        if ( *(_QWORD *)(a1 + 48) == CurrentThread )
        {
          v34 = *(_DWORD *)(a1 + 56) + 8;
          *(_DWORD *)(a1 + 56) = v34;
          v35 = v34 >> 3;
          if ( (BYTE6(PerfGlobalGroupMask) & 1) != 0 )
          {
            KiReleaseQueuedSpinLockInstrumented((__int64 *)&v80, retaddr, (__int64)EmptyEntry, a4);
            goto LABEL_63;
          }
          _m_prefetchw(&v80);
          v36 = (__int64)v80.LockQueue.Next;
          if ( !v80.LockQueue.Next )
          {
            if ( (_KLOCK_QUEUE_HANDLE *)_InterlockedCompareExchange64(
                                          (volatile signed __int64 *)v80.LockQueue.Lock,
                                          0LL,
                                          (signed __int64)&v80) == &v80 )
            {
              goto LABEL_63;
            }
            v36 = KxWaitForLockChainValid((__int64 *)&v80);
          }
          v80.LockQueue.Next = 0LL;
          v51 = (unsigned __int8)v80.LockQueue.Lock;
          if ( ((v51 ^ (unsigned __int8)_InterlockedExchange64(
                                          (volatile __int64 *)(v36 + 8),
                                          (__int64)v80.LockQueue.Lock)) & 4) != 0 )
          {
            _InterlockedOr(v79, 0);
            KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(v36 + 8) >> 5) & 0x7F], 0LL));
          }
LABEL_63:
          v37 = v80.OldIrql;
          if ( (_DWORD)KiIrqlFlags )
          {
            v52 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v52 <= 0xFu && v80.OldIrql <= 0xFu && v52 >= 2u )
            {
              v53 = KeGetCurrentPrcb();
              v54 = v53->SchedulerAssist;
              v55 = ~(unsigned __int16)(v11 << (v80.OldIrql + 1));
              v56 = (v55 & v54[5]) == 0;
              v54[5] &= v55;
              if ( v56 )
              {
                KiRemoveSystemWorkPriorityKick(v53);
              }
            }
          }
          __writecr8(v37);
          __incgsdword(0x8A90u);
          __incgsdword(0x8A64u);
          if ( v7 )
          {
            v57 = v35;
            v58 = 65585;
            goto LABEL_136;
          }
          return 1;
        }
        EmptyEntry = ExpFindEmptyEntry(a1, &v80, (__int64)EmptyEntry);
        if ( EmptyEntry )
        {
          goto LABEL_32;
        }
      }
      ThreadResourceHint = ExpGetThreadResourceHint(CurrentThread);
      EmptyEntry = (volatile __int64 *)(a1 + 48);
      v22 = ThreadResourceHint;
      v23 = *(_QWORD *)(a1 + 48);
      if ( v23 != CurrentThread )
      {
        v24 = 0LL;
        a4 = 0LL;
        if ( v23 )
        {
          v24 = 1LL;
        }
        else
        {
          a4 = a1 + 48;
          if ( v21 )
          {
            a4 = 0LL;
          }
        }
        if ( !(_DWORD)v22 )
        {
          break;
        }
        v25 = *(_QWORD *)(a1 + 16);
        if ( !v25 )
        {
          break;
        }
        if ( (unsigned int)v22 >= *(_DWORD *)(v25 + 8) )
        {
          break;
        }
        EmptyEntry = (volatile __int64 *)(v25 + 16 * v22);
        if ( *EmptyEntry != CurrentThread )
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
    EmptyEntry = *(volatile __int64 **)(a1 + 16);
    v26 = EmptyEntry;
    v27 = v20 + *(unsigned int *)(a1 + 72);
    if ( !EmptyEntry )
    {
      v28 = 0LL;
      goto LABEL_26;
    }
    v28 = &EmptyEntry[2 * *((unsigned int *)EmptyEntry + 2)];
    EmptyEntry += 2;
    if ( v24 < v27 )
    {
      do
      {
        v20 = *EmptyEntry;
        if ( *EmptyEntry == CurrentThread )
        {
          KeGetCurrentThread()->ResourceIndex = ((char *)EmptyEntry - (char *)v26) >> 4;
          goto LABEL_31;
        }
        if ( v20 )
        {
          if ( ++v24 == v27 )
          {
            EmptyEntry += 2;
            break;
          }
        }
        else if ( !a4 )
        {
          a4 = (__int64)EmptyEntry;
        }
        EmptyEntry += 2;
      }
      while ( EmptyEntry != v28 );
    }
LABEL_26:
    if ( a4 )
    {
      break;
    }
    if ( EmptyEntry < v28 )
    {
      a4 = (__int64)EmptyEntry;
      if ( EmptyEntry )
      {
        break;
      }
    }
    ExpExpandResourceOwnerTable(a1, &v80, (__int64)EmptyEntry, a4);
  }
  EmptyEntry = (volatile __int64 *)a4;
  KeGetCurrentThread()->ResourceIndex = (a4 - (__int64)v26) >> 4;
LABEL_32:
  if ( *EmptyEntry == CurrentThread )
  {
    v38 = *((_DWORD *)EmptyEntry + 2) + 8;
    *((_DWORD *)EmptyEntry + 2) = v38;
    v39 = v38 >> 3;
    if ( (BYTE6(PerfGlobalGroupMask) & 1) != 0 )
    {
      KiReleaseQueuedSpinLockInstrumented((__int64 *)&v80, retaddr, (__int64)EmptyEntry, a4);
      goto LABEL_69;
    }
    _m_prefetchw(&v80);
    v40 = (__int64)v80.LockQueue.Next;
    if ( !v80.LockQueue.Next )
    {
      if ( (_KLOCK_QUEUE_HANDLE *)_InterlockedCompareExchange64(
                                    (volatile signed __int64 *)v80.LockQueue.Lock,
                                    0LL,
                                    (signed __int64)&v80) == &v80 )
      {
        goto LABEL_69;
      }
      v40 = KxWaitForLockChainValid((__int64 *)&v80);
    }
    v80.LockQueue.Next = 0LL;
    v50 = (unsigned __int8)v80.LockQueue.Lock;
    if ( ((v50 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v40 + 8), (__int64)v80.LockQueue.Lock)) & 4) != 0 )
    {
      _InterlockedOr(v79, 0);
      KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(v40 + 8) >> 5) & 0x7F], 0LL));
    }
LABEL_69:
    v41 = v80.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v59 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v59 <= 0xFu && v80.OldIrql <= 0xFu && v59 >= 2u )
      {
        v60 = KeGetCurrentPrcb();
        v61 = v60->SchedulerAssist;
        v62 = ~(unsigned __int16)(v11 << (v80.OldIrql + 1));
        v56 = (v62 & v61[5]) == 0;
        v61[5] &= v62;
        if ( v56 )
        {
          KiRemoveSystemWorkPriorityKick(v60);
        }
      }
    }
    __writecr8(v41);
    __incgsdword(0x8A98u);
    __incgsdword(0x8A64u);
    if ( v7 )
    {
      v57 = v39;
      v58 = 65617;
      goto LABEL_136;
    }
    return 1;
  }
  v29 = *(_DWORD *)(a1 + 64);
  if ( !v29 || *(char *)(a1 + 26) >= 0 && !*(_DWORD *)(a1 + 76) )
  {
    *(_WORD *)(a1 + 24) = 1;
    *(_DWORD *)(a1 + 64) = v29 + 1;
    v30 = EmptyEntry[1] & 7;
    *EmptyEntry = CurrentThread;
    *((_DWORD *)EmptyEntry + 2) = v30 | 8;
    if ( (BYTE6(PerfGlobalGroupMask) & 1) != 0 )
    {
      KiReleaseQueuedSpinLockInstrumented((__int64 *)&v80, retaddr, (__int64)EmptyEntry, a4);
      goto LABEL_39;
    }
    _m_prefetchw(&v80);
    v31 = (__int64)v80.LockQueue.Next;
    if ( !v80.LockQueue.Next )
    {
      if ( (_KLOCK_QUEUE_HANDLE *)_InterlockedCompareExchange64(
                                    (volatile signed __int64 *)v80.LockQueue.Lock,
                                    0LL,
                                    (signed __int64)&v80) == &v80 )
      {
        goto LABEL_39;
      }
      v31 = KxWaitForLockChainValid((__int64 *)&v80);
    }
    v80.LockQueue.Next = 0LL;
    v33 = (unsigned __int8)v80.LockQueue.Lock;
    if ( ((v33 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v31 + 8), (__int64)v80.LockQueue.Lock)) & 4) != 0 )
    {
      _InterlockedOr(v79, 0);
      KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(v31 + 8) >> 5) & 0x7F], 0LL));
    }
LABEL_39:
    v32 = v80.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v71 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v71 <= 0xFu && v80.OldIrql <= 0xFu && v71 >= 2u )
      {
        v72 = KeGetCurrentPrcb();
        v73 = v72->SchedulerAssist;
        v74 = ~(unsigned __int16)(v11 << (v80.OldIrql + 1));
        v56 = (v74 & v73[5]) == 0;
        v73[5] &= v74;
        if ( v56 )
        {
          KiRemoveSystemWorkPriorityKick(v72);
        }
      }
    }
    __writecr8(v32);
LABEL_41:
    __incgsdword(0x8A94u);
    __incgsdword(0x8A64u);
    if ( v7 )
    {
LABEL_135:
      v57 = 1;
      v58 = 65601;
LABEL_136:
      PerfLogExecutiveResourceAcquire(v58, a1, v57, *(_DWORD *)(a1 + 68));
    }
    return 1;
  }
  if ( a2 )
  {
    v43 = *((_DWORD *)EmptyEntry + 2);
    *EmptyEntry = CurrentThread;
    *((_DWORD *)EmptyEntry + 2) = v43 & 7 | 8;
    ++*(_DWORD *)(a1 + 72);
    *((_QWORD *)&v83 + 1) = &v83;
    *(_QWORD *)&v83 = &v83;
    *((_QWORD *)&v81 + 1) = 0LL;
    *((_QWORD *)&v82 + 1) = 393217LL;
    *(_QWORD *)&v82 = CurrentThread;
    v84 = 0LL;
    RtlInsertHeadCircularList((__int64 *)(a1 + 32), &v81);
    KxReleaseQueuedSpinLock((signed __int64)&v80, v44, v45, v46);
    v48 = v80.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v67 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v67 <= 0xFu && v80.OldIrql <= 0xFu && v67 >= 2u )
      {
        v68 = KeGetCurrentPrcb();
        v69 = v68->SchedulerAssist;
        v70 = ~(unsigned __int16)(v11 << (v80.OldIrql + 1));
        v56 = (v70 & v69[5]) == 0;
        v47 = (unsigned int)v70 & v69[5];
        v69[5] = v47;
        if ( v56 )
        {
          KiRemoveSystemWorkPriorityKick(v68);
        }
      }
    }
    __writecr8(v48);
    __incgsdword(0x8A9Cu);
    if ( v7 )
    {
      PerfLogExecutiveResourceWait(65604, a1, 0);
    }
    ExpApplyPrewaitBoost(a1, v47);
    ExpWaitForResource((_DWORD *)a1, (__int64)&v81, 66116, (void (__fastcall *)(_DWORD *))ExpApplyRewaitBoost);
    if ( (CurrentThread & 3) == 0 )
    {
      v9 = *(unsigned __int8 *)(CurrentThread + 1120);
    }
    ExpBoostIoAfterAcquire(a1, CurrentThread, v9);
    goto LABEL_41;
  }
  KxReleaseQueuedSpinLock((signed __int64)&v80, v20, (__int64)EmptyEntry, a4);
  v49 = v80.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v63 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v63 <= 0xFu && v80.OldIrql <= 0xFu && v63 >= 2u )
    {
      v64 = KeGetCurrentPrcb();
      v65 = v64->SchedulerAssist;
      v66 = ~(unsigned __int16)(v11 << (v80.OldIrql + 1));
      v56 = (v66 & v65[5]) == 0;
      v65[5] &= v66;
      if ( v56 )
      {
        KiRemoveSystemWorkPriorityKick(v64);
      }
    }
  }
  __writecr8(v49);
  __incgsdword(0x8AA0u);
  return 0;
}
