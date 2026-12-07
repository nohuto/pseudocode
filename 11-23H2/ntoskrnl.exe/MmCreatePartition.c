/*
 * XREFs of MmCreatePartition
 * Callers:
 *     DifGetAvailableSystemPages
 *     PspAllocatePartition
 * Callees:
 *     ExAllocateCacheAwareRundownProtection
 *     ExFreePoolWithTag
 *     MiAllocatePartitionId
 *     MiAllocatePool
 *     MiCreatePfnBitMaps
 *     MiDeletePartition
 *     MiGetPartitionLargePageListCount
 *     MiInitializeMemoryEvents
 *     MiInitializePartition
 *     MiInitializePartitionThreads
 *     MiInitializeWorkingSetManagerParameters
 *     MiPopulateFreeKernelShadowStackCacheEntries
 */

__int64 __fastcall MmCreatePartition(__int64 *a1, char a2)
{
  __int64 result; // rax
  unsigned __int64 v5; // r14
  unsigned int PartitionLargePageListCount; // eax
  __int64 v7; // r11
  __int64 v8; // r15
  __int64 v9; // rdi
  __int64 v10; // r12
  SIZE_T v11; // r14
  _QWORD *Pool; // rax
  __int64 v13; // rbx
  __int64 v14; // r8
  __int64 v15; // rdx
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // r14
  __int16 PartitionId; // ax
  PEX_RUNDOWN_REF_CACHE_AWARE CacheAwareRundownProtection; // rax
  int v22; // edi

  if ( (a2 & 1) != 0 )
  {
    *a1 = (__int64)MiSystemPartition;
    result = 0LL;
    qword_140C6B5C8 = (__int64)a1;
    return result;
  }
  v5 = 16LL * (unsigned int)(2 * dword_140C65BBC)
     + ((88LL * (unsigned int)(6 * dword_140C65BBC) + 25408LL * (unsigned __int16)KeNumberNodes + 22031) & 0xFFFFFFFFFFFFFFF0uLL);
  PartitionLargePageListCount = MiGetPartitionLargePageListCount();
  v8 = 24576 * v7;
  v9 = v7 * (16LL * (unsigned int)dword_140C65C40[0] + 8);
  v10 = 24LL * PartitionLargePageListCount;
  v11 = 24576 * v7 + ((v10 + v9 + 15 + v5) & 0xFFFFFFFFFFFFFFF0uLL);
  Pool = MiAllocatePool(64LL, v11, 0x6150694Du);
  v13 = (__int64)Pool;
  if ( !Pool )
  {
    return 3221225626LL;
  }
  qword_140C67E98 = v11;
  Pool[2] = Pool + 2752;
  v14 = (__int64)&Pool[3176 * (unsigned __int16)KeNumberNodes + 2752];
  Pool[312] = v14;
  v15 = v14 + 88LL * (unsigned int)(3 * dword_140C65BBC);
  Pool[313] = v15;
  v16 = (v15 + 88LL * (unsigned int)(3 * dword_140C65BBC) + 15) & 0xFFFFFFFFFFFFFFF0uLL;
  Pool[851] = v16;
  v17 = v16 + 16LL * (unsigned int)dword_140C65BBC;
  Pool[852] = v17;
  v18 = v17 + 16LL * (unsigned int)dword_140C65BBC;
  *(_QWORD *)(v13 + 200) = a1;
  *(_QWORD *)(v13 + 16040) = v18;
  v19 = v18 + v10;
  *(_QWORD *)(v13 + 16208) = v18 + v10;
  PartitionId = MiAllocatePartitionId(v13);
  if ( !PartitionId )
  {
    ExFreePoolWithTag((PVOID)v13, 0);
    return 3221225495LL;
  }
  MiInitializePartition(v13, PartitionId);
  MiPopulateFreeKernelShadowStackCacheEntries(
    (_SLIST_HEADER *)v13,
    (_SLIST_ENTRY *)((v19 + v9 + 15) & 0xFFFFFFFFFFFFFFF0uLL),
    v8);
  if ( !MiInitializeMemoryEvents((unsigned __int16 *)v13)
    || !(unsigned int)MiCreatePfnBitMaps(v13, 0LL)
    || !(unsigned int)MiInitializeWorkingSetManagerParameters(v13)
    || (CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection(NonPagedPoolNx, 'rpiM'),
        (*(_QWORD *)(v13 + 2432) = CacheAwareRundownProtection) == 0LL) )
  {
    v22 = -1073741670;
    goto LABEL_14;
  }
  v22 = MiInitializePartitionThreads(v13);
  if ( v22 < 0 )
  {
LABEL_14:
    MiDeletePartition((unsigned __int16 *)v13);
    goto LABEL_15;
  }
  *a1 = v13;
LABEL_15:
  if ( (a2 & 2) != 0 )
  {
    *(_DWORD *)(v13 + 4) |= 0x80u;
    *(_OWORD *)(v13 + 16944) = 0LL;
    *(_OWORD *)(v13 + 16960) = 0LL;
    *(_OWORD *)(v13 + 16976) = 0LL;
    *(_QWORD *)(v13 + 16992) = 0LL;
  }
  return (unsigned int)v22;
}
