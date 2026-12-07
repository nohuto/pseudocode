/*
 * XREFs of MiSearchNumaNodeTable
 * Callers:
 *     MI_GET_NODE_FROM_VALID_PTE
 *     MiAddExpansionNonPagedPool
 *     MiAddPartitionHugeRange
 *     MiChangePageAttributeLargeFreeZeroPage
 *     MiCheckSlabPage
 *     MiClearStackOwners
 *     MiCoalesceActivePagesIntoFree
 *     MiCoalesceFreeLargePages
 *     MiCompleteSecureProcessFault
 *     MiCreateKernelHalSlabRange
 *     MiCreateSlabAllocationsFromLoaderBlock
 *     MiDeleteClusterPage
 *     MiDeleteClusterSection
 *     MiDeleteUltraMapContext
 *     MiDemoteLargeFreePage
 *     MiDemoteSlabEntriesDpc
 *     MiDemoteValidLargePageOneLevel
 *     MiDescribePageRun
 *     MiFinalizeImageHeaderPage
 *     MiFindContiguousPagesEx
 *     MiFindHighestDescriptorByNode
 *     MiFreeLargePages
 *     MiFreeLargeProcessPagesToCache
 *     MiFreeListPageContentsChanged
 *     MiGetFreeLargePage
 *     MiGetPage
 *     MiGetPageChain
 *     MiGetPartitionNodeInformation
 *     MiGetSlabAllocatorStandbyList
 *     MiGetWorkingSetInfoList
 *     MiHotAddBootDescriptor
 *     MiHotRemoveHugeRange
 *     MiHugePageOperation
 *     MiHugeRangeFreeToZero
 *     MiIdealClusterPage
 *     MiInitializeDynamicPfns
 *     MiInitializeMdlOneNodeBatchPages
 *     MiInsertHugeRangeInList
 *     MiInsertLargePageInNodeList
 *     MiInsertPageInList
 *     MiKernelShadowStackIdealForCaching
 *     MiLargePageFreeToZero
 *     MiLargePageMovesInProgress
 *     MiLargePagePromote
 *     MiMakeEntireHugePfnGood
 *     MiMapContiguousMemoryLarge
 *     MiMarkHugePfnBad
 *     MiMarkHugePfnGood
 *     MiMigratePfn
 *     MiMoveBadHugeRangeCrossPartition
 *     MiMoveBadPageCrossPartition
 *     MiPageToNode
 *     MiPfnBestZeroAttribute
 *     MiPfnToStandbyLookaside
 *     MiPrefetchPreallocatePages
 *     MiPrivateFixup
 *     MiProtectDriverSectionPte
 *     MiPruneStandbyPages
 *     MiPurgingPageFromLookaside
 *     MiQueryLeafPte
 *     MiReferenceIoPages
 *     MiRemoveLargeFreeLoaderDescriptors
 *     MiReplaceLockedPage
 *     MiReplaceNumaStandbyPage
 *     MiReplaceTransitionPage
 *     MiReplenishUltraPageTables
 *     MiResolvePageFileFault
 *     MiRestrictRangeToNode
 *     MiReturnPhysicalPoolPages
 *     MiReuseUltraPageTable
 *     MiSetHugeRangePartitionId
 *     MiSetPfnRemovalRequested
 *     MiSharePages
 *     MiStealPage
 *     MiSwapNumaStandbyPage
 *     MiSwapStackPage
 *     MiSynchronizeFastPageInsert
 *     MiTradePage
 *     MiTradeTransitionPage
 *     MiTryUnlinkNodeLargePages
 *     MiUnlinkHugeRange
 *     MiUnlinkPageFromListEx
 *     MiUpdateHugePageCounts
 *     MiUpdatePageAttributeStamp
 *     MiUpdatePartitionChildPageCounts
 *     MiWaitForInPageComplete
 *     MiWalkEntireImage
 *     MiZeroAndReleasePages
 *     MiZeroLargePage
 *     MiZeroPage
 *     MmDeleteKernelStackEx
 *     MmUpdateSlabRangeType
 *     MxComputeFreeNodeDescriptorRequirements
 *     MxInitializeFreeNodeDescriptors
 *     MxInsertEnclaveBootPages
 *     MxMapPfnRange
 *     MxSwitchDescriptors
 * Callees:
 *     KeBugCheckEx
 */

_QWORD *__fastcall MiSearchNumaNodeTable(ULONG_PTR BugCheckParameter2)
{
  int v1; // r8d
  _QWORD *result; // rax
  int v3; // r9d
  int v4; // eax
  _QWORD *v5; // rdx

  v1 = dword_140C65B48;
  if ( dword_140C65B44 > (unsigned int)dword_140C65B48
    || (result = (char *)qword_140C65B88 + 16 * dword_140C65B44, BugCheckParameter2 < *result)
    || dword_140C65B44 != dword_140C65B48 && BugCheckParameter2 >= result[2] )
  {
    v3 = 0;
    if ( dword_140C65B48 < 0 )
    {
LABEL_17:
      KeBugCheckEx(0x1Au, 0x6201uLL, BugCheckParameter2, 0LL, 0LL);
    }
    while ( 1 )
    {
      v4 = (v3 + v1) >> 1;
      v5 = (char *)qword_140C65B88 + 16 * v4;
      if ( BugCheckParameter2 < *v5 )
      {
        if ( !v4 )
        {
          KeBugCheckEx(0x1Au, 0x6200uLL, BugCheckParameter2, (ULONG_PTR)v5, 0LL);
        }
        v1 = v4 - 1;
      }
      else
      {
        if ( v4 == dword_140C65B48 || BugCheckParameter2 < v5[2] )
        {
          dword_140C65B44 = (v3 + v1) >> 1;
          return (char *)qword_140C65B88 + 16 * v4;
        }
        v3 = v4 + 1;
      }
      if ( v1 < v3 )
      {
        goto LABEL_17;
      }
    }
  }
  return result;
}
