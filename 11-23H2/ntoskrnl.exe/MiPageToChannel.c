/*
 * XREFs of MiPageToChannel
 * Callers:
 *     MiAcquirePageListLock
 *     MiAllocateMdlPagesByLists
 *     MiDescribePageRun
 *     MiEnqueuePageList
 *     MiGetPage
 *     MiGetPfnChannel
 *     MiInitializeSystemChannelOrdering
 *     MiInsertHugeRangeInList
 *     MiInsertPageInFreeOrZeroedList
 *     MiInsertPageInList
 *     MiLargePagePromote
 *     MiPfnToStandbyLookaside
 *     MiPurgingPageFromLookaside
 *     MiSynchronizeFastPageInsert
 *     MiTryUnlinkNodeLargePages
 *     MiUnlinkFreeOrZeroedPage
 *     MiUnlinkHugeRange
 *     MiUnlinkPageFromListEx
 * Callees:
 *     MiSearchChannelTable
 */

__int64 __fastcall MiPageToChannel(ULONG_PTR a1)
{
  if ( qword_140C65B90 )
  {
    return *((unsigned __int16 *)MiSearchChannelTable(a1) + 6);
  }
  else
  {
    return 0LL;
  }
}
