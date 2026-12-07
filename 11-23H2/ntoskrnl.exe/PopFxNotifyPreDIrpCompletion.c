/*
 * XREFs of PopFxNotifyPreDIrpCompletion
 * Callers:
 *     PopRequestCompletion
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     PopFxDerefAndCompleteDirectedPowerTransition
 */

LONG __fastcall PopFxNotifyPreDIrpCompletion(ULONG_PTR BugCheckParameter3, __int64 a2, int a3)
{
  LONG result; // eax
  LONG v6; // ett
  unsigned __int8 v7; // bp
  unsigned __int64 v8; // rsi
  unsigned int v9; // edx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r11
  _DWORD *SchedulerAssist; // r10
  int v13; // eax
  bool v14; // zf

  result = _InterlockedCompareExchange((volatile signed __int32 *)(BugCheckParameter3 + 824), 0, 0);
  if ( (result & 0x20) != 0 )
  {
    _m_prefetchw((const void *)(BugCheckParameter3 + 32));
    result = *(_DWORD *)(BugCheckParameter3 + 32);
    do
    {
      v6 = result;
      result = _InterlockedCompareExchange((volatile signed __int32 *)(BugCheckParameter3 + 32), result, result);
    }
    while ( v6 != result );
    if ( (result & 0x2000) != 0 )
    {
      _m_prefetchw((const void *)(BugCheckParameter3 + 32));
      v7 = (_InterlockedOr((volatile signed __int32 *)(BugCheckParameter3 + 32), 0) & 0x1000) != 0;
      v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(BugCheckParameter3 + 1152));
      v9 = *(_DWORD *)(BugCheckParameter3 + 1180) & 0xFFFFFFFC | 2;
      *(_DWORD *)(BugCheckParameter3 + 1176) = a3;
      *(_DWORD *)(BugCheckParameter3 + 1180) = v9;
      KxReleaseSpinLock((volatile signed __int64 *)(BugCheckParameter3 + 1152));
      if ( (_DWORD)KiIrqlFlags )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
          && CurrentIrql <= 0xFu
          && (unsigned __int8)v8 <= 0xFu
          && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v13 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v8 + 1));
          v14 = (v13 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v13;
          if ( v14 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(v8);
      return PopFxDerefAndCompleteDirectedPowerTransition(BugCheckParameter3, v7);
    }
  }
  return result;
}
