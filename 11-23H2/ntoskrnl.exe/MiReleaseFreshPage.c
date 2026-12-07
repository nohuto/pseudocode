/*
 * XREFs of MiReleaseFreshPage
 * Callers:
 *     MiAllocateKernelStackPages
 *     MiAllocateMdlPagesByLists
 *     MiAllocateMostlyContiguousPagesForMdl
 *     MiClaimPhysicalRun
 *     MiCompleteSecureProcessFault
 *     MiCreateUltraThreadContextHelper
 *     MiDeleteUltraMapContext
 *     MiFinalizeImageHeaderPage
 *     MiFinishHardFault
 *     MiFreeLargeZeroPages
 *     MiFreePageChain
 *     MiFreeReadListPageList
 *     MiFreeReadListPages
 *     MiGetPage
 *     MiGetPageTablePages
 *     MiHandleSpecialPurposeMemoryCachedFault
 *     MiIdealClusterPage
 *     MiInitializeCacheFlushing
 *     MiLockCode
 *     MiMakeDriverPagesPrivate
 *     MiMakePageAvoidRead
 *     MiManageUltraSpacePageTable
 *     MiPrivateFixup
 *     MiProtectDriverSectionPte
 *     MiRemoveLowestPriorityStandbyPage
 *     MiReplaceLockedPage
 *     MiReplenishUltraPageTables
 *     MiResolvePageFileFault
 *     MiSharePages
 *     MiSplitDirectMapPage
 *     MiStealPage
 *     MiSwapNumaStandbyPage
 *     MiSwapStackPage
 *     MiSwitchToTransition
 *     MiTradeTransitionPage
 *     MiWalkEntireImage
 *     MmCheckCachedPageStates
 * Callees:
 *     KiRemoveSystemWorkPriorityKick
 *     MiLockPageInline
 *     MiReturnFreeZeroPage
 */

__int64 __fastcall MiReleaseFreshPage(__int64 a1)
{
  unsigned __int64 v2; // rdi
  __int64 result; // rax
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  bool v7; // zf

  v2 = (unsigned __int8)MiLockPageInline(a1);
  MiReturnFreeZeroPage(a1);
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  result = (unsigned int)KiIrqlFlags;
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v2 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      result = ~(unsigned __int16)(-1LL << ((unsigned __int8)v2 + 1));
      v7 = ((unsigned int)result & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= result;
      if ( v7 )
      {
        result = KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(v2);
  return result;
}
