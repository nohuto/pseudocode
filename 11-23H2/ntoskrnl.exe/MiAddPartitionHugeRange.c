/*
 * XREFs of MiAddPartitionHugeRange
 * Callers:
 *     MiCreateHugeIoRanges
 *     MiHotAddHugeRange
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAbPostRelease
 *     KeAcquireInStackQueuedSpinLock
 *     KiAbTryReclaimOrphanedEntries
 *     KiCheckForKernelApcDelivery
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     MiInsertHugeRangeInList
 *     MiLockHugePfn
 *     MiRestrictRangeToNode
 *     MiSearchNumaNodeTable
 *     MiUpdateHugePageCounts
 *     MmGetSessionIdEx
 *     RtlSetBitsEx
 */

__int64 __fastcall MiAddPartitionHugeRange(__int64 a1, __int64 a2, int a3, int a4)
{
  struct _KTHREAD *CurrentThread; // r15
  int v5; // r10d
  __int64 v7; // rdi
  struct _KTHREAD *v8; // rbx
  unsigned int AbEntrySummary; // eax
  unsigned int v10; // ecx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // rdi
  signed __int32 v13; // eax
  signed __int32 v14; // ett
  int SessionId; // eax
  unsigned int v16; // edx
  ULONG_PTR v17; // rsi
  ULONG_PTR v18; // r12
  _QWORD *v19; // rcx
  ULONG_PTR v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  unsigned __int64 v23; // r14
  unsigned __int64 v24; // rbx
  unsigned __int64 *v25; // rdi
  unsigned __int64 v26; // r8
  unsigned __int64 *v27; // rdx
  bool v28; // zf
  bool i; // zf
  __int64 j; // rbx
  unsigned __int64 v31; // r13
  unsigned __int64 OldIrql; // rsi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *v34; // r9
  _DWORD *v35; // r8
  int v36; // eax
  char v37; // di
  ULONG_PTR v38; // r13
  ULONG_PTR v39; // rdx
  __int64 v40; // r14
  __int64 v41; // rsi
  ULONG_PTR v42; // r13
  unsigned __int64 v43; // r15
  __int64 v44; // rsi
  unsigned __int8 v45; // al
  struct _KPRCB *v46; // r10
  _DWORD *v47; // r9
  int v48; // eax
  __int64 v49; // rdx
  __int64 v50; // rcx
  unsigned __int64 v52; // rbx
  unsigned __int8 v53; // cl
  struct _KPRCB *v54; // r8
  _DWORD *v55; // rdi
  int v56; // eax
  unsigned int v57; // [rsp+28h] [rbp-49h]
  ULONG_PTR v58; // [rsp+30h] [rbp-41h]
  ULONG_PTR v59; // [rsp+38h] [rbp-39h]
  ULONG_PTR v60; // [rsp+38h] [rbp-39h]
  LONG *SpinLock; // [rsp+40h] [rbp-31h]
  PEX_SPIN_LOCK SpinLocka; // [rsp+40h] [rbp-31h]
  _QWORD *v63; // [rsp+48h] [rbp-29h]
  struct _KTHREAD *v64; // [rsp+50h] [rbp-21h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-19h] BYREF
  __int64 v66; // [rsp+80h] [rbp+Fh]

  memset(&LockHandle, 0, sizeof(LockHandle));
  CurrentThread = KeGetCurrentThread();
  v64 = CurrentThread;
  v5 = a4;
  if ( !a4 )
  {
    --CurrentThread->SpecialApcDisable;
    v7 = 0LL;
    v8 = KeGetCurrentThread();
    _disable();
    AbEntrySummary = v8->AbEntrySummary;
    if ( v8->AbEntrySummary || (AbEntrySummary = KiAbTryReclaimOrphanedEntries(a1, (__int64)v8)) != 0 )
    {
      _BitScanForward(&v10, AbEntrySummary);
      v57 = v10;
      v8->AbEntrySummary = AbEntrySummary & ~(1 << v10);
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v13 = *SchedulerAssist;
        do
        {
          v14 = v13;
          v13 = _InterlockedCompareExchange(SchedulerAssist, v13 & 0xFFDFFFFF, v13);
        }
        while ( v14 != v13 );
        if ( (v13 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
      _enable();
      v7 = (__int64)(&v8[1].Process + 12 * v57);
      if ( (unsigned __int64)&qword_140C6B5D8 - qword_140C65AA8 >= 0x8000000000LL )
      {
        SessionId = -1;
      }
      else
      {
        SessionId = MmGetSessionIdEx((__int64)v8->ApcState.Process);
      }
      *(_DWORD *)(v7 + 8) = SessionId;
      *(_QWORD *)v7 = (unsigned __int64)&qword_140C6B5D8 & 0x7FFFFFFFFFFFFFFCLL;
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140C6B5D8, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(&qword_140C6B5D8, 0LL, v7, &qword_140C6B5D8);
    }
    v5 = 0;
    if ( v7 )
    {
      *(_BYTE *)(v7 + 18) = 1;
    }
  }
  v16 = 0;
  v17 = *(_QWORD *)(a2 + 32);
  v18 = *(_QWORD *)(a2 + 40);
  if ( *(_DWORD *)MmPhysicalMemoryBlock )
  {
    v19 = (char *)MmPhysicalMemoryBlock + 24;
    do
    {
      v20 = *(v19 - 1);
      if ( *v19 )
      {
        if ( v17 >= v20 )
        {
          if ( v17 < *v19 + v20 )
          {
LABEL_22:
            if ( !v5 )
            {
              if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140C6B5D8, 0LL, 17LL) != 17 )
              {
                ExfReleasePushLockShared((signed __int64 *)&qword_140C6B5D8);
              }
              KeAbPostRelease((ULONG_PTR)&qword_140C6B5D8);
              goto LABEL_92;
            }
            return 3221225496LL;
          }
        }
        else if ( v18 + v17 > v20 )
        {
          goto LABEL_22;
        }
      }
      v19 += 2;
      ++v16;
    }
    while ( v16 < *(_DWORD *)MmPhysicalMemoryBlock );
  }
  v23 = (v17 >> 18) & 0x3FFFFF;
  KeAcquireInStackQueuedSpinLock(&qword_140C67EC0, &LockHandle);
  v24 = (v18 >> 18) & 0x3FFFFF;
  if ( v23 < stru_140C67EA0.SizeOfBitMap )
  {
    if ( v24 > 1 )
    {
      if ( stru_140C67EA0.SizeOfBitMap - v23 >= v24 )
      {
        v25 = &stru_140C67EA0.Buffer[v23 >> 6];
        v26 = *v25;
        v27 = &stru_140C67EA0.Buffer[(v23 + v24 - 1) >> 6];
        if ( v25 == v27 )
        {
          v28 = ((0xFFFFFFFFFFFFFFFFuLL >> (64 - (unsigned __int8)(v18 >> 18)) << (v17 >> 18)) & v26) == 0;
LABEL_41:
          if ( v28 )
          {
            goto LABEL_42;
          }
        }
        else
        {
          for ( i = ((-1LL << (v17 >> 18)) & v26) == 0; i; i = *v25 == 0 )
          {
            if ( ++v25 == v27 )
            {
              v28 = ((0xFFFFFFFFFFFFFFFFuLL >> ~((unsigned __int8)(v17 >> 18) + (unsigned __int8)(v18 >> 18) - 1)) & *v25) == 0;
              goto LABEL_41;
            }
          }
        }
      }
    }
    else if ( v24 == 1
           && !_bittest64(
                 (const signed __int64 *)&stru_140C67EA0.Buffer[((v17 >> 18) & 0x3FFFFF) >> 6],
                 (v17 >> 18) & 0x3F) )
    {
LABEL_42:
      for ( j = 16403LL; v18; v18 -= v59 )
      {
        v59 = MiRestrictRangeToNode(v17, v18);
        v31 = v59 >> 18;
        SpinLock = (LONG *)(*(_QWORD *)(a1 + 16) + 25408LL * *((unsigned int *)MiSearchNumaNodeTable(v17) + 2) + 23104);
        ExAcquireSpinLockExclusiveAtDpcLevel(SpinLock);
        RtlSetBitsEx((__int64)&stru_140C67EA0, v23 & 0x3FFFFF, v59 >> 18);
        if ( v59 >> 18 )
        {
          memset64((void *)(qword_140C67EB0 + 8 * (v23 & 0x3FFFFF)), 0x4013uLL, v31);
        }
        ExReleaseSpinLockExclusiveFromDpcLevel(SpinLock);
        v17 += v59;
        v23 ^= ((unsigned int)v23 ^ ((_DWORD)v23 + (_DWORD)v31)) & 0x3FFFFF;
      }
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
      OldIrql = LockHandle.OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
          && CurrentIrql <= 0xFu
          && LockHandle.OldIrql <= 0xFu
          && CurrentIrql >= 2u )
        {
          v34 = KeGetCurrentPrcb();
          v35 = v34->SchedulerAssist;
          v36 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
          v28 = (v36 & v35[5]) == 0;
          v35[5] &= v36;
          if ( v28 )
          {
            KiRemoveSystemWorkPriorityKick(v34);
          }
        }
      }
      __writecr8(OldIrql);
      v37 = 0;
      if ( a3 == 3 )
      {
        j = (16LL * (*(_WORD *)a1 & 0x7FF)) | 3;
      }
      else if ( a3 == 1 )
      {
        v37 = 2;
      }
      v38 = *(_QWORD *)(a2 + 32);
      v39 = *(_QWORD *)(a2 + 40);
      v60 = v38;
      SpinLocka = (PEX_SPIN_LOCK)v39;
      v40 = (v23 ^ (v38 >> 18)) & 0x3FFFFF ^ v23;
      v41 = qword_140C67EB0 + 8 * (v40 & 0x3FFFFF);
      v63 = (_QWORD *)v41;
      if ( v39 )
      {
        do
        {
          v58 = MiRestrictRangeToNode(v38, v39);
          v66 = *(_QWORD *)(a1 + 16) + 25408LL * *((unsigned int *)MiSearchNumaNodeTable(v38) + 2);
          if ( v58 >> 18 )
          {
            v42 = v58 >> 18;
            do
            {
              v43 = MiLockHugePfn(v41);
              if ( a3 == 3 )
              {
                v44 = v66;
                ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v66 + 23104));
                *v63 = j;
                MiUpdateHugePageCounts(a1, v40, 1uLL, 1);
                ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v44 + 23104));
                v41 = (__int64)v63;
              }
              else
              {
                MiInsertHugeRangeInList(a1, v40, v37);
              }
              _InterlockedAnd(
                (volatile signed __int32 *)(qword_140C67EB8 + 4 * ((((v41 - qword_140C67EB0) >> 3) & 0x3FFFFFuLL) >> 5)),
                ~(1 << (((v41 - qword_140C67EB0) >> 3) & 0x1F)));
              if ( (_DWORD)KiIrqlFlags )
              {
                v45 = KeGetCurrentIrql();
                if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v45 <= 0xFu && (unsigned __int8)v43 <= 0xFu && v45 >= 2u )
                {
                  v46 = KeGetCurrentPrcb();
                  v47 = v46->SchedulerAssist;
                  v48 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v43 + 1));
                  v28 = (v48 & v47[5]) == 0;
                  v47[5] &= v48;
                  if ( v28 )
                  {
                    KiRemoveSystemWorkPriorityKick(v46);
                  }
                }
              }
              __writecr8(v43);
              v41 += 8LL;
              v63 = (_QWORD *)v41;
              LODWORD(v40) = (v40 ^ (v40 + 1)) & 0x3FFFFF ^ v40;
              --v42;
            }
            while ( v42 );
            v38 = v60;
          }
          v38 += v58;
          v39 = (ULONG_PTR)SpinLocka - v58;
          v28 = SpinLocka == (PEX_SPIN_LOCK)v58;
          SpinLocka = (PEX_SPIN_LOCK)((char *)SpinLocka - v58);
          v60 = v38;
        }
        while ( !v28 );
        CurrentThread = v64;
      }
      if ( !a4 )
      {
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140C6B5D8, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared((signed __int64 *)&qword_140C6B5D8);
        }
        KeAbPostRelease((ULONG_PTR)&qword_140C6B5D8);
        v28 = CurrentThread->SpecialApcDisable++ == -1;
        if ( v28
          && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
        {
          KiCheckForKernelApcDelivery(v50, v49);
        }
      }
      return 0LL;
    }
  }
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
  v52 = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v53 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v53 <= 0xFu && LockHandle.OldIrql <= 0xFu && v53 >= 2u )
    {
      v54 = KeGetCurrentPrcb();
      v55 = v54->SchedulerAssist;
      v56 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v28 = (v56 & v55[5]) == 0;
      v55[5] &= v56;
      if ( v28 )
      {
        KiRemoveSystemWorkPriorityKick(v54);
      }
    }
  }
  __writecr8(v52);
  if ( !a4 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140C6B5D8, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)&qword_140C6B5D8);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140C6B5D8);
LABEL_92:
    v28 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v28 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery(v22, v21);
    }
  }
  return 3221225496LL;
}
