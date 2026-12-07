/*
 * XREFs of __security_check_cookie
 * Callers:
 *     __GSHandlerCheckCommon
 *     AcpiEval_CPC
 *     AcpiEval_CSD
 *     AcpiEval_CST
 *     AcpiEval_PCT_PTC
 *     AcpiEval_PSD_TSD
 *     AcpiEval_PSS
 *     AcpiEval_TSS
 *     AcpiEval_XPSS
 *     AcpiParseCpcResourcePriorityRegisterDescriptor
 *     AcpiParseLpiObject
 *     AmdPctDiscoverPlatformCtrs
 *     AmdPctSnapPlatformCtrsEx
 *     ComputeHyperThreadedProcessorEnergyUsingMsr
 *     ComputeProcessorEnergyUsingMsr
 *     CpcConnectNativeInterrupt
 *     CpcGuaranteedNotifyWorker
 *     CpcHighestNotifyWorker
 *     DeregisterKernelIdleDomains
 *     DisableEnergyEstimation
 *     Display_TSS
 *     EnableEnergyEstimation
 *     EnablePerformanceMonitoringCounters
 *     EnumerateControlMethods
 *     GetAcpiTable
 *     GetHvPpmCapabilities
 *     HviIsAnyHypervisorPresent
 *     HviIsHypervisorMicrosoftCompatible
 *     HvRequestIdle
 *     HwDebugCreateRegisterGroup
 *     HwDebugDiagnosticRegistryHandler
 *     HwDebugInitializeRegistryDebugParameter
 *     HwDebugInitializeRegistryDebugRegister
 *     HwDebugInitializeRegistryDebugRegisters
 *     InitCpcStatesInternal
 *     InitDriver
 *     InitMonitorMWaitSupport
 *     IsACountMCountSupported
 *     IsFastCppcSupported
 *     IsMonitorMWaitSupported
 *     IsRaplSupported
 *     IsTargettedCpuForQosExperiment_AMD
 *     PepDifferentialFrequencyRead
 *     PepDifferentialPerfRead
 *     PepIdleTest
 *     PepInstantaneousFrequencyRead
 *     PepInstantaneousPerfRead
 *     PepNotifyPerfSet
 *     PepNotifyQueryCapabilities
 *     PepNotifyQueryPerfCapabilities
 *     PepPlatformIdleVeto
 *     PepProcessorIdleVeto
 *     PepQueryPerfDomainInfo
 *     PerfReadWrappingCounter
 *     PopulateEnergyEstimationModel
 *     ProcLibDeviceStart
 *     ProcLibGlobalInit
 *     ProcLibTraceBiosCStatesRundown
 *     ProcLibTraceBiosPStatesRundown
 *     ProcLibTraceBiosTStatesRundown
 *     ProcLibTraceCap
 *     ProcLibTraceCoordinatedIdleStates
 *     ProcLibTraceCStateDomainRundown
 *     ProcLibTraceEnergyEsuRundown
 *     ProcLibTraceGetPlatformIdleStates
 *     ProcLibTraceGetProcessorIdleStatesV2
 *     ProcLibTraceInvalidPowerCurve
 *     ProcLibTracePccSummary
 *     ProcLibTracePepPerfCapabilities
 *     ProcLibTracePepPerfDomain
 *     ProcLibTracePerfConstraintChange
 *     ProcLibTracePerfStatesRundown
 *     ProcLibTracePlatformIdleStates
 *     ProcLibTraceProcessorIds
 *     ProcLibTraceProcessorIdsHv
 *     ProcLibTraceProcessorRundown
 *     ProcLibTraceProcessorSpecificEvent
 *     ProcLibTracePStateDomainRundown
 *     ProcLibTraceQueryCapabilities
 *     ProcLibTraceRegisterGroupEvents
 *     ProcLibTraceRegisterParameterEvents
 *     ProcLibTraceRegisterValueChange
 *     ProcLibTraceSummary
 *     ProcLibTraceSummary2
 *     ReadEnergyEquation
 *     ReadPowerCurve
 *     RegisterHvCStates
 *     RegisterHvPepContext
 *     RegisterKernelCap
 *     RegisterKernelCStates
 *     RegisterKernelIdleDomains
 *     RegisterKernelPepIdleStatesV2
 *     RegisterPepDevice
 *     RegisterWmi
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 *     ValidateCoordinatedDependencyOptions
 *     ValidateCoordinatedState
 *     ValidateCpcResourcePriorities
 *     ValidatePepPerformanceSymmetry
 *     ValidatePStateCapability
 *     wil_details_FeatureReporting_ReportUsageToServiceDirect
 *     wil_details_PopulateInitialConfiguredFeatureStates
 *     wil_details_RecordCachedUsage
 *     wil_details_RegisterFeatureUsageProvider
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
