/*
 * XREFs of PopThermalEventTransitionDisableDeepSleep
 * Callers:
 *     PopThermalProcessUsermodeEvent
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeSetTimer2
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     PopDeepSleepSetDisengageReason
 */

void __fastcall PopThermalEventTransitionDisableDeepSleep(unsigned int a1)
{
  unsigned __int64 v2; // rdi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v6; // eax
  bool v7; // zf

  if ( a1 <= 1 )
  {
    v2 = KeAcquireSpinLockRaiseToDpc(&PopThermalEventTransitionContext);
    if ( byte_140C3C708 || a1 < dword_140C3C70C )
    {
      PopDeepSleepSetDisengageReason(10);
      dword_140C3C70C = a1;
      byte_140C3C708 = 0;
      KeSetTimer2((__int64)&unk_140C3C710, a1 != 0 ? -50000000LL : -600000000LL, 0LL, 0LL);
      byte_140C3C798 = 1;
    }
    KxReleaseSpinLock((volatile signed __int64 *)&PopThermalEventTransitionContext);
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
        v6 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v2 + 1));
        v7 = (v6 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v6;
        if ( v7 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(v2);
  }
}
