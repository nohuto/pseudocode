/*
 * XREFs of MiGetPfnChannel
 * Callers:
 *     MiChangePageAttributeLargeFreeZeroPage
 *     MiCompleteSecureProcessFault
 *     MiDeleteUltraMapContext
 *     MiFinalizeImageHeaderPage
 *     MiFreeListPageContentsChanged
 *     MiGetFreeLargePage
 *     MiGetPage
 *     MiLargePageFreeToZero
 *     MiPrivateFixup
 *     MiProtectDriverSectionPte
 *     MiPruneStandbyPages
 *     MiReplaceLockedPage
 *     MiReplaceNumaStandbyPage
 *     MiReuseUltraPageTable
 *     MiStealPage
 *     MiSwapNumaStandbyPage
 *     MiSwapStackPage
 *     MiTradePage
 *     MiTradeTransitionPage
 *     MiTryUnlinkNodeLargePages
 *     MiWalkEntireImage
 *     MiZeroPage
 * Callees:
 *     MiPageToChannel
 */

__int64 __fastcall MiGetPfnChannel(__int64 a1)
{
  if ( qword_140C65B90 )
  {
    return MiPageToChannel(0xAAAAAAAAAAAAAAABuLL * ((a1 + 0x220000000000LL) >> 4));
  }
  else
  {
    return 0LL;
  }
}
