/*
 * XREFs of HalpDmaAllocateMapRegisters
 * Callers:
 *     HalAllocateAdapterChannelV2
 *     HalDmaAllocateCrashDumpRegistersEx
 *     HalpAllocateDmaResourcesInternal
 *     HalpAllocateMapRegisters
 *     HalpDmaProcessMapRegisterQueueV2
 *     IoFreeAdapterChannelV2
 * Callees:
 *     ExFreePoolWithTag
 *     HalpDmaAllocateContiguousMemory
 *     HalpDmaAllocateContiguousPagesFromContiguousPool
 *     HalpDmaAllocateScatterPagesFromContiguousPool
 *     HalpDmaAllocateScatterPagesFromScatterPool
 *     HalpDmaCommitContiguousMapBuffers
 *     HalpDmaGetTranslationEntries
 *     HalpDmaPrependTranslations
 *     HalpDmaReturnPageToOwner
 *     HalpMmAllocCtxAlloc
 *     HalpMmAllocCtxFree
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     MiFreePagesFromMdl
 *     MmFreeContiguousMemory
 *     MmGetPhysicalAddress
 *     MmUnmapLockedPages
 */

__int64 __fastcall HalpDmaAllocateMapRegisters(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r15
  unsigned int v5; // ebx
  __int64 v8; // rdi
  __int64 result; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 ScatterPagesFromScatterPool; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 ScatterPagesFromContiguousPool; // rax
  __int64 v16; // rax
  unsigned int v17; // eax
  PVOID v18; // rdi
  __int64 v19; // r9
  PMDL v20; // rbx
  unsigned int v21; // r14d
  __int64 v22; // r13
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // r12
  _QWORD *v26; // r13
  void *v27; // rax
  __int64 TranslationEntries; // rax
  __int64 *v29; // r14
  __int64 v30; // r14
  __int64 v31; // rbx
  __int64 v32; // r15
  _QWORD *v33; // rdi
  PVOID *v34; // rbx
  __int64 v35; // rcx
  unsigned __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // rdx
  __int64 v39; // r8
  __int64 v40; // r9
  __int64 v41; // rcx
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v46; // eax
  bool v47; // zf
  PVOID BaseAddress; // [rsp+30h] [rbp-30h] BYREF
  PMDL MemoryDescriptorList; // [rsp+38h] [rbp-28h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v51; // [rsp+A0h] [rbp+40h] BYREF
  int v52; // [rsp+B0h] [rbp+50h] BYREF
  PHYSICAL_ADDRESS v53; // [rsp+B8h] [rbp+58h] BYREF

  LODWORD(v4) = 0;
  v5 = 0;
  v51 = 0;
  v52 = 0;
  v8 = 0LL;
  BaseAddress = 0LL;
  v53.QuadPart = 0LL;
  MemoryDescriptorList = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !*(_BYTE *)(a1 + 345) )
  {
    if ( *(_BYTE *)(a1 + 442) )
    {
      result = HalpDmaAllocateScatterPagesFromScatterPool(a1, a1, a2, 0LL, 0, &v51);
      v5 = v51;
      v8 = result;
      if ( v51 == a2 )
      {
        return result;
      }
    }
    else
    {
      LOBYTE(a4) = 1;
      result = HalpDmaAllocateContiguousPagesFromContiguousPool(a1, a1, a2, a4, 0, &v51);
      v8 = result;
      if ( result )
      {
        return result;
      }
      v5 = v51;
    }
  }
  v10 = *(_QWORD *)(a1 + 160);
  if ( *(_BYTE *)(a1 + 442) )
  {
    ScatterPagesFromScatterPool = HalpDmaAllocateScatterPagesFromScatterPool(
                                    a1,
                                    v10,
                                    a2 - v5,
                                    0LL,
                                    0,
                                    (unsigned int *)&v52);
    if ( ScatterPagesFromScatterPool )
    {
      v14 = HalpDmaPrependTranslations(ScatterPagesFromScatterPool, v52, v8);
      v5 += v52;
      v8 = v14;
      v51 = v5;
    }
    if ( v5 == a2 )
    {
      return v8;
    }
    ScatterPagesFromContiguousPool = HalpDmaAllocateScatterPagesFromContiguousPool(
                                       v13,
                                       *(_QWORD *)(a1 + 160),
                                       a2 - v5,
                                       0LL,
                                       0,
                                       (ULONG *)&v52);
    if ( ScatterPagesFromContiguousPool )
    {
      v16 = HalpDmaPrependTranslations(ScatterPagesFromContiguousPool, v52, v8);
      v5 += v52;
      v8 = v16;
      v51 = v5;
    }
    if ( v5 == a2 )
    {
      return v8;
    }
  }
  else
  {
    LOBYTE(a4) = 1;
    result = HalpDmaAllocateContiguousPagesFromContiguousPool(a1, v10, a2, a4, 0, &v51);
    v8 = result;
    if ( result )
    {
      return result;
    }
    v5 = v51;
  }
  if ( !*(_BYTE *)(a1 + 442) )
  {
    v17 = HalpDmaAllocateContiguousMemory(a1, a2, &BaseAddress, &v53, &MemoryDescriptorList);
    v51 = v17;
    if ( v17 )
    {
      v18 = BaseAddress;
      if ( HalpDmaCommitContiguousMapBuffers(*(_QWORD *)(a1 + 160), (__int64)BaseAddress, v53.QuadPart, v17) )
      {
        LOBYTE(v19) = 1;
        result = HalpDmaAllocateContiguousPagesFromContiguousPool(a1, *(_QWORD *)(a1 + 160), a2, v19, 0, &v51);
        if ( result )
        {
          return result;
        }
      }
      else
      {
        v20 = MemoryDescriptorList;
        if ( MemoryDescriptorList )
        {
          if ( v18 )
          {
            MmUnmapLockedPages(v18, MemoryDescriptorList);
          }
          MiFreePagesFromMdl((ULONG_PTR)v20, 0);
          ExFreePoolWithTag(v20, 0);
        }
        else
        {
          MmFreeContiguousMemory(v18);
        }
      }
    }
    return 0LL;
  }
  v21 = a2 - v5;
  v22 = v21;
  v23 = HalpMmAllocCtxAlloc(v11, 8LL * v21);
  v25 = v23;
  if ( !v23 )
  {
LABEL_38:
    if ( v5 )
    {
      v30 = v5;
      do
      {
        v31 = *(_QWORD *)(v8 + 8);
        HalpDmaReturnPageToOwner(a1, *(_QWORD *)(a1 + 160), v8);
        v8 = v31;
        --v30;
      }
      while ( v30 );
    }
    return 0LL;
  }
  if ( v21 )
  {
    v26 = (_QWORD *)v23;
    while ( 1 )
    {
      v27 = (void *)HalpMmAllocCtxAlloc(v24, 4096LL);
      *v26 = v27;
      if ( !v27 || MmGetPhysicalAddress(v27).HighPart )
      {
        goto LABEL_34;
      }
      LODWORD(v4) = v4 + 1;
      ++v26;
      if ( (unsigned int)v4 >= v21 )
      {
        v22 = v21;
        break;
      }
    }
  }
  TranslationEntries = HalpDmaGetTranslationEntries(*(_QWORD *)(a1 + 160), 1, v21);
  if ( !TranslationEntries )
  {
LABEL_34:
    if ( (_DWORD)v4 )
    {
      v29 = (__int64 *)v25;
      v4 = (unsigned int)v4;
      do
      {
        HalpMmAllocCtxFree(v24, *v29++);
        --v4;
      }
      while ( v4 );
    }
    HalpMmAllocCtxFree(v24, v25);
    goto LABEL_38;
  }
  v32 = HalpDmaPrependTranslations(TranslationEntries, v21, v8);
  v33 = (_QWORD *)v32;
  if ( v21 )
  {
    v34 = (PVOID *)v25;
    do
    {
      *v33 = MmGetPhysicalAddress(*v34).LowPart;
      v35 = 1LL;
      v36 = (unsigned __int64)*v34;
      v37 = 2LL;
      do
      {
        v36 |= v35++;
        --v37;
      }
      while ( v37 );
      ++v34;
      v33[6] = v36 | 0xC;
      v33 = (_QWORD *)v33[1];
      --v22;
    }
    while ( v22 );
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 160) + 128LL), &LockHandle);
  *(_DWORD *)(*(_QWORD *)(a1 + 160) + 216LL) += v21;
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v38, v39, v40);
  v41 = (unsigned int)KiIrqlFlags;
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
      v41 = (unsigned int)LockHandle.OldIrql + 1;
      v46 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v47 = (v46 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v46;
      if ( v47 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
  HalpMmAllocCtxFree(v41, v25);
  return v32;
}
