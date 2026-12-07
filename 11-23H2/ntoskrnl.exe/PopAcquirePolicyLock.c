/*
 * XREFs of PopAcquirePolicyLock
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
 *     ExAcquireResourceExclusiveLite
 *     PsBoostThreadIo
 */

struct _KTHREAD *PopAcquirePolicyLock()
{
  struct _KTHREAD *CurrentThread; // rax
  struct _KTHREAD *result; // rax

  PsBoostThreadIo((__int64)KeGetCurrentThread(), 0LL);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceExclusiveLite(&PopPolicyLock, 1u);
  result = KeGetCurrentThread();
  PopPolicyLockThread = (__int64)result;
  return result;
}
