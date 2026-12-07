/*
 * XREFs of PopReleasePolicyLock
 * Callers:
 *     NtInitiatePowerAction
 *     NtPowerInformation
 *     NtSetThreadExecutionState
 *     PdcPoLowPower
 *     PdcPoNetworkResiliency
 *     PdcPoReportButton
 *     PdcPoReportLidState
 *     PdcPoResiliencyClient
 *     PdcPoSetPowerAction
 *     PdcPoVerifyActionPolicy
 *     PdcPoVerifyPowerState
 *     PoInitHiberServices
 *     PoInitSystem
 *     PopAllowAwayModeSettingCallback
 *     PopBatteryAdd
 *     PopBatteryAlarmPowerSettingCallback
 *     PopBatteryApplyCompositeState
 *     PopBatteryRemove
 *     PopBatteryUpdateCompositeInformation
 *     PopBatteryWorker
 *     PopCaptureSleepStudyStatistics
 *     PopCheckAndHandleThermalConditions
 *     PopCoalescingCallbackWorker
 *     PopCoalescingNotify
 *     PopCoalescingPowerSettingCallback
 *     PopConsoleLockPowerSettingCallback
 *     PopDeepSleepPowerSettingCallback
 *     PopDiagTraceControlCallback
 *     PopDirectedDripsInitializeBroadcast
 *     PopDripsWatchdogCallbackWorker
 *     PopEvaluateInputSuppressionAction
 *     PopExternalMonitorUpdatedWorker
 *     PopHardDiskPowerSettingCallback
 *     PopIdleAoAcDozeToS4
 *     PopIdleCsStateChanged
 *     PopIdleGlobalUserPresenceCallback
 *     PopIssueActionRequest
 *     PopMonitorInvocation
 *     PopNetConnectivityInStandbyCallback
 *     PopNetDisconnectedStandbyModeCallback
 *     PopNetEvaluationWorkerCallback
 *     PopNetRefreshTimerWorkerCallback
 *     PopNetSetResiliencyPhaseBias
 *     PopNetUpdateStandbyRequest
 *     PopNetWnfLowPowerEpochCallback
 *     PopNotifyPolicyDevice
 *     PopPdcCsCheckSystemVolumeDevice
 *     PopPdcCsDeviceNotification
 *     PopPdcIdleResiliencyCallback
 *     PopPdcRegister
 *     PopPdcUpdateDeviceCompliance
 *     PopPolicyDeviceHandleWakeAlarmNotification
 *     PopPolicyWorkerAction
 *     PopPolicyWorkerActionPromote
 *     PopPowerAggregatorDisengageModernStandby
 *     PopPowerAggregatorEngageAggressiveStandbyActions
 *     PopPowerAggregatorScreenOffEnterStateHandler
 *     PopPowerButtonSettingCallback
 *     PopPowerInformationInternal
 *     PopPowerRequestCallbackExecutionRequired
 *     PopPowerSourceChangeCallback
 *     PopRecalculateCBTriggerLevels
 *     PopRecordLidStateWorker
 *     PopS0LowPowerIdleInfo
 *     PopSleepPowerSettingCallback
 *     PopSwitchForcedShutdownSettingCallback
 *     PopSwitchUpdateUserShutdownScenarioState
 *     PopThermalStateTransitionWorker
 *     PopThermalZoneAdd
 *     PopThermalZoneRemove
 *     PopTransitionSystemPowerStateEx
 *     PopUmpoProcessPowerMessage
 *     PopUnlockAfterSleepWorker
 *     PopUpdateExternalDisplayState
 *     PopUpdateOverThrottledCount
 *     PopUpdateUpgradeInProgress
 *     PopUserPresencePredictionModeCallback
 *     PopUserPresentSetWorker
 *     PopVideoBrightnessSettingsCallback
 *     PopVideoPowerSettingCallback
 *     PopWatchdogInit
 *     PopWnfAudioCallback
 *     PopWnfHibernatePolicyCallback
 *     PopWnfSprActiveSessionChangeCallback
 *     PopWnfUserAwayPredictionCallback
 *     PoSetSystemState
 *     PoSetUserPresent
 *     PoTtmInitiatePowerStateTransition
 * Callees:
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     PopCheckForWork
 *     PsBoostThreadIo
 */

__int64 PopReleasePolicyLock()
{
  __int64 v0; // rdx

  PopPolicyLockThread = 0LL;
  ExReleaseResourceLite(&PopPolicyLock);
  PopCheckForWork();
  KeLeaveCriticalRegion();
  LOBYTE(v0) = 1;
  return PsBoostThreadIo((__int64)KeGetCurrentThread(), v0);
}
