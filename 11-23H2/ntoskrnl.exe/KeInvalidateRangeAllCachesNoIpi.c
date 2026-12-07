/*
 * XREFs of KeInvalidateRangeAllCachesNoIpi
 * Callers:
 *     HalpIommuAllocateAndZeroPageTable
 *     HalpIommuInitializeDmarPageTable
 *     HalpIommuMapLogical
 *     HalpIommuMapLogicalRange
 *     HalpIommuUnmapLogicalRange
 *     IvtInitializeIdentityMappings
 *     KeInvalidateRangeAllCaches
 *     MiFlushCacheForAttributeChange
 *     MiFlushGraphicsPtes
 * Callees:
 *     KeInvalidateAllCaches
 *     KiFlushCacheLines
 */

void __fastcall KeInvalidateRangeAllCachesNoIpi(__int64 a1, unsigned int a2)
{
  unsigned __int64 v2; // rdx
  __int64 CFlushSize; // r8
  char *v4; // rcx

  if ( a2 >= KiLargestCacheSize )
  {
    KeInvalidateAllCaches();
  }
  else
  {
    v2 = a1 + a2;
    CFlushSize = KeGetCurrentPrcb()->CFlushSize;
    v4 = (char *)(a1 & ~(CFlushSize - 1));
    if ( _bittest64(&KeFeatureBits, 0x23u) )
    {
      KiFlushCacheLines(
        (__int64)v4,
        (~(CFlushSize - 1) & (CFlushSize + v2 - 1)) - (_QWORD)v4,
        CFlushSize,
        ~(CFlushSize - 1));
    }
    else
    {
      while ( (unsigned __int64)v4 < v2 )
      {
        _mm_clflush(v4);
        v4 += CFlushSize;
      }
    }
  }
}
