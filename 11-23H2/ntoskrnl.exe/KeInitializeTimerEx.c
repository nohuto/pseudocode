/*
 * XREFs of KeInitializeTimerEx
 * Callers:
 *     AnFwDisplayBackgroundUpdate
 *     AnFwDisplayFade
 *     AnFwDisplayProgressIndicator
 *     AnFwProgressIndicatorTransition
 *     CmpCmdInit
 *     CmpInitializeLazyWriters
 *     EtwpInitLoggerContext
 *     ExpInitializeTimeZoneInformation
 *     ExpWorkQueueManagerInitialize
 *     HalpInitGenericErrorSourcePollingRoutine
 *     IopErrorLogQueueRequest
 *     KdInitSystem
 *     KeInitThread
 *     MiInitializeSections
 *     NtCreateTimer
 *     PfpStartLoggingHardFaultEvents
 *     PfSnAllocateEnablePrefetcherTimer
 *     PfSnAsyncContextInitialize
 *     PfSnBeginTrace
 *     PiDrvDbCreateNode
 *     PopBuildDeviceNotifyList
 *     TtmiCreateTerminal
 *     TtmInit
 *     VfWdInit
 *     ViPendingDelayCompletion
 *     ViShutdownScheduleWatchdog
 * Callees:
 *     <none>
 */

void __stdcall KeInitializeTimerEx(PKTIMER Timer, TIMER_TYPE Type)
{
  *(_QWORD *)&Timer->Header.Lock = 0LL;
  Timer->Header.Type = Type + 8;
  Timer->Header.WaitListHead.Blink = &Timer->Header.WaitListHead;
  Timer->Header.WaitListHead.Flink = &Timer->Header.WaitListHead;
  Timer->DueTime.QuadPart = 0LL;
  Timer->Period = 0;
  Timer->Processor = 0;
}
