/*
 * XREFs of MiLockAndDecrementShareCount
 * Callers:
 *     MiCaptureSparsePages
 *     MiCombineInitialInstance
 *     MiCombineWithStandbyExisting
 *     MiCompletePrivateZeroFault
 *     MiCompleteProtoPteFault
 *     MiCompleteRestrictedImageFault
 *     MiCreateDescriptorPfns
 *     MiCreateSharedZeroPages
 *     MiDecommitLargePoolVa
 *     MiDemoteCombinedPte
 *     MiFreeBootDriverPages
 *     MiHandleForkTransitionPte
 *     MiInitializeBootShadowStackPage
 *     MiIssueHardFault
 *     MiMakeSystemCachePteValid
 *     MiMarkBootGuardPage
 *     MiOutPageSingleKernelStack
 *     MiReleaseInPageRefs
 *     MiResolveProtoCombine
 *     MiResolveTransitionFault
 *     MiUnmapRetpolineStubs
 *     MmFreeIndependentPages
 *     MmOutSwapProcess
 * Callees:
 *     KiRemoveSystemWorkPriorityKick
 *     MiDecrementShareCount
 *     MiLockPageInline
 */

__int64 __fastcall MiLockAndDecrementShareCount(struct _KTHREAD *a1, char a2)
{
  unsigned __int64 v4; // rsi
  unsigned int v5; // ebx
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v10; // eax
  bool v11; // zf

  v4 = (unsigned __int8)MiLockPageInline((__int64)a1);
  if ( (a2 & 1) != 0 )
  {
    a1->SListFaultAddress = (void *)((unsigned __int64)a1->SListFaultAddress | 0x4000000000000000LL);
  }
  v5 = MiDecrementShareCount((ULONG_PTR)a1);
  _InterlockedAnd64((volatile signed __int64 *)&a1->SListFaultAddress, 0x7FFFFFFFFFFFFFFFuLL);
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v4 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v10 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v4 + 1));
      v11 = (v10 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v10;
      if ( v11 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v4);
  return v5;
}
