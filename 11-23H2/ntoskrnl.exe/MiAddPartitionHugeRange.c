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
  unsigned __int64 v24; // rdx
  __int64 v25; // r8
  unsigned __int64 v26; // r9
  unsigned __int64 v27; // rbx
  __int64 *v28; // rdi
  bool v29; // zf
  bool i; // zf
  __int64 j; // rbx
  unsigned __int64 v32; // r13
  unsigned __int64 OldIrql; // rsi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *v35; // r9
  _DWORD *v36; // r8
  int v37; // eax
  char v38; // di
  ULONG_PTR v39; // r13
  ULONG_PTR v40; // rdx
  __int64 v41; // r14
  __int64 v42; // rsi
  ULONG_PTR v43; // r13
  unsigned __int64 v44; // r15
  __int64 v45; // rsi
  unsigned __int8 v46; // al
  struct _KPRCB *v47; // r10
  _DWORD *v48; // r9
  int v49; // eax
  __int64 v50; // rdx
  __int64 v51; // rcx
  unsigned __int64 v53; // rbx
  unsigned __int8 v54; // cl
  struct _KPRCB *v55; // r8
  _DWORD *v56; // rdi
  int v57; // eax
  unsigned int v58; // [rsp+28h] [rbp-49h]
  ULONG_PTR v59; // [rsp+30h] [rbp-41h]
  ULONG_PTR v60; // [rsp+38h] [rbp-39h]
  ULONG_PTR v61; // [rsp+38h] [rbp-39h]
  LONG *SpinLock; // [rsp+40h] [rbp-31h]
  PEX_SPIN_LOCK SpinLocka; // [rsp+40h] [rbp-31h]
  _QWORD *v64; // [rsp+48h] [rbp-29h]
  struct _KTHREAD *v65; // [rsp+50h] [rbp-21h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-19h] BYREF
  __int64 v67; // [rsp+80h] [rbp+Fh]

  memset(&LockHandle, 0, sizeof(LockHandle));
  CurrentThread = KeGetCurrentThread();
  v65 = CurrentThread;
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
      v58 = v10;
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
      v7 = (__int64)(&v8[1].Process + 12 * v58);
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
  v27 = (v18 >> 18) & 0x3FFFFF;
  if ( v23 < stru_140C67EA0.SizeOfBitMap )
  {
    if ( v27 > 1 )
    {
      if ( stru_140C67EA0.SizeOfBitMap - v23 >= v27 )
      {
        v26 = v23 + v27 - 1;
        v28 = (__int64 *)&stru_140C67EA0.Buffer[v23 >> 6];
        v25 = *v28;
        v24 = (unsigned __int64)&stru_140C67EA0.Buffer[v26 >> 6];
        if ( v28 == (__int64 *)v24 )
        {
          v24 = 0xFFFFFFFFFFFFFFFFuLL >> (64 - (unsigned __int8)(v18 >> 18)) << (v17 >> 18);
          v29 = (v24 & v25) == 0;
LABEL_41:
          if ( v29 )
          {
            goto LABEL_42;
          }
        }
        else
        {
          for ( i = ((-1LL << (v17 >> 18)) & v25) == 0; i; i = *v28 == 0 )
          {
            if ( ++v28 == (__int64 *)v24 )
            {
              v24 = 0xFFFFFFFFFFFFFFFFuLL >> ~(_BYTE)v26;
              v29 = (v24 & *v28) == 0;
              goto LABEL_41;
            }
          }
        }
      }
    }
    else if ( v27 == 1 )
    {
      v24 = (v17 >> 18) & 0x3F;
      if ( !_bittest64((const signed __int64 *)&stru_140C67EA0.Buffer[((v17 >> 18) & 0x3FFFFF) >> 6], v24) )
      {
LABEL_42:
        for ( j = 16403LL; v18; v18 -= v60 )
        {
          v60 = MiRestrictRangeToNode(v17, v18);
          v32 = v60 >> 18;
          SpinLock = (LONG *)(*(_QWORD *)(a1 + 16) + 25408LL * *((unsigned int *)MiSearchNumaNodeTable(v17) + 2) + 23104);
          ExAcquireSpinLockExclusiveAtDpcLevel(SpinLock);
          RtlSetBitsEx((__int64)&stru_140C67EA0, v23 & 0x3FFFFF, v60 >> 18);
          if ( v60 >> 18 )
          {
            memset64((void *)(qword_140C67EB0 + 8 * (v23 & 0x3FFFFF)), 0x4013uLL, v32);
          }
          ExReleaseSpinLockExclusiveFromDpcLevel(SpinLock);
          v17 += v60;
          v23 ^= ((unsigned int)v23 ^ ((_DWORD)v23 + (_DWORD)v32)) & 0x3FFFFF;
        }
        KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v24, v25, v26);
        OldIrql = LockHandle.OldIrql;
        if ( (_DWORD)KiIrqlFlags )
        {
          CurrentIrql = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
            && CurrentIrql <= 0xFu
            && LockHandle.OldIrql <= 0xFu
            && CurrentIrql >= 2u )
          {
            v35 = KeGetCurrentPrcb();
            v36 = v35->SchedulerAssist;
            v37 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
            v29 = (v37 & v36[5]) == 0;
            v36[5] &= v37;
            if ( v29 )
            {
              KiRemoveSystemWorkPriorityKick(v35);
            }
          }
        }
        __writecr8(OldIrql);
        v38 = 0;
        if ( a3 == 3 )
        {
          j = (16LL * (*(_WORD *)a1 & 0x7FF)) | 3;
        }
        else if ( a3 == 1 )
        {
          v38 = 2;
        }
        v39 = *(_QWORD *)(a2 + 32);
        v40 = *(_QWORD *)(a2 + 40);
        v61 = v39;
        SpinLocka = (PEX_SPIN_LOCK)v40;
        v41 = (v23 ^ (v39 >> 18)) & 0x3FFFFF ^ v23;
        v42 = qword_140C67EB0 + 8 * (v41 & 0x3FFFFF);
        v64 = (_QWORD *)v42;
        if ( v40 )
        {
          do
          {
            v59 = MiRestrictRangeToNode(v39, v40);
            v67 = *(_QWORD *)(a1 + 16) + 25408LL * *((unsigned int *)MiSearchNumaNodeTable(v39) + 2);
            if ( v59 >> 18 )
            {
              v43 = v59 >> 18;
              do
              {
                v44 = MiLockHugePfn(v42);
                if ( a3 == 3 )
                {
                  v45 = v67;
                  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v67 + 23104));
                  *v64 = j;
                  MiUpdateHugePageCounts(a1, v41, 1uLL, 1);
                  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v45 + 23104));
                  v42 = (__int64)v64;
                }
                else
                {
                  MiInsertHugeRangeInList(a1, v41, v38);
                }
                _InterlockedAnd(
                  (volatile signed __int32 *)(qword_140C67EB8 + 4
                                                              * ((((v42 - qword_140C67EB0) >> 3) & 0x3FFFFFuLL) >> 5)),
                  ~(1 << (((v42 - qword_140C67EB0) >> 3) & 0x1F)));
                if ( (_DWORD)KiIrqlFlags )
                {
                  v46 = KeGetCurrentIrql();
                  if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
                    && v46 <= 0xFu
                    && (unsigned __int8)v44 <= 0xFu
                    && v46 >= 2u )
                  {
                    v47 = KeGetCurrentPrcb();
                    v48 = v47->SchedulerAssist;
                    v49 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v44 + 1));
                    v29 = (v49 & v48[5]) == 0;
                    v48[5] &= v49;
                    if ( v29 )
                    {
                      KiRemoveSystemWorkPriorityKick(v47);
                    }
                  }
                }
                __writecr8(v44);
                v42 += 8LL;
                v64 = (_QWORD *)v42;
                LODWORD(v41) = (v41 ^ (v41 + 1)) & 0x3FFFFF ^ v41;
                --v43;
              }
              while ( v43 );
              v39 = v61;
            }
            v39 += v59;
            v40 = (ULONG_PTR)SpinLocka - v59;
            v29 = SpinLocka == (PEX_SPIN_LOCK)v59;
            SpinLocka = (PEX_SPIN_LOCK)((char *)SpinLocka - v59);
            v61 = v39;
          }
          while ( !v29 );
          CurrentThread = v65;
        }
        if ( !a4 )
        {
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140C6B5D8, 0LL, 17LL) != 17 )
          {
            ExfReleasePushLockShared((signed __int64 *)&qword_140C6B5D8);
          }
          KeAbPostRelease((ULONG_PTR)&qword_140C6B5D8);
          v29 = CurrentThread->SpecialApcDisable++ == -1;
          if ( v29
            && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
          {
            KiCheckForKernelApcDelivery(v51, v50);
          }
        }
        return 0LL;
      }
    }
  }
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v24, v25, v26);
  v53 = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v54 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v54 <= 0xFu && LockHandle.OldIrql <= 0xFu && v54 >= 2u )
    {
      v55 = KeGetCurrentPrcb();
      v56 = v55->SchedulerAssist;
      v57 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v29 = (v57 & v56[5]) == 0;
      v56[5] &= v57;
      if ( v29 )
      {
        KiRemoveSystemWorkPriorityKick(v55);
      }
    }
  }
  __writecr8(v53);
  if ( !a4 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140C6B5D8, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)&qword_140C6B5D8);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140C6B5D8);
LABEL_92:
    v29 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v29 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery(v22, v21);
    }
  }
  return 3221225496LL;
}
