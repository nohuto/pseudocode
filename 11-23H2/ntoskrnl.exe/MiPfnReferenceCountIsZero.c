/*
 * XREFs of MiPfnReferenceCountIsZero
 * Callers:
 *     MiAddPageToInsertList
 *     MiCombineInitialInstance
 *     MiCombineWithStandbyExisting
 *     MiFinishHardFault
 *     MiHardFaultPageRelease
 *     MiInsertProtectedStandbyPage
 *     MiMakePageAvoidRead
 *     MiMarkFileOnlyPfnGood
 *     MiMirrorPerformBrownWrites
 *     MiNoPagesLastChance
 *     MiProbeUnlockPage
 *     MiPurgeBadFileOnlyPages
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiResolveProtoPteFault
 *     MiResolveTransitionFault
 *     MiSwapHardFaultPage
 *     MiUnlockImageSection
 *     MiUnlockMdlWritePages
 *     MiUnlockProtoPoolPage
 *     MiWalkEntireImage
 *     MiWriteCompletePfn
 *     MmCheckCachedPageStates
 *     MmUnmapViewInSystemCache
 * Callees:
 *     KeBugCheckEx
 *     MiInsertPageInFreeOrZeroedList
 *     MiInsertPageInList
 *     MiReleasePageFileSpace
 *     MiSetNonResidentPteHeat
 */

__int64 __fastcall MiPfnReferenceCountIsZero(__int64 a1, ULONG_PTR a2)
{
  ULONG_PTR v4; // r9
  ULONG_PTR v5; // r10
  char v7; // cl

  v4 = *(_QWORD *)(a1 + 24) & 0x3FFFFFFFFFFFFFFFLL;
  if ( v4 )
  {
    KeBugCheckEx(0x4Eu, 7uLL, a2, v4, 0LL);
  }
  if ( (*(_QWORD *)(a1 + 24) & 0x4000000000000000LL) != 0 )
  {
    v7 = *(_BYTE *)(a1 + 35);
    if ( (v7 & 0x10) != 0 && !_bittest64((const signed __int64 *)(a1 + 40), 0x35u) )
    {
      *(_BYTE *)(a1 + 35) = v7 & 0xEF;
    }
    MiReleasePageFileSpace(
      *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL)),
      *(_QWORD *)(a1 + 16),
      1);
    return MiInsertPageInFreeOrZeroedList(a2);
  }
  else
  {
    MiSetNonResidentPteHeat((unsigned __int64 *)(a1 + 16), 0);
    return MiInsertPageInList(v5);
  }
}
