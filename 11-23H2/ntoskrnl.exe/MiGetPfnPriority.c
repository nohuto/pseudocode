/*
 * XREFs of MiGetPfnPriority
 * Callers:
 *     MiCombineInitialInstance
 *     MiCombineWithExisting
 *     MiCombineWithStandbyExisting
 *     MiDeletePteRun
 *     MiDeleteVa
 *     MiDeprioritizeVirtualAddresses
 *     MiDuplicateCloneLeaf
 *     MiGetWorkingSetInfoList
 *     MiInsertPagesInList
 *     MiMakePageAvoidRead
 *     MiPfnShareCountIsZero
 *     MiPfnToStandbyLookaside
 *     MiQueryPfn
 *     MiReplaceNumaStandbyPage
 *     MiReplaceTransitionPage
 *     MiResetAccessBitPte
 *     MiResetAccessBitPteWorker
 *     MiResolveProtoPteFault
 *     MiRestoreTransitionPte
 *     MiSharedInsertPfnChainInList
 *     MiStandbyPageContentsIntact
 *     MiStoreCheckCandidatePage
 *     MiTrimThisWsle
 *     MiUnlinkPageFromListEx
 *     MiUnlinkStandbyPfn
 *     MiUpdateOldPteWorker
 *     MiUpdatePageAttributeStamp
 *     MiUpdatePfnPriority
 *     MiUpdatePrefetchPriority
 *     MiWsleFree
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetPfnPriority(__int64 a1)
{
  if ( (*(_BYTE *)(a1 + 35) & 8) != 0 )
  {
    return 5LL;
  }
  else
  {
    return *(_BYTE *)(a1 + 35) & 7;
  }
}
