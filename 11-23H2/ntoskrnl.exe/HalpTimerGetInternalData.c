/*
 * XREFs of HalpTimerGetInternalData
 * Callers:
 *     EtwpLogContextSwapEvent
 *     EtwpReserveTraceBuffer
 *     HalpInitializePnTimers
 *     HalpInitializeTimers
 *     HalpInterruptRestoreClock
 *     HalpSetTimer
 *     HalpTimerAlwaysOnClockInterrupt
 *     HalpTimerCalibratePerformanceCounter
 *     HalpTimerCaptureCloestAuxiliaryQpcPair
 *     HalpTimerCaptureCurrentAuxiliaryQpcPair
 *     HalpTimerClockActivate
 *     HalpTimerClockInitialize
 *     HalpTimerClockInterrupt
 *     HalpTimerClockInterruptStub
 *     HalpTimerClockPowerChange
 *     HalpTimerClockStop
 *     HalpTimerConfigureInterrupt
 *     HalpTimerDelayedQueryCounter
 *     HalpTimerDetermineValidTimerPairReadLatency
 *     HalpTimerDpcRoutine
 *     HalpTimerHypervisorInterruptStub
 *     HalpTimerInitialize
 *     HalpTimerInitializeClockPn
 *     HalpTimerInitializeProfiling
 *     HalpTimerMeasureFrequencies
 *     HalpTimerPerformanceCounterPowerChange
 *     HalpTimerProfileInterrupt
 *     HalpTimerProfilePowerChange
 *     HalpTimerQueryCycleCounter
 *     HalpTimerReadTimerPairWithLatencyLimit
 *     HalpTimerRestartProfileInterrupt
 *     HalpTimerRestorePerformanceCounter
 *     HalpTimerSavePerformanceCounter
 *     HalpTimerSetupMessageInterruptRouting
 *     HalpTimerStallCounterPowerChange
 *     HalpTimerStallExecutionProcessor
 *     HalpTimerStopProfileInterrupt
 *     HalpTimerSwitchStallSource
 *     HalpTimerSwitchToNormalClock
 *     HalpTimerWatchdogPreResetInterrupt
 *     HalpTimerWatchdogStart
 *     HalpTimerWatchdogStop
 *     HalpVpptAcknowledgeInterrupt
 *     HalpVpptInitializePhysicalTimer
 *     HalpVpptStop
 *     HalpVpptUpdatePhysicalTimer
 *     KeQueryPerformanceCounter
 *     KeStallExecutionProcessor
 *     KiRetireDpcList
 *     KiUpdateProcessConcurrencyCounts
 *     KiUpdateTime
 *     PpmIdleExecuteTransition
 * Callees:
 *     <none>
 */

__int64 __fastcall HalpTimerGetInternalData(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 224) & 0x10000) != 0 )
  {
    return *(_QWORD *)(a1 + 72) + *(_DWORD *)(a1 + 80) * KeGetPcr()->Prcb.Number;
  }
  else
  {
    return *(_QWORD *)(a1 + 72);
  }
}
