/*
 * XREFs of MiZeroPhysicalPage
 * Callers:
 *     MiFreePageToSlabAllocator
 *     MiGetLargePage
 *     MiGetPage
 *     MiGetPageChain
 *     MiGetSlabPage
 *     MiInitializeCacheFlushing
 *     MiInsertPageInFreeOrZeroedList
 *     MiIssueHardFault
 *     MiMakePageAvoidRead
 *     MiPerformFinalZeroing
 *     MiPfPutPagesInTransition
 *     MiWaitForInPageComplete
 *     MiZeroAndConvertPage
 *     MiZeroAndReleasePages
 *     MiZeroInParallelWorker
 *     MiZeroLargePage
 *     MmCheckCachedPageStates
 * Callees:
 *     MiChangePageAttribute
 *     MiFillPhysicalPages
 *     MiPfnBestZeroAttribute
 */

char __fastcall MiZeroPhysicalPage(__int64 a1, ULONG_PTR a2, char a3, int a4)
{
  __int64 v6; // rdi
  int v7; // esi
  int v8; // ebx
  int v9; // eax
  char result; // al

  v6 = 48 * a2 - 0x220000000000LL;
  v7 = *(unsigned __int8 *)(v6 + 34) >> 6;
  v8 = v7;
  if ( (a3 & 1) == 0 )
  {
    v9 = MiPfnBestZeroAttribute(v6, a4);
    v8 = v9;
    if ( v9 != v7 )
    {
      MiChangePageAttribute(v6, v9, 0);
    }
  }
  result = MiFillPhysicalPages(a2, a2, 0LL);
  if ( v8 != v7 && v8 != a4 )
  {
    return MiChangePageAttribute(v6, v7, 0);
  }
  return result;
}
