/*
 * XREFs of __security_check_cookie
 * Callers:
 *     __GSHandlerCheckCommon
 *     ACPIBuildDiscoverPowerNodeCompletion
 *     ACPIBuildProcessDevicePhasePrw
 *     ACPIBuildProcessPowerResourcePhasePep
 *     ACPIBusAndFilterIrpQueryCapabilities
 *     ACPIBusAndFilterIrpQueryContainerId
 *     ACPICMLidPowerStateCallBack
 *     ACPIDeviceIdMutiStringMatchCallback
 *     ACPIDevicePowerDetermineSupportedDeviceStates
 *     ACPIDevicePowerProcessPhase1DeviceSubPhase4EnumPowerNodes
 *     ACPIDevicePowerProcessPhase5WarmEjectSubPhase1
 *     ACPIDeviceRecordDependencies
 *     AcpiDiagOverrideAttribute
 *     AcpiDiagRequeueThermalPollingTimer
 *     AcpiDiagTraceActiveCoolingConstraint
 *     AcpiDiagTraceActiveCoolingDevicePower
 *     AcpiDiagTraceAmlError
 *     AcpiDiagTraceAmlEvaluation
 *     AcpiDiagTraceAmliWatchdogTimeout
 *     AcpiDiagTraceDeviceActiveCooling
 *     AcpiDiagTraceDeviceCoolingRundown
 *     AcpiDiagTraceDevicePassiveCooling
 *     AcpiDiagTraceDeviceReset
 *     AcpiDiagTraceFanRundown
 *     AcpiDiagTraceFanStatusChange
 *     AcpiDiagTraceFrequentAmlEvaluation
 *     AcpiDiagTraceMemoryReserved
 *     AcpiDiagTracePassiveCoolingConstraint
 *     AcpiDiagTraceRecordAmlEvaluationStatistics
 *     AcpiDiagTraceTemperatureChange
 *     AcpiDiagTraceTemperatureTelemetry
 *     AcpiDiagTraceThermalNotification
 *     AcpiDiagTraceThermalZoneRundown
 *     AcpiDiagTraceUnexpectedGpe
 *     ACPIEnableEnterACPIMode
 *     ACPIEvaluateDsmEmcaMethodOnRootBus
 *     AcpiEvaluateDsmMethodOnPciRootBus
 *     AcpiEvaluateOscMethodOnPciRootBus
 *     ACPIEvaluateOscWheaMethodOnRootBus
 *     ACPIEvaluateSpareDsm
 *     ACPIFanPowerCallback
 *     ACPIFanPrepareImpactZoneSupport
 *     ACPIGetConvertToClassCode
 *     ACPIGetD3Policy
 *     ACPIGetPnpLocationString
 *     ACPIGetProcessorIDWide
 *     ACPIGpeInstallRemoveIndexErrorWorker
 *     ACPIInitResetDeviceExtension
 *     ACPIInternalEvaluateOST
 *     ACPIInterruptDispatchEventDpc
 *     ACPIIoctlEvalPreProcessingV1
 *     ACPIIoctlEvalPreProcessingV2
 *     ACPIIoctlEvaluateUsb4Osc
 *     AcpiIrqLibSetupSciInterrupt
 *     AcpiIsDeviceSecure
 *     ACPIMatchHardwareAddress
 *     ACPIPepInitializePlatformNotificationSupport
 *     ACPIPepPlatformEntryExitNotify
 *     ACPIPepQueueWorker
 *     ACPIPepWorker
 *     AcpiQueryPciBusInterface
 *     AcpiQueryPciDeviceChassisLabel
 *     ACPIQueryPhysicalDeviceLocation
 *     ACPIRegDumpAcpiTable
 *     ACPIRegDumpAcpiTables
 *     ACPIRegReadEntireAcpiTable
 *     ACPIRegReadEntireSimulatorAcpiTable
 *     ACPIRootInitialize
 *     AcpiSetupNativeMethodInterface
 *     ACPISystemPowerInitializeRootMapping
 *     ACPISystemPowerQueryDeviceCapabilities
 *     ACPISystemPowerUpdateDeviceCapabilities
 *     ACPISystemPowerUpdateWakeCapabilitiesForFilters
 *     ACPISystemPowerUpdateWakeCapabilitiesForPDOs
 *     ACPIThermalCancelRequest
 *     ACPIThermalCheckPolicySupport
 *     ACPIThermalCompletePendingIrps
 *     ACPIThermalDeviceControl
 *     ACPIThermalEvent
 *     ACPIThermalGetParameter
 *     ACPIThermalGetSensorDevice
 *     ACPIThermalRereadTemperature
 *     ACPIThermalStartDevice
 *     ACPIThermalUpdateTemperature
 *     ACPIThermalWorker
 *     ACPIVerifyUSB4Presence
 *     ACPIWakeDisableAsync
 *     ACPIWakeEnableDisableAsync
 *     AMLIAddNextNamespaceOverride
 *     AMLIApplyNextNamespaceOverride
 *     AMLICreateNativeNamespaceObject
 *     AMLIFindNameSpaceObject
 *     AMLIGetNameSpaceObject
 *     AMLIGetNamespaceOverrideObject
 *     ArbBootAllocation
 *     ArbBuildAssignmentOrdering
 *     ArbQueryConflict
 *     ArbRetestAllocation
 *     ArbShareDriverExclusive
 *     ConvertToString
 *     CreateNameSpaceObject
 *     CreateNativeNameSpaceObject
 *     Debugger
 *     DriverEntry
 *     DumpObject
 *     GetNameSpaceObject
 *     GetPciAddressWorker
 *     HviGetHypervisorFeatures
 *     HviIsAnyHypervisorPresent
 *     IntPartIsInterruptSteerable
 *     IntpReconstructPartitionGroupFromKernel
 *     IrqArbAddAllocation
 *     IrqArbpFindSuitableRangeIsa
 *     IrqArbpSetDeviceProperties
 *     IrqLibAllocateMessageTarget
 *     IrqLibpSetSciConnectionData
 *     IrqPolicyGetDevicePolicy
 *     IrqPolicyQueryInterruptSteeringEnabled
 *     IrqPolicyQuerySteeringEnabledForInterrupt
 *     IrqTraceAffinityPolicy
 *     IrqTranslatepQueryDeviceIrql
 *     IrtClearDeletedMsiMappings
 *     IrtRemapNewMsiAssignments
 *     IsHypervisorCpcCapable
 *     IsHypervisorLpiCapable
 *     LinkNodeCrackPrt
 *     LoadFieldUnitDDB
 *     LogInErrorLog
 *     MsiGetTargetInfo
 *     NotifyHalWithMachineStatesAndRetrieveInterruptModel
 *     OSInterface
 *     OSOpenAMLINamespaceOverrideHandle
 *     OSReadAcpiConfigurationData
 *     ParseAndGetNameSpaceObject
 *     ParseField
 *     ParseFieldConnection
 *     ParseObjName
 *     PciConfigSpaceHandlerWorker
 *     PcisuppGetRoutingInfo
 *     PcisuppIsPciDevice
 *     PnpiUpdateForceActiveBothInterrupts
 *     PrintDebugMessage
 *     ProcessorGetMsiConnectionData
 *     ProcessorpFindAffinitizedIdtEntries
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 *     wil_details_PopulateInitialConfiguredFeatureStates
 *     wil_details_UpdateFeatureConfiguredStates
 *     WriteSystemMem
 * Callees:
 *     __report_gsfailure
 */

void __cdecl _security_check_cookie(uintptr_t StackCookie)
{
  __int64 v1; // rcx

  if ( StackCookie != _security_cookie )
  {
ReportFailure:
    _report_gsfailure(StackCookie);
  }
  v1 = __ROL8__(StackCookie, 16);
  if ( (_WORD)v1 )
  {
    StackCookie = __ROR8__(v1, 16);
    goto ReportFailure;
  }
}
