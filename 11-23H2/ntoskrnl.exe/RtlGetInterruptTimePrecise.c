/*
 * XREFs of RtlGetInterruptTimePrecise
 * Callers:
 *     ExProcessCounterSetCallback
 *     HalpTimerAlwaysOnClockInterrupt
 *     HalpTimerClockInterrupt
 *     HalpTimerWatchdogPreResetInterrupt
 *     HalpVpptAcknowledgeInterrupt
 *     HalpVpptArmTimer
 *     HalpVpptUpdatePhysicalTimer
 *     HalpWatchdogCheckPreResetNMI
 *     HalpWatchdogDelayExpiration
 *     KeClockInterruptNotify
 *     KeGetNextClockTickDuration
 *     KeIntSteerSnapPerf
 *     KePrepareClockTimerForIdle
 *     KePrepareNonClockOwnerForIdle
 *     KeResumeClockTimerFromIdle
 *     KeSetForceIdle
 *     KeSetTimer2
 *     KiCheckAndRearmForceIdle
 *     KiCheckWaitNext
 *     KiExpireTimer2
 *     KiResetForceIdle
 *     KiResumeClockTimer
 *     KiSetClockIntervalToMinimumRequested
 *     KiSetClockTickRate
 *     KiSetClockTimer
 *     KiShouldRearmClockTimer
 *     MiSessionCreate
 *     PopCalculateCsSummary
 *     PopEnableSystemSleepCheckpoint
 *     PopFxIdleComponent
 *     PopFxResidentTimeoutRoutine
 *     PopIdleWakeNotifyDevicesActive
 *     PopIdleWakeNotifyIdleResiliencyState
 *     PopIdleWakeNotifyModernStandbyExit
 *     PopIdleWakeNotifyModernStandbyExitWorker
 *     PopPowerAggregatorAllocateLogEntry
 *     PopPowerAggregatorRecordIntent
 *     PopRecordPowerWatchdogBlackboxInformation
 *     PopSetModernStandbyTransitionReason
 *     PopSetWatchdog
 *     PopSleepstudyInitialize
 *     PopSleepstudySnapModernStandbySessionData
 *     PopSleepstudyStartNextSession
 *     PoPushPowerStateTransitionRecordWithCallback
 *     PopWatchdogDpc
 *     PopWatchdogWorker
 *     PpmCheckStart
 *     PpmEventTracePreVetoAccounting
 *     PpmIdleCsVetoAccountingUpdateBlock
 *     PpmIdleEvaluateConstraints
 *     PpmIdlePrevetoWatchdog
 *     PpmResetPerfEngineForProcessor
 *     PpmUpdateIdleVeto
 * Callees:
 *     KeQueryPerformanceCounter
 */

ULONGLONG RtlGetInterruptTimePrecise(PLARGE_INTEGER PerformanceCounter)
{
  LARGE_INTEGER v2; // rdx
  unsigned __int64 v3; // rdx

  while ( (SharedUserData.TimeUpdateLock & 1) != 0 )
  {
    _mm_pause();
  }
  v2 = KeQueryPerformanceCounter(0LL);
  *PerformanceCounter = v2;
  if ( v2.QuadPart <= SharedUserData.BaselineInterruptTimeQpc )
  {
    return *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  }
  v3 = v2.QuadPart - SharedUserData.BaselineInterruptTimeQpc - 1;
  if ( SharedUserData.QpcInterruptTimeIncrementShift )
  {
    v3 <<= SharedUserData.QpcInterruptTimeIncrementShift;
  }
  return ((v3 * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement) >> 64)
       + *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
}
