/*
 * XREFs of PopCurrentPowerState
 * Callers:
 *     NtPowerInformation
 *     PopBootBatteryStatusWorker
 *     PopCalculateCsSummary
 *     PopCurrentPowerStatePrecise
 *     PopEsEnterSleepShutdown
 *     PopEsStartTelemetry
 *     PopEsUpdateState
 *     PopGracefulShutdown
 *     PopTransitionSystemPowerStateEx
 *     PopTransitionTelemetryOsState
 *     PopUpdateAcDcState
 * Callees:
 *     ExAcquirePushLockSharedEx
 *     PopReleaseRwLock
 */

void __fastcall PopCurrentPowerState(_OWORD *a1)
{
  struct _KTHREAD *CurrentThread; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockSharedEx(&xmmword_140C3D0B8, 0);
  *a1 = xmmword_140C3D0C8;
  a1[1] = xmmword_140C3D0D8;
  PopReleaseRwLock(&xmmword_140C3D0B8);
}
