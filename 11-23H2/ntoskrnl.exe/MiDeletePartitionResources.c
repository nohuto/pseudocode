/*
 * XREFs of MiDeletePartitionResources
 * Callers:
 *     MiDeletePartition
 * Callees:
 *     CcExitPartition
 *     ExAcquireSpinLockExclusive
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreeCacheAwareRundownProtection
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAbPostRelease
 *     KeSetEvent
 *     KiAbTryReclaimOrphanedEntries
 *     KiCheckForKernelApcDelivery
 *     KiRemoveSystemWorkPriorityKick
 *     MiDeletePagingFiles
 *     MiDeletePartitionPageNodes
 *     MiDeletePfnBitMaps
 *     MiDeleteSpecialPurposeMemory
 *     MiDereferencePageRunsEx
 *     MiEmptyKernelStackCache
 *     MiEnumerateSlabAllocators
 *     MiFreeClonePool
 *     MiFreePartitionPhysicalPages
 *     MiLockDynamicMemoryNestedParentExclusive
 *     MiMakePartitionMemoryBlock
 *     MiMergePageNodes
 *     MiRemoveLowestPriorityStandbyPage
 *     MiStoreDeletePartition
 *     MiUnlinkWorkingSet
 *     MmGetSessionIdEx
 *     ObCloseHandle
 *     ObfDereferenceObjectWithTag
 *     RtlAvlInsertNodeEx
 *     RtlAvlRemoveNode
 *     SmDeletePartition
 *     ZwWaitForSingleObject
 */

void __fastcall MiDeletePartitionResources(__int64 a1)
{
  _QWORD *v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  int SessionId; // esi
  unsigned __int64 v6; // r8
  struct _KPRCB *CurrentPrcb; // r9
  __int64 CachedResidentAvailable; // rdx
  bool v9; // zf
  signed __int32 v10; // eax
  HANDLE *v11; // rbx
  __int64 v12; // r14
  HANDLE v13; // rbp
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  struct _KTHREAD *CurrentThread; // r12
  __int64 v18; // r13
  ULONG_PTR v19; // rbp
  __int64 v20; // rbx
  struct _KTHREAD *v21; // r14
  unsigned int AbEntrySummary; // eax
  unsigned int v23; // ecx
  struct _KPRCB *v24; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v26; // eax
  signed __int32 v27; // ett
  KIRQL v28; // al
  unsigned __int64 *v29; // rcx
  unsigned __int64 *v30; // rsi
  unsigned __int64 v31; // r12
  unsigned __int64 *v32; // rax
  unsigned __int64 *v33; // r14
  unsigned __int64 *v34; // rcx
  _QWORD *v35; // rdx
  bool v36; // r8
  _QWORD *v37; // rax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *v39; // r10
  _DWORD *v40; // r9
  int v41; // eax
  __int64 v42; // rsi
  void *v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // rcx
  __int64 v46; // rsi
  __int64 v47; // rbx
  void *v48; // rcx
  _EX_RUNDOWN_REF_CACHE_AWARE *v49; // rcx
  void *v50; // rcx
  void *v51; // rcx
  struct _KTHREAD *v52; // [rsp+20h] [rbp-58h]
  unsigned int v53; // [rsp+80h] [rbp+8h]
  _QWORD *v54; // [rsp+90h] [rbp+18h] BYREF

  v2 = *(_QWORD **)(a1 + 200);
  v54 = 0LL;
  CcExitPartition(v2, 1);
  MiStoreDeletePartition(a1);
  SmDeletePartition(*(_QWORD *)(a1 + 200));
  KeSetEvent((PRKEVENT)(a1 + 104), 1, 0);
  SessionId = -1;
  if ( !*(_BYTE *)(a1 + 17052) )
  {
    goto LABEL_14;
  }
  MiUnlinkWorkingSet(a1 + 17344, 0LL, v3, v4);
  v6 = *(_QWORD *)(a1 + 17456);
  if ( (unsigned __int16 *)a1 != MiSystemPartition )
  {
    goto LABEL_12;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  CachedResidentAvailable = (int)CurrentPrcb->CachedResidentAvailable;
  if ( (_DWORD)CachedResidentAvailable == -1 )
  {
    goto LABEL_12;
  }
  if ( v6 + CachedResidentAvailable > 0x100 || v6 >= 0x80000 )
  {
LABEL_9:
    if ( (int)CachedResidentAvailable > 192
      && (_DWORD)CachedResidentAvailable == _InterlockedCompareExchange(
                                              (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                                              192,
                                              CachedResidentAvailable) )
    {
      v6 += (int)CachedResidentAvailable - 192;
    }
LABEL_12:
    if ( v6 )
    {
      _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 17280), v6);
    }
    goto LABEL_14;
  }
  while ( 1 )
  {
    v10 = _InterlockedCompareExchange(
            (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
            v6 + CachedResidentAvailable,
            CachedResidentAvailable);
    v9 = (_DWORD)CachedResidentAvailable == v10;
    LODWORD(CachedResidentAvailable) = v10;
    if ( v9 )
    {
      break;
    }
    if ( v10 == -1 || v6 + v10 > 0x100 )
    {
      goto LABEL_9;
    }
  }
LABEL_14:
  v11 = (HANDLE *)(a1 + 152);
  v12 = 6LL;
  do
  {
    v13 = *v11;
    if ( *v11 )
    {
      ZwWaitForSingleObject(*v11, 0, 0LL);
      ObCloseHandle(v13, 0);
    }
    ++v11;
    --v12;
  }
  while ( v12 );
  MiFreeClonePool((_SLIST_HEADER *)a1);
  MiEmptyKernelStackCache((_SLIST_HEADER *)a1, 1);
  *(_QWORD *)(a1 + 17816) -= MiDeletePagingFiles(a1, v14, v15, v16);
  MiEnumerateSlabAllocators(
    a1,
    (unsigned int (__fastcall *)(__int64, unsigned __int64, __int64))MiDeleteSlabAllocator,
    0LL,
    0xFFFFFFFF);
  CurrentThread = KeGetCurrentThread();
  v52 = CurrentThread;
  v18 = **(_QWORD **)(*(_QWORD *)(a1 + 200) + 64LL);
  MiRemoveLowestPriorityStandbyPage(a1, 8u, 0);
  --CurrentThread->SpecialApcDisable;
  v19 = a1 + 216;
  v20 = 0LL;
  v21 = KeGetCurrentThread();
  _disable();
  AbEntrySummary = v21->AbEntrySummary;
  if ( v21->AbEntrySummary || (AbEntrySummary = KiAbTryReclaimOrphanedEntries(1LL, (__int64)v21)) != 0 )
  {
    _BitScanForward(&v23, AbEntrySummary);
    v53 = v23;
    v21->AbEntrySummary = AbEntrySummary & ~(1 << v23);
    v24 = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)v24->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v26 = *SchedulerAssist;
      do
      {
        v27 = v26;
        v26 = _InterlockedCompareExchange(SchedulerAssist, v26 & 0xFFDFFFFF, v26);
      }
      while ( v27 != v26 );
      if ( (v26 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v24);
      }
    }
    _enable();
    v20 = (__int64)(&v21[1].Process + 12 * v53);
    if ( v19 - qword_140C65AA8 < 0x8000000000LL )
    {
      SessionId = MmGetSessionIdEx((__int64)v21->ApcState.Process);
    }
    *(_DWORD *)(v20 + 8) = SessionId;
    *(_QWORD *)v20 = v19 & 0x7FFFFFFFFFFFFFFCLL;
  }
  if ( _interlockedbittestandset64((volatile signed __int32 *)v19, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 216), (__int64 *)v20, a1 + 216);
  }
  if ( v20 )
  {
    *(_BYTE *)(v20 + 18) = 1;
  }
  MiLockDynamicMemoryNestedParentExclusive(a1);
  MiFreePartitionPhysicalPages((_QWORD *)a1, (unsigned __int16 *)v18);
  if ( (unsigned __int16 *)v18 == MiSystemPartition )
  {
    MiDeletePartitionPageNodes((unsigned __int64 *)(a1 + 24));
    goto LABEL_63;
  }
  v28 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v18 + 224));
  v29 = *(unsigned __int64 **)(a1 + 24);
  v30 = 0LL;
  v31 = v28;
  while ( v29 )
  {
    v30 = v29;
    v29 = (unsigned __int64 *)*v29;
  }
  if ( v30 )
  {
LABEL_38:
    v32 = (unsigned __int64 *)v30[1];
    v33 = v30;
    v34 = v30;
    if ( v32 )
    {
      do
      {
        v30 = v32;
        v32 = (unsigned __int64 *)*v32;
      }
      while ( v32 );
    }
    else
    {
      while ( 1 )
      {
        v30 = (unsigned __int64 *)(v30[2] & 0xFFFFFFFFFFFFFFFCuLL);
        if ( !v30 || (unsigned __int64 *)*v30 == v34 )
        {
          break;
        }
        v34 = v30;
      }
    }
    RtlAvlRemoveNode((unsigned __int64 *)(a1 + 24), v33);
    if ( !(unsigned int)MiMergePageNodes(v18, (unsigned __int64)v33, 0LL) )
    {
      goto LABEL_53;
    }
    v35 = v54;
    v36 = 0;
    if ( !v54 )
    {
      goto LABEL_52;
    }
    while ( 1 )
    {
      if ( (v33[3] & 0x3FFFFFFFFFFFFFFFLL) >= (v35[3] & 0x3FFFFFFFFFFFFFFFuLL) )
      {
        v37 = (_QWORD *)v35[1];
        if ( !v37 )
        {
          v36 = 1;
LABEL_52:
          RtlAvlInsertNodeEx((unsigned __int64 *)&v54, (unsigned __int64)v35, v36, (unsigned __int64)v33);
LABEL_53:
          if ( !v30 )
          {
            v19 = a1 + 216;
            break;
          }
          goto LABEL_38;
        }
      }
      else
      {
        v37 = (_QWORD *)*v35;
        if ( !*v35 )
        {
          v36 = 0;
          goto LABEL_52;
        }
      }
      v35 = v37;
    }
  }
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v18 + 224));
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v31 <= 0xFu
      && CurrentIrql >= 2u )
    {
      v39 = KeGetCurrentPrcb();
      v40 = v39->SchedulerAssist;
      v41 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v31 + 1));
      v9 = (v41 & v40[5]) == 0;
      v40[5] &= v41;
      if ( v9 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v39);
      }
    }
  }
  __writecr8(v31);
  MiMakePartitionMemoryBlock(v18);
  CurrentThread = v52;
LABEL_63:
  v42 = **(_QWORD **)(*(_QWORD *)(a1 + 200) + 64LL);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v42 + 216), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(v42 + 216));
  }
  KeAbPostRelease(v42 + 216);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v19, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v19);
  }
  KeAbPostRelease(v19);
  v9 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v9 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  MiDeletePartitionPageNodes((unsigned __int64 *)&v54);
  v43 = *(void **)(a1 + 16920);
  if ( v43 )
  {
    ExFreePoolWithTag(v43, 0);
    *(_QWORD *)(a1 + 16920) = 0LL;
  }
  v44 = *(_QWORD *)(a1 + 96);
  if ( v44 )
  {
    MiDereferencePageRunsEx(v44, 0);
  }
  v45 = *(_QWORD *)(a1 + 32);
  if ( v45 )
  {
    MiDereferencePageRunsEx(v45, 0);
  }
  MiDeleteSpecialPurposeMemory(a1);
  MiDeletePfnBitMaps(a1);
  v46 = 11LL;
  v47 = a1 + 272;
  do
  {
    v48 = *(void **)(v47 + 88);
    if ( v48 )
    {
      ObCloseHandle(v48, 0);
    }
    if ( *(_QWORD *)v47 != a1 + 232 )
    {
      ObfDereferenceObjectWithTag(*(PVOID *)v47, 'tlfD');
    }
    v47 += 8LL;
    --v46;
  }
  while ( v46 );
  v49 = *(_EX_RUNDOWN_REF_CACHE_AWARE **)(a1 + 2432);
  if ( v49 )
  {
    ExFreeCacheAwareRundownProtection(v49);
  }
  v50 = *(void **)(a1 + 264);
  if ( v50 )
  {
    ObCloseHandle(v50, 0);
  }
  v51 = *(void **)(a1 + 256);
  if ( v51 )
  {
    ObCloseHandle(v51, 0);
  }
}
