/*
 * XREFs of ZwUpdateWnfStateData
 * Callers:
 *     BapdWriteEtwEvents
 *     CmFcManagerStartRuntimePhase
 *     CmFcpManagerPublishChangeNotifications
 *     CmFcpManagerPublishFeatureUsageDataBuffers
 *     DbgkpStartSystemErrorHandler
 *     EtwpInitialize
 *     ExpCrossVmIntHostCallback
 *     ExpPlProcessNotifications
 *     ExpRefreshTimeZoneInformation
 *     ExpSetSoftRebootFlags
 *     FsRtlpDedupChangeRegisterVolume
 *     FsRtlpHeatRegisterVolume
 *     FsRtlSendModernAppTermination
 *     MiAddPhysicalMemory
 *     MiBadPageSignaler
 *     MiRemovePhysicalMemory
 *     MmMarkPhysicalMemoryAsBad
 *     NtPowerInformation
 *     Phase1InitializationDiscard
 *     PiDcContainerRequiresConfiguration
 *     PiDcGenerateConfigNotificationIfContainerRequiresConfiguration
 *     PiDrvDbDriverStoreNodesUpdated
 *     PiNotifyCiDriverBlocked
 *     PipCallDriverAddDevice
 *     PiUEventBroadcastEventWorker
 *     PiUEventBroadcastHardwareProfilesChangedEvent
 *     PiUEventBroadcastPortsChangedEvent
 *     PiUEventNotifyClientPendingEvent
 *     PiUEventNotifyTargetDeviceChange
 *     PiUEventNotifyUserMode
 *     PoInitSystem
 *     PopAdaptiveInitializeBootContext
 *     PopBatteryApplyCompositeState
 *     PopBatteryCheckCompositeCapacity
 *     PopBatteryWorker
 *     PopCheckShutdownMarker
 *     PopDispatchNotificationsToList
 *     PopDripsWatchdogCheckHwDivergence
 *     PopEsPublishState
 *     PopEsUpdateSetting
 *     PopEvaluateGlobalUserStatus
 *     PopEvaluateInputSuppressionAction
 *     PopEvaluateWeakChargerState
 *     PopFxClearDeviceConstraints
 *     PopFxUpdateVetoMaskWork
 *     PopInitVideoWnfState
 *     PopMonitorInvocation
 *     PopNetDisengageNetworkRefresh
 *     PopNetEngageNetworkRefresh
 *     PopNetInitialize
 *     PopNetPublishWnfStateUpdate
 *     PopPepPlatformStateRegistered
 *     PopPolicyTimeChange
 *     PopPowerInformationInternal
 *     PopPowerRequestCallbackPerfBoostRequired
 *     PopPreSleepNotifyWorker
 *     PopPublishPowerButtonState
 *     PopSendFanNoiseChangeWnf
 *     PopSetPowerSettingValue
 *     PopSetupMixedRealitytNotification
 *     PopSleepstudySendSessionChangeWnf
 *     PopSleepstudySendWnfNotification
 *     PopThermalHandlePreviousShutdown
 *     PopThermalStandbyNotify
 *     PopThermalSxExit
 *     PopTransitionSystemPowerStateEx
 *     PopUpdateBackgroundCoolingStatus
 *     PopUpdateConsoleDisplayState
 *     PopUpdateOverThrottledCount
 *     PoTtmInitiatePowerStateTransition
 *     PpDevCfgRequestDeviceInstall
 *     PspAllocateAndQueryProcessNotificationChannel
 *     PspChargeProcessWakeCounter
 *     PspEnforceLimits
 *     PspJobNotificationWorker
 *     PspSendNoWakeChargeLimitNotification
 *     RtlpFcNotifyFeatureUsageTarget
 *     RtlRaiseCustomSystemEventTrigger
 *     sub_140696B70
 *     TtmNotifySessionDisplayRequiredChange
 *     TtmpTerminalInactivityWorkerRoutine
 *     TtmpUpdatePrimaryDisplayWnf
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwUpdateWnfStateData(
        PCWNF_STATE_NAME StateName,
        const void *Buffer,
        ULONG Length,
        PCWNF_TYPE_ID TypeId,
        PCSID ExplicitScope,
        WNF_CHANGE_STAMP MatchingChangeStamp,
        LOGICAL CheckStamp)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
