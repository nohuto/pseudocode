/*
 * XREFs of MiInitializeLargePfnList
 * Callers:
 *     MiAllocateFastAwePages
 *     MiAllocateFastLargePagesForMdl
 *     MiAllocateLargeProcessPagesFromCache
 *     MiAllocateSlabEntry
 *     MiCreateInitialSystemWsles
 *     MiCreatePagingFileMap
 *     MiDemoteValidLargePageOneLevel
 *     MiFreeLargeProcessPagesToCache
 *     MiFreePagesFromMdl
 *     MiGetFastLargePages
 *     MiInitializeLargeMdlLeafPfns
 *     MiMakeZeroedPageTablesEx
 *     MiMapUserLargePages
 *     MiPfnRangeIsZero
 *     MiPruneProcessLargePageCaches
 *     MiZeroAndReleasePages
 *     MmCreateShadowMapping
 * Callees:
 *     <none>
 */

__int64 __fastcall MiInitializeLargePfnList(_QWORD *a1)
{
  __int64 result; // rax

  result = 4LL;
  do
  {
    a1[2] = 0LL;
    a1[1] = a1;
    *a1 = a1;
    a1 += 3;
    --result;
  }
  while ( result );
  return result;
}
