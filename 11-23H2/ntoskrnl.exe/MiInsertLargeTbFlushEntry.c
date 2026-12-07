/*
 * XREFs of MiInsertLargeTbFlushEntry
 * Callers:
 *     MiClearSystemAccessBits
 *     MiDecommitLargePoolVa
 *     MiDecommitLargePte
 *     MiDeleteLargeUserPde
 *     MiDeleteSystemPageTable
 *     MiDemoteValidLargePageOneLevel
 *     MiFlushValidPteFromTb
 *     MiFreeBootDriverPages
 *     MiMakePteClean
 *     MiMakeVaRangeNoAccess
 *     MiProtectAweRegion
 *     MiReleaseLargePdeMappings
 *     MiReplacePfnWithGapMapping
 *     MiRevertValidPte
 *     MiUnmapMdlCommon
 *     MiWriteAwePtes
 *     MiWritePteHighLevel
 *     MiZeroAndFlushPtes
 *     MiZeroPage
 *     MiZeroPageWorkMapping
 *     MmUnmapIoSpace
 * Callees:
 *     MiInsertTbFlushEntry
 */

void __fastcall MiInsertLargeTbFlushEntry(__int64 a1, int a2, unsigned __int64 a3)
{
  signed int i; // esi

  if ( a2 >= 0 )
  {
    for ( i = 0; i <= a2; ++i )
    {
      a3 = (__int64)(a3 << 25) >> 16;
      MiInsertTbFlushEntry(a1, a3, 1LL, i);
    }
  }
}
