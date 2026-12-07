/*
 * XREFs of ExpWaitForSpinLockExclusiveAndAcquire
 * Callers:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExDeleteResourceLite
 *     ExInitializeResourceLite
 *     ExpAcquireSpinLockExclusive
 *     MiAddViewsForSection
 *     MiAgePte
 *     MiGetLargePage
 *     MiGetVadWakeList
 *     MiIdentifyPfn
 *     MiInsertLargePageInNodeList
 *     MiInsertPageInFreeOrZeroedList
 *     MiLockFreeLargePageLists
 *     MiLogPageAccess
 *     MiMakePageAvoidRead
 *     MiPfPutPagesInTransition
 *     MiUnlinkFreeOrZeroedPage
 *     MmDoesFileHaveUserWritableReferences
 *     RtlpHpAcquireQueuedLockExclusive
 *     RtlpHpSegPageRangeAllocate
 *     RtlpHpSegPageRangeShrink
 *     RtlpHpVsSubsegmentCommitPages
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiRemoveSystemWorkPriorityKick
 */

__int64 __fastcall ExpWaitForSpinLockExclusiveAndAcquire(int *a1, unsigned __int8 a2)
{
  unsigned int v2; // edi
  int i; // eax
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v10; // eax
  bool v11; // zf
  _DWORD *v12; // r9
  __int64 v13; // rdx

  v2 = 0;
  do
  {
    _m_prefetchw(a1);
    for ( i = *a1; *a1 < 0; i = *a1 )
    {
      if ( (i & 0x40000000) == 0 )
      {
        _InterlockedOr(a1, 0x40000000u);
      }
      if ( a2 != 0xFF )
      {
        if ( (_DWORD)KiIrqlFlags )
        {
          CurrentIrql = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && a2 <= 0xFu && CurrentIrql >= 2u )
          {
            CurrentPrcb = KeGetCurrentPrcb();
            SchedulerAssist = CurrentPrcb->SchedulerAssist;
            v10 = ~(unsigned __int16)(-1LL << (a2 + 1));
            v11 = (v10 & SchedulerAssist[5]) == 0;
            SchedulerAssist[5] &= v10;
            if ( v11 )
            {
              KiRemoveSystemWorkPriorityKick(CurrentPrcb);
            }
          }
        }
        __writecr8(a2);
      }
      if ( (++v2 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v2);
      }
      else
      {
        _mm_pause();
      }
      if ( a2 != 0xFF )
      {
        a2 = KeGetCurrentIrql();
        __writecr8(2uLL);
        if ( (_DWORD)KiIrqlFlags )
        {
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && a2 <= 0xFu )
          {
            v12 = KeGetCurrentPrcb()->SchedulerAssist;
            if ( a2 == 2 )
            {
              LODWORD(v13) = 4;
            }
            else
            {
              v13 = (-1LL << (a2 + 1)) & 4;
            }
            v12[5] |= v13;
          }
        }
      }
    }
  }
  while ( _interlockedbittestandset(a1, 0x1Fu) );
  return v2;
}
