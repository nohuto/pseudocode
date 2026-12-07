/*
 * XREFs of MiTbFlushType
 * Callers:
 *     MiAgeWorkingSet
 *     MiCaptureAndResetWorkingSetAccessBits
 *     MiClearPteAccessedBitRange
 *     MiCrcStillIntact
 *     MiDeleteEmptyPageTables
 *     MiDeletePagablePteRange
 *     MiDeprioritizeVirtualAddresses
 *     MiEliminateZeroPages
 *     MiEmptyWorkingSetInitiate
 *     MiFreeWsleList
 *     MiNoFaultFound
 *     MiReplaceLockedPage
 *     MiSharePages
 *     MiSimpleAging
 *     MiStealPage
 *     MiTrimSharedPageFromViews
 *     MiTrimWorkingSet
 *     MiValidFault
 *     MmProtectPool
 *     MmUpdateOldWorkingSetPages
 * Callees:
 *     <none>
 */

__int64 __fastcall MiTbFlushType(__int64 a1)
{
  if ( (*(_BYTE *)(a1 + 184) & 7) != 0 )
  {
    return (*(_BYTE *)(a1 + 184) & 7u) < 2 ? 2 : 0;
  }
  else
  {
    return 1LL;
  }
}
