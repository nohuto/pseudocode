/*
 * XREFs of ExpWaitForSpinLockSharedAndAcquire
 * Callers:
 *     ExAcquireSpinLockShared
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpAddTagForBigPages
 *     ExpRemoveTagForBigPages
 *     MiAcquirePageListLock
 *     MiAddWorkingSetEntries
 *     MiCommitExistingVad
 *     MiEndingOffsetWithLock
 *     MiGetControlAreaPtes
 *     MiGetSlabPage
 *     MiInsertPageInFreeOrZeroedList
 *     MiInsertPageInList
 *     MiLocateCombineBlock
 *     MiLockPageListAndLastPage
 *     MiLockWorkingSetShared
 *     MiMakeSystemCacheRangeValid
 *     MiProbeAndLockPrepare
 *     MiQueryAddressSpan
 *     MiRemoveWsle
 *     MiSetProtectionOnSection
 *     MiSetVaAgeList
 *     MiSynchronizeFastPageInsert
 *     MiSynchronizeSystemVa
 *     MiUserFault
 *     MiZeroFault
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiRemoveSystemWorkPriorityKick
 */

__int64 __fastcall ExpWaitForSpinLockSharedAndAcquire(signed __int32 *a1, unsigned __int8 a2)
{
  unsigned int v4; // ebx
  signed __int32 v5; // eax
  signed __int32 v6; // edx
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v11; // eax
  bool v12; // zf
  _DWORD *v13; // r9
  __int64 v14; // rdx

  v4 = 0;
  _m_prefetchw(a1);
  v5 = *a1;
  do
  {
    if ( v5 < 0 )
    {
      do
      {
        if ( (v5 & 0x40000000) == 0 )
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
              v11 = ~(unsigned __int16)(-1LL << (a2 + 1));
              v12 = (v11 & SchedulerAssist[5]) == 0;
              SchedulerAssist[5] &= v11;
              if ( v12 )
              {
                KiRemoveSystemWorkPriorityKick(CurrentPrcb);
              }
            }
          }
          __writecr8(a2);
        }
        if ( (++v4 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v4);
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
              v13 = KeGetCurrentPrcb()->SchedulerAssist;
              if ( a2 == 2 )
              {
                LODWORD(v14) = 4;
              }
              else
              {
                v14 = (-1LL << (a2 + 1)) & 4;
              }
              v13[5] |= v14;
            }
          }
        }
        v5 = *a1;
      }
      while ( *a1 < 0 );
    }
    v6 = v5;
    v5 = _InterlockedCompareExchange(a1, (v5 + 1) & 0xBFFFFFFF, v5);
  }
  while ( v5 != v6 );
  return v4;
}
