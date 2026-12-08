/*
 * XREFs of PfpStartLoggingHardFaultEvents
 * Callers:
 *     PfPowerActionNotify
 * Callees:
 *     ExAllocatePool2
 *     KeAcquireSpinLockRaiseToDpc
 *     KeInitializeDpc
 *     KeInitializeTimerEx
 *     KiRemoveSystemWorkPriorityKick
 *     KiSetTimerEx
 *     KxReleaseSpinLock
 */

__int64 PfpStartLoggingHardFaultEvents()
{
  _DWORD *Pool2; // rax
  unsigned int v1; // edi
  __int64 v2; // rsi
  unsigned __int64 v3; // rbx
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v7; // eax
  bool v8; // zf

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xA8uLL, 'DPfP');
  v1 = 0;
  v2 = (__int64)Pool2;
  if ( Pool2 )
  {
    Pool2[40] = 0;
    v3 = KeAcquireSpinLockRaiseToDpc(&qword_140C650D8);
    *(_DWORD *)(v2 + 164) = ++dword_140C650E4;
    _InterlockedOr(&dword_140D0C394, 1u);
    KxReleaseSpinLock((volatile signed __int64 *)&qword_140C650D8);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v3 <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v7 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v3 + 1));
        v8 = (v7 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v7;
        if ( v8 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(v3);
    KeInitializeTimerEx((PKTIMER)(v2 + 64), NotificationTimer);
    KeInitializeDpc((PRKDPC)v2, (PKDEFERRED_ROUTINE)PfpPowerActionDpcRoutine, (PVOID)v2);
    KiSetTimerEx(v2 + 64, -200000000LL, 0, 0, v2);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v1;
}
