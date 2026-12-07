/*
 * XREFs of PpmReleaseLock
 * Callers:
 *     PdcPoPpmResetProfile
 *     PoInitSystem
 *     PoNotifyVSyncChange
 *     PopCheckResiliencyScenarios
 *     PopDeepSleepEvaluateCallback
 *     PopDetectSimulatedHeteroProcessors
 *     PopEnforceResiliencyScenarios
 *     PopPowerInformationInternal
 *     PopPpmHeteroPolicyCallback
 *     PopWnfFullscreenVideoCallback
 *     PpmApplyProfile
 *     PpmCheckInitProcessors
 *     PpmCheckPausePpmEngineForSx
 *     PpmCheckResumePpmEngineFromSx
 *     PpmCheckRun
 *     PpmClearExitLatencySamplingPercentage
 *     PpmClearSimulatedLoad
 *     PpmCompareAndApplyPolicySettings
 *     PpmDisableProfile
 *     PpmEventTraceControlCallback
 *     PpmHeteroHgsBackupInit
 *     PpmIdleGetConcurrencyStats
 *     PpmIdleGetPackageIdleIntervalStats
 *     PpmInfoReleaseLocks
 *     PpmInitPolicyConfiguration
 *     PpmMediaBufferingWorker
 *     PpmParkApplyForcedMask
 *     PpmParkClearForcedMask
 *     PpmParkSetLpiCap
 *     PpmPerfGetBrandedFrequency
 *     PpmPerfGetFrequencyBandStats
 *     PpmPerfGetVmPerfConfig
 *     PpmPerfGetVmPerfSupport
 *     PpmPerfRegisterHvPerfStateCounters
 *     PpmPerfTelemetryWorker
 *     PpmPerfUpdateDomainPolicy
 *     PpmReapplyPerfPolicy
 *     PpmRegisterPerfCap
 *     PpmRegisterPerfStates
 *     PpmRegisterProfiles
 *     PpmRegisterSpmSettings
 *     PpmSetExitLatencySamplingPercentage
 *     PpmSetSimulatedLoad
 *     PpmUpdatePerfStates
 * Callees:
 *     KeLeaveCriticalRegion
 *     KeSetEvent
 *     KiClearSystemPriority
 */

void __fastcall PpmReleaseLock(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 v2; // r8
  int v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1;
  *a1 = 0LL;
  KeSetEvent((PRKEVENT)(a1 + 1), 0, 0);
  if ( v1 )
  {
    v3 = 22;
    KiClearSystemPriority((ULONG_PTR)KeGetCurrentThread(), (char *)&v3, v2);
    KeLeaveCriticalRegion();
  }
}
