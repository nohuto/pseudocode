/*
 * XREFs of MiPfnZeroingNeeded
 * Callers:
 *     MiChangePageAttributeContiguous
 *     MiCoalesceFreePages
 *     MiConvertContiguousPages
 *     MiFindLargePageMemory
 *     MiGetPage
 *     MiGetSlabPage
 *     MiMakePageAvoidRead
 *     MiPfPutPagesInTransition
 *     MmCheckCachedPageStates
 * Callees:
 *     MiPageContentsRetainedAcrossAttributeChange
 */

_BOOL8 __fastcall MiPfnZeroingNeeded(__int64 a1, int a2)
{
  return (*(_DWORD *)(a1 + 16) & 0x3E0LL) != 0
      || !MiPageContentsRetainedAcrossAttributeChange(*(unsigned __int8 *)(a1 + 34) >> 6, a2);
}
