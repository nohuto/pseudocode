/*
 * XREFs of MiInitializePageColorBase
 * Callers:
 *     MiAllocateDriverPage
 *     MiAllocateKernelStackPages
 *     MiAllocateMdlPagesByLists
 *     MiAllocateMostlyContiguousPagesForMdl
 *     MiAllocateTopLevelPage
 *     MiBuildForkPte
 *     MiCombineIdenticalPages
 *     MiComputeCacheAttributeSpeeds
 *     MiCopyOnWrite
 *     MiCreateZeroThreadContext
 *     MiDoneWithThisPageGetAnother
 *     MiFillPerSessionProtos
 *     MiFindContiguousPagesEx
 *     MiGetClusterPage
 *     MiGetExtendedStandbyPage
 *     MiGetPageForHeader
 *     MiGetPoolPages
 *     MiGetUltraMdlContext
 *     MiHandleForkTransitionPte
 *     MiHandleSpecialPurposeMemoryCachedFault
 *     MiHugePageOperation
 *     MiIdealClusterPage
 *     MiInitializeColorBase
 *     MiInitializeNewUltraHugeContext
 *     MiInitializeScrubPacket
 *     MiMakeOutswappedPageResident
 *     MiMapPageFileHash
 *     MiPfPrepareReadList
 *     MiPfPrepareSequentialReadList
 *     MiPfPutPagesInTransition
 *     MiPruneStandbyPages
 *     MiReplenishUltraPageTables
 *     MiResolveMappedFileFault
 *     MiResolvePageFileFault
 *     MiResolvePrivateZeroFault
 *     MiSharePages
 *     MiSwitchToTransition
 *     MiWalkEntireImage
 *     MiZeroInParallelWorker
 *     MiZeroLargePage
 *     MmAllocateIndependentPagesEx
 *     MmAllocateNonChargedSecurePages
 *     MmAllocateSecureKernelPages
 *     MmCheckCachedPageStates
 *     MmInitializeProcessor
 *     MmRelocatePfnList
 *     MxRelocatePageTables
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall MiInitializePageColorBase(__int64 a1, int a2, LIST_ENTRY *a3)
{
  struct _KPRCB *CurrentPrcb; // r10
  int NodeShiftedColor; // edx
  unsigned __int8 result; // al

  if ( a2 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    NodeShiftedColor = (a2 - 1) << byte_140C65B4D;
  }
  else
  {
    CurrentPrcb = (struct _KPRCB *)KiProcessorBlock[KeGetCurrentThread()->IdealProcessor];
    NodeShiftedColor = CurrentPrcb->NodeShiftedColor;
  }
  HIDWORD(a3->Blink) = NodeShiftedColor;
  LODWORD(a3->Blink) = (1 << byte_140C65B4E) - 1;
  if ( a1 && (result = *(_BYTE *)(a1 + 184) & 7, result < 2u) )
  {
    a3->Flink = (struct _LIST_ENTRY *)a1;
  }
  else
  {
    result = (_BYTE)CurrentPrcb + 80;
    a3->Flink = (struct _LIST_ENTRY *)&CurrentPrcb->PageColor;
  }
  return result;
}
