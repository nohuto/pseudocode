/*
 * XREFs of PopFxBugCheck
 * Callers:
 *     PoFxActivateComponent
 *     PoFxCompleteDevicePowerNotRequired
 *     PoFxCompleteIdleCondition
 *     PoFxIssueComponentPerfStateChangeMultiple
 *     PoFxRegisterComponentPerfStates
 *     PoFxRegisterDripsWatchdogCallback
 *     PopDripsWatchdogTakeAction
 *     PopFxAcpiForwardPepAcpiNotifyRequest
 *     PopFxAcpiForwardPepWorkRequest
 *     PopFxActivateDevice
 *     PopFxAddRefDevice
 *     PopFxCompleteDevicePowerRequired
 *     PopFxCompleteDirectedPowerTransition
 *     PopFxDebuggerPowerCriticalTransitionCallback
 *     PopFxDerefAndCompleteDirectedPowerTransition
 *     PopFxDisableWorkOrderWatchdog
 *     PopFxDispatchPluginWorkOnce
 *     PopFxHandleReportDevicePoweredOn
 *     PopFxIdleComponent
 *     PopFxIdleTimeoutDpcRoutine
 *     PopFxInitializeSocSubsystemStaticInfo
 *     PopFxIssueComponentPerfStateChanges
 *     PopFxIssueDirectedPowerTransition
 *     PopFxLogSocSubsystemMetadata
 *     PopFxPepPerfInfoQuery
 *     PopFxProcessWork
 *     PopFxRegisterDevice
 *     PopFxRegisterDeviceWorker
 *     PopFxResetSocSubsystemAccounting
 *     PopFxTransitionCriticalResource
 *     PopFxWorkOrderWatchdog
 *     PopPepCompleteActivity
 *     PopPepInitializeDebuggerMasks
 *     PopPepInitializeVetoMasks
 *     PopPepTriggerActivity
 *     PopPepUpdateIdleStateRefCount
 *     PopPluginAbandonDevice
 *     PopPluginAcpiNotificationStrict
 *     PopPluginComponentActive
 *     PopPluginComponentIdleState
 *     PopPluginDevicePower
 *     PopPluginInitializeSocSubsystemStaticInfo
 *     PopPluginNotifyActive
 *     PopPluginPrepareDevice
 *     PopPluginQueryComponentPerfSet
 *     PopPluginQueryComponentPerfSetName
 *     PopPluginQueryComponentPerfStates
 *     PopPluginQueryCurrentComponentPerfState
 *     PopPluginQuerySocSubsystemBlockingTime
 *     PopPluginQuerySocSubsystemCount
 *     PopPluginQuerySocSubsystemMetadata
 *     PopPluginRegisterDevice
 *     PopPluginRequestComponentPerfState
 *     PopPluginUnregisterDevice
 *     PopTranslateDependencyArray
 * Callees:
 *     KeBugCheckEx
 */

void __fastcall __noreturn PopFxBugCheck(
        ULONG_PTR BugCheckParameter1,
        ULONG_PTR BugCheckParameter2,
        ULONG_PTR BugCheckParameter3,
        ULONG_PTR BugCheckParameter4)
{
  KeBugCheckEx(0xA0u, BugCheckParameter1, BugCheckParameter2, BugCheckParameter3, BugCheckParameter4);
}
