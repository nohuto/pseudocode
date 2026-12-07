/*
 * XREFs of MiInvalidPteConforms
 * Callers:
 *     MiCheckProtoPtePageState
 *     MiDeleteSubsectionPages
 *     MiGetWorkingSetInfoList
 *     MiLockLeafPage
 *     MiLockTransitionLeafPageEx
 *     MiPfPutPagesInTransition
 *     MiReservePageFileSpaceForPage
 *     MiTradePage
 *     MiTransferPartitionPageRun
 *     MiTryLockLeafPage
 *     MiWalkEntireImage
 *     MmPurgeSection
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiInvalidPteConforms(__int64 a1)
{
  if ( (a1 & 1) != 0 )
  {
    return 0LL;
  }
  if ( a1 && qword_140C65C00 )
  {
    return (qword_140C65C00 & a1) != 0;
  }
  return 1LL;
}
