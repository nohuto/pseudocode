/*
 * XREFs of MiDiscardTransitionPteEx
 * Callers:
 *     MiActOnPte
 *     MiCombineInitialInstance
 *     MiCombineWithStandbyExisting
 *     MiDemoteSlabEntry
 *     MiGetSlabStandbyPage
 *     MiHandleSpecialPurposeMemoryCachedFault
 *     MiHandleTransitionFault
 *     MiMakeOutswappedPageResident
 *     MiMirrorPerformBrownWrites
 *     MiPurgeSlabEntries
 *     MiRemoveLowestPriorityStandbyPage
 *     MiReservePageFileSpaceForPage
 *     MiResolveProtoCombine
 *     MiUnlinkStandbyPfn
 *     MiWalkEntireImage
 *     MiWalkResetCommitPte
 *     MiZeroCfgSystemWideBitmapWorker
 *     MmCheckCachedPageStates
 * Callees:
 *     MiInsertPageInFreeOrZeroedList
 *     MiRestoreTransitionPte
 *     MiSetPfnBlink
 */

void __fastcall MiDiscardTransitionPteEx(ULONG_PTR a1, __int16 a2)
{
  MiRestoreTransitionPte(a1, 0);
  MiSetPfnBlink(a1, 0LL, 1);
  *(_QWORD *)(a1 + 40) &= ~0x8000000000000000uLL;
  *(_BYTE *)(a1 + 34) &= 0xC7u;
  *(_BYTE *)(a1 + 35) &= ~0x20u;
  *(_QWORD *)(a1 + 24) |= 0x4000000000000000uLL;
  MiInsertPageInFreeOrZeroedList(0xAAAAAAAAAAAAAAABuLL * ((__int64)(a1 + 0x220000000000LL) >> 4), a2 | 2);
}
