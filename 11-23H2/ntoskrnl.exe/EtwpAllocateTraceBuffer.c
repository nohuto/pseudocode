/*
 * XREFs of EtwpAllocateTraceBuffer
 * Callers:
 *     EtwpAllocateFreeBuffers
 *     EtwpPreserveLogger
 * Callees:
 *     EtwpAllocatePartitionMemory
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     MiFreePagesFromMdl
 *     MmAllocatePagesForMdlEx
 *     MmMapLockedPagesSpecifyCache
 *     qsort
 */

PVOID __fastcall EtwpAllocateTraceBuffer(__int64 a1, unsigned int a2)
{
  PVOID *v3; // rcx
  POOL_FLAGS v4; // rcx
  unsigned __int64 v6; // r15
  PVOID v7; // r12
  PMDL PagesForMdl; // rbp

  v3 = (PVOID *)(a1 + 1344);
  if ( *v3 )
  {
    return EtwpAllocatePartitionMemory(v3, a2);
  }
  if ( (*(_DWORD *)(a1 + 816) & 0x20000000) != 0 )
  {
    v6 = a2;
    v7 = 0LL;
    PagesForMdl = MmAllocatePagesForMdlEx(
                    0LL,
                    (PHYSICAL_ADDRESS)-1LL,
                    (PHYSICAL_ADDRESS)0x200000LL,
                    a2,
                    MmCached,
                    0x65u);
    if ( !PagesForMdl )
    {
      PagesForMdl = MmAllocatePagesForMdlEx(
                      0LL,
                      (PHYSICAL_ADDRESS)-1LL,
                      (PHYSICAL_ADDRESS)0x200000LL,
                      (unsigned int)v6,
                      MmCached,
                      0x25u);
      if ( !PagesForMdl )
      {
        return v7;
      }
    }
    qsort(&PagesForMdl[1], v6 >> 12, 8uLL, EtwpComparePfn);
    v7 = MmMapLockedPagesSpecifyCache(PagesForMdl, 0, MmCached, 0LL, 0, 0x40000020u);
    if ( v7 )
    {
      if ( !*(_QWORD *)(a1 + 1352) )
      {
        *(_QWORD *)(a1 + 1352) = PagesForMdl;
        return v7;
      }
    }
    else
    {
      MiFreePagesFromMdl((ULONG_PTR)PagesForMdl, 0);
    }
    ExFreePoolWithTag(PagesForMdl, 0);
    return v7;
  }
  v4 = POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED;
  if ( *(_DWORD *)(a1 + 300) != 1 )
  {
    v4 = POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED;
  }
  return ExAllocatePool2(v4, a2, 'BwtE');
}
