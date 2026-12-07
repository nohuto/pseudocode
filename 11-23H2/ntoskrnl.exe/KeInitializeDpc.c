/*
 * XREFs of KeInitializeDpc
 * Callers:
 *     AnFwDisplayBackgroundUpdate
 *     AnFwDisplayFade
 *     AnFwDisplayProgressIndicator
 *     AnFwProgressIndicatorTransition
 *     CmFcManagerInitialize
 *     CmpCmdInit
 *     CmpInitializeLazyWriters
 *     EtwpCovSampCaptureContextStart
 *     EtwpInitLoggerContext
 *     ExpInitializeTimeZoneInformation
 *     HalpInitGenericErrorSourcePollingRoutine
 *     HalpMcaInitializePcrContext
 *     IopAllocatePassiveInterruptBlock
 *     IopConnectInterrupt
 *     IopErrorLogQueueRequest
 *     IopLiveDumpCorralProcessors
 *     KdInitSystem
 *     KeInitializeSecondaryInterruptServices
 *     KeInitializeTimerTable
 *     KiCompleteKernelInit
 *     KiInitializeForceIdle
 *     KiInitializeSingleDpcRuntimeHistoryHashTable
 *     KiInitPrcb
 *     NtCreateTimer
 *     NtSetInformationJobObject
 *     ObpProcessRemoveObjectQueue
 *     PfpStartLoggingHardFaultEvents
 *     PfSnAllocateEnablePrefetcherTimer
 *     PfSnAsyncContextInitialize
 *     PfSnBeginTrace
 *     PiDrvDbCreateNode
 *     PnprQuiesceProcessors
 *     PoInitializePrcb
 *     PopBuildDeviceNotifyList
 *     PopEndMirroring
 *     PopInvokeSystemStateHandler
 *     PopSetSystemAwayMode
 *     PspProcessDelete
 *     PspThreadDelete
 *     TtmiCreateTerminal
 *     TtmInit
 *     VfWdInit
 *     ViPendingDelayCompletion
 *     ViShutdownScheduleWatchdog
 * Callees:
 *     <none>
 */

void __stdcall KeInitializeDpc(PRKDPC Dpc, PKDEFERRED_ROUTINE DeferredRoutine, PVOID DeferredContext)
{
  Dpc->TargetInfoAsUlong = 275;
  Dpc->DpcData = 0LL;
  Dpc->ProcessorHistory = 0LL;
  Dpc->DeferredRoutine = DeferredRoutine;
  Dpc->DeferredContext = DeferredContext;
}
