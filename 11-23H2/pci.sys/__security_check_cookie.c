/*
 * XREFs of __security_check_cookie
 * Callers:
 *     __GSHandlerCheckCommon
 *     ArbBootAllocation
 *     ArbBuildAssignmentOrdering
 *     ArbQueryConflict
 *     ArbRetestAllocation
 *     ArbShareDriverExclusive
 *     BusPowerRegisterPep
 *     CmRegUtilUcValueGetDword
 *     DriverEntry
 *     ExpressBridgeDisablePcInterrupt
 *     ExpressBridgeEnablePcInterrupt
 *     ExpressCompatibilitySavePortRegisters
 *     ExpressDownstreamSwitchPortInterruptDpc
 *     ExpressPcProcessWorkQueueItem
 *     ExpressProcessSerialNumberCapability
 *     ExpressRootPortInterruptDpc
 *     ExpressRootPortPmeEventWorker
 *     ExpressRootPortRecoveryReset
 *     ExpressSavePortRegisters
 *     ExpressSaveTphRequesterCapability
 *     HviGetHardwareFeatures
 *     HviIsAnyHypervisorPresent
 *     HviIsHypervisorMicrosoftCompatible
 *     PciAccessRom
 *     PciAddDevice
 *     PciApplyInitialHacks
 *     PciArbiterTrace
 *     PciAssignSlotResources
 *     PciBeginStateTransition
 *     PciBridgeComputeRequirements
 *     PciBridgeFilterRequirementsList
 *     PciBridgeGetRequirementsForDevice
 *     PciBridgeInterface_Constructor
 *     PciBuildCurrentResourceList
 *     PciBuildHackTable
 *     PciBuildRequirementsList
 *     PciBus_PoFxDripsWatchdogCallbackPassive
 *     PciBus_SendDx
 *     PciBusGetSecondaryInterface
 *     PciCancelStateTransition
 *     PciCfgCaptureHtCapabilitySize
 *     PciCfgCaptureTphCapabilitySize
 *     PciCfgCaptureVcCapabilitySize
 *     PciCfgGetRawConfigSpaceRangesToCapture
 *     PciCommitStateTransition
 *     PciCreateControlDevice
 *     PciDebugDumpHotPlugAction
 *     PciDebugDumpHotPlugEvent
 *     PciDevice_Eject
 *     PciDevice_QueryId
 *     PciDevice_Remove
 *     PciDevice_SetPower
 *     PciDevice_SurpriseRemoval
 *     PciDeviceOnDebugPath
 *     PciDeviceSetCustomProperties
 *     PciDeviceStartWorker
 *     PciDiagRegisterDeviceBlocker
 *     PciEarlyRestoreBus
 *     PciEarlyRestoreDevice
 *     PciEarlyRestoreExecuteRestore
 *     PciEarlyRestoreSkipAllowed
 *     PciEvaluateDsdForPropertyEx
 *     PciEvaluateDsmMethodForDelayOnSxResume
 *     PciEvaluateDsmMethodForDelayOptimization
 *     PciEvaluateDsmMethodForLtr
 *     PciEvaluateDsmMethodForObff
 *     PciEvaluateDsmMethodForRequestCorePowerRail
 *     PciEvaluateDsmMethodForRequestD3ColdAuxPower
 *     PciEvaluateDsmMethodForRequestPerstDelay
 *     PciEvaluateDsmMethodToIgnoreBootConfig
 *     PciFindRecoveryListEntry
 *     PciFpbpClearBusNumberDecodeUpstream
 *     PciFpbpConfigureBestBusNumberRangeForNonFpbBridge
 *     PciFpbPdoEnableFpbMechanisms
 *     PciFpbPdoInitializeNode
 *     PciFpbReleaseBusNumberRange
 *     PciGetCurrentDeviceSpeedAndMode
 *     PciGetHPXParameters
 *     PciGetInterruptRequirement
 *     PciGetMessageDevicePolicy
 *     PciGetMessageRangeElements
 *     PciGetRequirementsForVfs
 *     PciGetSavedSlotInformation
 *     PciGetSystemWideHackFlags
 *     PciGetSystemWideHackFlagsFromRegistry
 *     PciGetUsb4NhiNameFromReferenceString
 *     PciHibernateInfoUpdate
 *     PciHotPlugCommandTimer
 *     PciIoArbiter_ReinitializeArbiter
 *     PciIsD3ColdAuxPowerAndTimingSupported
 *     PciIsDsmFunctionSupported
 *     PciIsExternalFacingPort
 *     PciIsFundamentalDeviceResetTriggeredOnD3ToD0
 *     PciIsHotplugInD3Supported
 *     PciIsSameResource
 *     PciMaskMsiXInterrupt
 *     PciMemoryArbiter_ReinitializeArbiter
 *     PciMsiXInterface_MaskTableEntry
 *     PciMsiXInterface_SetTableEntry
 *     PciMsiXInterface_UnmaskTableEntry
 *     PciPowerUpDeviceTimerCallback
 *     PciPreScanAddChildRequirementsToBridgeRequirements
 *     PciPreScanAssignBusNumbersSubtree
 *     PciPreScanSubtree
 *     PciProcessInitialConfig
 *     PciProcessInterruptDescriptor
 *     PciProcessInterruptMessageData
 *     PciProcessNewBridgedBus
 *     PciProcessNewDevice
 *     PciProcessNewRootBus
 *     PciProcessVsmProtection
 *     PciProgramHtMsiMapCapability
 *     PciProgramMsiInterrupt
 *     PciProgramMsiXInterrupt
 *     PciPtmIsTimeSourceAux
 *     PciQueryInterruptSteeringInformation
 *     PciQuerySecureDeviceBootConfiguration
 *     PciRcecQueryHwInformation
 *     PciRecoveryLogTelemetry
 *     PciRegisterVideoAdapterBus
 *     PciResizableBarInitialize
 *     PciRootSetCustomProperties
 *     PciRpRcecInitAerAndWheaSupport
 *     PciSaveCapabilityPointers
 *     PciSaveSlotInformation
 *     PciScanBus
 *     PciScanBusCompletion
 *     PciStartHotPlugController
 *     PciTraceLogInitialize
 *     PciTraceLogUninitialize
 *     PciTryEnableBridgeARIRaw
 *     PciType0_GetResources
 *     PciType0_SetResources
 *     PciUpdateLegacyHardwareDescription
 *     PciUpdateNumaCurrentProcessor
 *     PciUpdateNumaCurrentProcessorGroupZero
 *     PciUpdateSavedDeviceConfiguration
 *     PciUpdateSaveRestoreData
 *     PciUsb4NhiDriverNotificationCallback
 *     PciValidateMsiXMemorySpaceStructures
 *     PciWheaReportSpuriousError
 *     PiRegStateOpenClassKey
 *     RootPmeEventDispatcher
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 *     Usb4NhiDriverNotificationCallback
 *     VmProxyGetDeviceLocationString
 *     VmProxyReadDevicePathsFromRegistry
 *     wil_details_FeatureReporting_ReportUsageToServiceDirect
 *     wil_details_PopulateInitialConfiguredFeatureStates
 *     wil_details_UpdateFeatureConfiguredStates
 *     wil_RtlStagingConfig_QueryFeatureState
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
