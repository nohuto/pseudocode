/*
 * XREFs of PopDeepSleepSetDisengageReason
 * Callers:
 *     PopCheckResiliencyScenarios
 *     PopDirectedDripsIdleResiliencyCallback
 *     PopEnforceDeepSleep
 *     PopFxPlatformStateAvailable
 *     PopIdleAoAcDozeS4TimerCallback
 *     PopIncrementPowerSettingPendingUpdates
 *     PopPowerInformationInternal
 *     PopQueueQuerySetIrp
 *     PopSetPowerActionState
 *     PopThermalEventTransitionDisableDeepSleep
 *     PpmUpdatePlatformIdleVeto
 * Callees:
 *     ExQueueWorkItem
 *     KeAcquireSpinLockRaiseToDpc
 *     KeClearForceIdle
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     PopDeepSleepResiliencyPhaseAccountingUpdate
 *     PopDiagTraceSetDeepSleepConstraint
 */

__int64 __fastcall PopDeepSleepSetDisengageReason(int a1)
{
  int v2; // ebx
  KIRQL v3; // al
  int v4; // ebp
  unsigned __int64 v5; // rdi
  __int64 result; // rax
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  bool v9; // zf

  v2 = 1 << a1;
  v3 = KeAcquireSpinLockRaiseToDpc(&PopDeepSleepDisengageReasonLock);
  v4 = PopDeepSleepDisengageReasonMask;
  v5 = v3;
  PopDeepSleepDisengageReasonMask |= v2;
  if ( v4 != PopDeepSleepDisengageReasonMask )
  {
    PopDiagTraceSetDeepSleepConstraint(a1);
    PopDeepSleepResiliencyPhaseAccountingUpdate(a1, 1);
    if ( !v4 )
    {
      if ( PopIsForceIdleSet )
      {
        KeClearForceIdle();
        PopIsForceIdleSet = 0;
      }
      if ( !PopDeepSleepEvaluateWorkItemQueued )
      {
        PopDeepSleepEvaluateWorkItemQueued = 1;
        ExQueueWorkItem(&PopDeepSleepEvaluateWorkItem, DelayedWorkQueue);
      }
    }
  }
  result = KxReleaseSpinLock((volatile signed __int64 *)&PopDeepSleepDisengageReasonLock);
  if ( (_DWORD)KiIrqlFlags )
  {
    result = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && (unsigned __int8)result <= 0xFu
      && (unsigned __int8)v5 <= 0xFu
      && (unsigned __int8)result >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      result = ~(unsigned __int16)(-1LL << ((unsigned __int8)v5 + 1));
      v9 = ((unsigned int)result & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= result;
      if ( v9 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v5);
  return result;
}
