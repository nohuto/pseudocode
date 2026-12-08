/*
 * XREFs of KeCancelTimer
 * Callers:
 *     AnFwDisableBackgroundUpdateTimer
 *     AnFwDisplayBackgroundUpdate
 *     AnFwpDisableProgressTimer
 *     AnFwpFadeAnimationTimer
 *     CcDeletePartition
 *     CcDeletePrivateVolumeCacheMap
 *     CmpArmLazyWriter
 *     CmpShutdownWorkers
 *     CmSetLazyFlushState
 *     CmThawRegistry
 *     DbgkpWerDeferredWriteRoutine
 *     DifKeCancelTimerWrapper
 *     EtwpFreeLoggerContext
 *     EtwpResetFlushTimer
 *     ExpCancelTimer
 *     ExpDeleteTimer
 *     ExpPartitionDestroy
 *     ExpRefreshTimeZoneInformation
 *     ExpTimeZoneCleanupSiloState
 *     HalpCmcWorkerRoutine
 *     IopDisableTimer
 *     KiInvokeInterruptServiceRoutine
 *     MiUnlinkUnusedControlArea
 *     PfSnCancelTraceTimer
 *     PfSnPowerBoost
 *     PiDrvDbLoadNode
 *     PopBatteryWorker
 *     PopBuildDeviceNotifyList
 *     PopCoalescingNotify
 *     PopCoalescingSetActiveState
 *     PopCompleteIrpWatchdog
 *     PopDisableIrpWatchdog
 *     PopFxDisableWorkOrderWatchdog
 *     PopFxProcessWork
 *     PopFxUpdateDeviceIdleTimer
 *     PopIgnoreBatteryStatusChange
 *     PopSetPowerActionWatchdogState
 *     PopSetWatchdog
 *     PpmDisableHighPerfRequestDeferredExpiration
 *     PpmWmiDispatch
 *     TtmiResetInactivityTimer
 *     TtmpResetEvaluationTimer
 *     VfWdCheckForSettingsChange
 *     ViPendingDelayCompletion
 * Callees:
 *     KiCancelTimer
 *     KiRemoveSystemWorkPriorityKick
 */

BOOLEAN __stdcall KeCancelTimer(PKTIMER a1)
{
  unsigned __int8 CurrentIrql; // bl
  BOOLEAN v2; // di
  _DWORD *SchedulerAssist; // r9
  __int64 v5; // r10
  unsigned __int8 v6; // cl
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v8; // r8
  int v9; // eax
  bool v10; // zf

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      LODWORD(v5) = 4;
    }
    else
    {
      v5 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v5;
  }
  v2 = KiCancelTimer(a1, 1);
  if ( (_DWORD)KiIrqlFlags )
  {
    v6 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v6 <= 0xFu && CurrentIrql <= 0xFu && v6 >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v8 = CurrentPrcb->SchedulerAssist;
      v9 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v10 = (v9 & v8[5]) == 0;
      v8[5] &= v9;
      if ( v10 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(CurrentIrql);
  return v2;
}
