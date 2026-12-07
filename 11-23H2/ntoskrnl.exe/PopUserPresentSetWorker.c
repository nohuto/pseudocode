/*
 * XREFs of PopUserPresentSetWorker
 * Callers:
 *     <none>
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeSetEvent
 *     KiRemoveSystemWorkPriorityKick
 *     KiSetTimerEx
 *     KxReleaseSpinLock
 *     PopAcquirePolicyLock
 *     PopEventCalloutDispatch
 *     PopInitSIdle
 *     PopNotifyConsoleUserPresent
 *     PopReleasePolicyLock
 *     PopSetNotificationWork
 */

__int64 PopUserPresentSetWorker()
{
  unsigned int v0; // esi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v4; // eax
  bool v5; // zf
  KIRQL v6; // bl
  unsigned __int8 v7; // al
  struct _KPRCB *v8; // r9
  _DWORD *v9; // r8
  int v10; // eax
  __int64 result; // rax

  while ( 1 )
  {
    v6 = KeAcquireSpinLockRaiseToDpc(&PopUserPresentLock);
    if ( PopUserPresentSetStatus != 1 )
    {
      break;
    }
    v0 = PopUserPresentMonitorOnReason;
    PopUserPresentSetStatus = 2;
    KxReleaseSpinLock((volatile signed __int64 *)&PopUserPresentLock);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v6 <= 0xFu && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v4 = ~(unsigned __int16)(-1LL << (v6 + 1));
        v5 = (v4 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v4;
        if ( v5 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(v6);
    if ( byte_140C3D8B1 && !_InterlockedExchange(&dword_140C3D8B8, 1) )
    {
      PopAwayModeUserPresenceDpcObject.TargetInfoAsUlong = 275;
      PopAwayModeUserPresenceDpcObject.DeferredRoutine = (PKDEFERRED_ROUTINE)PopAwayModeUserPresenceDpc;
      PopAwayModeUserPresenceDpcObject.DpcData = 0LL;
      PopAwayModeUserPresenceDpcObject.DeferredContext = &dword_140C3D8B8;
      PopAwayModeUserPresenceDpcObject.ProcessorHistory = 0LL;
      KiSetTimerEx(
        (__int64)&PopAwayModeUserPresenceTimer,
        -30000000LL,
        0,
        0,
        (__int64)&PopAwayModeUserPresenceDpcObject);
      PopAwaymodeExitReason = v0;
      PopSetNotificationWork(0x40u);
    }
    PopNotifyConsoleUserPresent(0, v0);
    if ( (PopFullWake & 3) == 0 )
    {
      _InterlockedOr(&PopFullWake, 3u);
      PopEventCalloutDispatch(0, 0LL);
      PopAcquirePolicyLock();
      PopInitSIdle(4);
      PopReleasePolicyLock();
    }
  }
  if ( dword_140C3D8B4 )
  {
    KeSetEvent(&PopUserPresentCompletedEvent, 0, 0);
  }
  PopUserPresentSetStatus = 0;
  PopUserPresentMonitorOnReason = 0;
  KxReleaseSpinLock((volatile signed __int64 *)&PopUserPresentLock);
  if ( (_DWORD)KiIrqlFlags )
  {
    v7 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v7 <= 0xFu && v6 <= 0xFu && v7 >= 2u )
    {
      v8 = KeGetCurrentPrcb();
      v9 = v8->SchedulerAssist;
      v10 = ~(unsigned __int16)(-1LL << (v6 + 1));
      v5 = (v10 & v9[5]) == 0;
      v9[5] &= v10;
      if ( v5 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v8);
      }
    }
  }
  result = v6;
  __writecr8(v6);
  return result;
}
