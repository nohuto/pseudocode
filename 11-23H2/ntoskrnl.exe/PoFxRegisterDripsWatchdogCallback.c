/*
 * XREFs of PoFxRegisterDripsWatchdogCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     PopFxBugCheck
 */

void PoFxRegisterDripsWatchdogCallback(
        POHANDLE Handle,
        PPO_FX_DRIPS_WATCHDOG_CALLBACK Callback,
        BOOLEAN IncludeChildDevices,
        PDRIVER_OBJECT MatchingDriverObject)
{
  __int64 v4; // rsi
  unsigned __int64 v9; // rdi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v13; // eax
  bool v14; // zf

  v4 = *((_QWORD *)Handle + 6);
  v9 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v4 + 88));
  if ( *((_QWORD *)Handle + 21) )
  {
    PopFxBugCheck(0x622uLL, (ULONG_PTR)Handle, 0LL, 0LL);
  }
  if ( IncludeChildDevices )
  {
    _InterlockedOr((volatile signed __int32 *)Handle + 206, 8u);
  }
  *((_QWORD *)Handle + 108) = MatchingDriverObject;
  *((_QWORD *)Handle + 21) = Callback;
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v4 + 88));
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v9 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v13 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v9 + 1));
      v14 = (v13 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v13;
      if ( v14 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v9);
}
