/*
 * XREFs of HalpIommuAllocateAndZeroPageTable
 * Callers:
 *     HalpIommuInitializeDmarPageTable
 *     HalpIommuMapLogical
 *     HalpIommuMapLogicalRange
 * Callees:
 *     HalMapIoSpace
 *     HalpAllocPhysicalMemory
 *     HalpMmAllocCtxAlloc
 *     KeInvalidateRangeAllCachesNoIpi
 *     memset
 */

void *__fastcall HalpIommuAllocateAndZeroPageTable(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 v4; // rcx
  unsigned int v5; // edi
  unsigned __int64 v6; // rax
  size_t v7; // rsi
  void *v8; // rbx

  v3 = 1LL << *(_DWORD *)(a1 + 4LL * a2 + 36);
  v4 = *(unsigned int *)(a1 + 28);
  v5 = ((1 << v4) + 8) * v3;
  if ( !a3 )
  {
    v7 = v5;
    v8 = (void *)HalpMmAllocCtxAlloc(v4, v5);
    if ( v8 )
    {
      goto LABEL_4;
    }
    return 0LL;
  }
  v6 = HalpAllocPhysicalMemory(a3, 0LL, (v5 + 4095) >> 12, 0);
  if ( !v6 )
  {
    return 0LL;
  }
  v7 = v5;
  v8 = HalMapIoSpace((LARGE_INTEGER)v6, v5, MmCached);
LABEL_4:
  memset(v8, 0, v7);
  if ( !HalpIommuPageTableCacheCoherent )
  {
    KeInvalidateRangeAllCachesNoIpi((__int64)v8, v5);
  }
  return v8;
}
