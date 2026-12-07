/*
 * XREFs of PopSetPowerActionWatchdogState
 * Callers:
 *     PopIssueActionRequest
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeCancelTimer
 *     KiRemoveSystemWorkPriorityKick
 *     KiSetTimerEx
 *     KxReleaseSpinLock
 *     PopPowerActionWatchdog
 *     PopUpdatePowerActionWatchdogTimeouts
 */

void __fastcall PopSetPowerActionWatchdogState(unsigned int a1)
{
  unsigned __int64 v2; // rdi
  int v3; // ecx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v7; // eax
  bool v8; // zf

  if ( a1 > 2 )
  {
    return;
  }
  if ( a1 == 1 )
  {
    PopUpdatePowerActionWatchdogTimeouts();
  }
  v2 = KeAcquireSpinLockRaiseToDpc(&qword_140C3D218);
  if ( dword_140C3D2A4 != a1 )
  {
    if ( dword_140C3D2A4 )
    {
      if ( !KeCancelTimer(&stru_140C3D260) )
      {
        PopPowerActionWatchdog(0LL, 0LL, 0LL, 0LL);
        goto LABEL_15;
      }
      qword_140C3D2A8 = 0LL;
      dword_140C3D2A4 = 0;
    }
    if ( a1 )
    {
      v3 = a1 == 1 ? PopPowerActionTransitioningWatchdogTimeout : PopPowerActionResumingWatchdogTimeout;
      if ( v3 )
      {
        qword_140C3D2A8 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        dword_140C3D2B0 = v3;
        dword_140C3D2A4 = a1;
        KiSetTimerEx((__int64)&stru_140C3D260, -10000000LL * v3, 0, 0, (__int64)&dword_140C3D220);
      }
    }
  }
LABEL_15:
  KxReleaseSpinLock((volatile signed __int64 *)&qword_140C3D218);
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
      v7 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v2 + 1));
      v8 = (v7 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v7;
      if ( v8 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v2);
}
