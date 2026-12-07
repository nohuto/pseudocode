/*
 * XREFs of PpmAcquireLock
 * Callers:
 *     PdcPoPpmResetProfile
 *     PoInitSystem
 *     PoNotifyVSyncChange
 *     PopCheckResiliencyScenarios
 *     PopDeepSleepEvaluateCallback
 *     PopDetectSimulatedHeteroProcessors
 *     PopEnforceResiliencyScenarios
 *     PopIntSteerSetMode
 *     PopPowerInformationInternal
 *     PopPowerRequestCallbackPerfBoostRequired
 *     PopPpmHeteroPolicyCallback
 *     PopWnfFullscreenVideoCallback
 *     PpmApplyProfile
 *     PpmCheckDelayedPeriodicStart
 *     PpmCheckInitProcessors
 *     PpmCheckPausePpmEngineForSx
 *     PpmCheckResumePpmEngineFromSx
 *     PpmClearExitLatencySamplingPercentage
 *     PpmClearSimulatedLoad
 *     PpmDisableProfile
 *     PpmEnableProfile
 *     PpmEventTraceControlCallback
 *     PpmHeteroHgsBackupInit
 *     PpmHeteroHgsUpdateWorker
 *     PpmIdleGetConcurrencyStats
 *     PpmIdleGetPackageIdleIntervalStats
 *     PpmInitPolicyConfiguration
 *     PpmMediaBufferingWorker
 *     PpmParkApplyForcedMask
 *     PpmParkClearForcedMask
 *     PpmParkSetLpiCap
 *     PpmPerfClearBootOverrides
 *     PpmPerfGetBrandedFrequency
 *     PpmPerfGetFrequencyBandStats
 *     PpmPerfGetVmPerfConfig
 *     PpmPerfGetVmPerfSupport
 *     PpmPerfLatencySensitivityHintWorker
 *     PpmPerfProcCapFloorSettingCallback
 *     PpmPerfReApplyStates
 *     PpmPerfRegisterHvPerfStateCounters
 *     PpmPerfTelemetryWorker
 *     PpmProfileAcDcUpdate
 *     PpmReapplyPerfPolicy
 *     PpmRegisterPerfCap
 *     PpmRegisterPerfStates
 *     PpmRegisterProfiles
 *     PpmRegisterSpmSettings
 *     PpmSetExitLatencySamplingPercentage
 *     PpmSetProfilePolicySetting
 *     PpmSetSimulatedLoad
 *     PpmUpdatePerfStates
 * Callees:
 *     KeWaitForSingleObject
 *     KiSetSystemPriorityThread
 */

struct _KTHREAD *__fastcall PpmAcquireLock(struct _KTHREAD **a1)
{
  struct _KTHREAD *CurrentThread; // rax
  struct _KTHREAD *result; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  KiSetSystemPriorityThread((ULONG_PTR)KeGetCurrentThread(), 22, 0);
  KeWaitForSingleObject(a1 + 1, Executive, 0, 0, 0LL);
  result = KeGetCurrentThread();
  *a1 = result;
  return result;
}
