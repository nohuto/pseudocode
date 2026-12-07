/*
 * XREFs of PoFxCompleteDevicePowerNotRequired
 * Callers:
 *     DifPoFxCompleteDevicePowerNotRequiredWrapper
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     PopFxAddLogEntry
 *     PopFxBugCheck
 *     PopFxQueueWorkOrder
 */

void PoFxCompleteDevicePowerNotRequired(POHANDLE Handle)
{
  int v2; // eax
  unsigned __int64 v3; // rsi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r9
  int v6; // eax
  _DWORD *SchedulerAssist; // r8
  bool v8; // zf

  v2 = _InterlockedDecrement((volatile signed __int32 *)Handle + 10);
  if ( v2 )
  {
    if ( v2 < 0 )
    {
      PopFxBugCheck(0x613uLL, (ULONG_PTR)Handle, 0LL, 0LL);
    }
  }
  else
  {
    PopFxAddLogEntry(*((_QWORD *)Handle + 6), 0, 17, 1LL);
    v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Handle + 45);
    if ( *((_DWORD *)Handle + 9) == 2 )
    {
      PopFxQueueWorkOrder((__int64)(Handle + 76), (ULONG_PTR)Handle);
    }
    KxReleaseSpinLock((volatile signed __int64 *)Handle + 45);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v3 <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        v6 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v3 + 1));
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v8 = (v6 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v6;
        if ( v8 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(v3);
  }
}
