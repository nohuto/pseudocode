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
 *     AcpiParseLpiObject
 *     ComputeProcessorEnergyMsr
 *     ComputeProcessorEnergyMsrEx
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
 *     GetCPUFamilyAndModel
 *     GetHvPpmCapabilities
 *     GetHwDebugRegisters
 *     HviGetHypervisorFeatures
 *     HviIsAnyHypervisorPresent
 *     HvRequestIdle
 *     HwDebugCreateRegisterGroup
 *     HwDebugDiagnosticRegistryHandler
 *     HwDebugInitializeRegistryDebugParameter
 *     HwDebugInitializeRegistryDebugRegister
 *     HwDebugInitializeRegistryDebugRegisters
 *     HwDebugUpdateProcessorData
 *     InitCpcStatesInternal
 *     InitDriver
 *     InitEnergyCountersMsrEx
 *     InitMonitorMWaitSupport
 *     IsHgsInterruptSupported
 *     IsHwpFastMsrSupported
 *     IsHwpHighestInterruptSupported
 *     IsHwpIdleOptimizationSupported
 *     IsHwpNativeInterruptSupported
 *     IsHwpPackageControlSupported
 *     IsHwpSupported
 *     IsMonitorMWaitSupported
 *     IsNonwrappingACountMCountSupported
 *     IsPackageThermStatusSupported
 *     IsPerformanceEnergyBiasSupported
 *     IsProcGV3Capable
 *     IsProcSpeedStepCapable
 *     IsTurboModeSupported
 *     PctGetIntelEsuType
 *     PctSnapPlatformCtrsEx
 *     PepDifferentialFrequencyRead
 *     PepDifferentialPerfRead
 *     PepIdlePrepare
 *     PepIdleTest
 *     PepInstantaneousFrequencyRead
 *     PepInstantaneousPerfRead
 *     PepNotifyPerfSet
 *     PepNotifyQueryCapabilities
 *     PepNotifyQueryPerfCapabilities
 *     PepPlatformIdleVeto
 *     PepProcessorIdleVeto
 *     PepQueryPerfDomainInfo
 *     PopulateEnergyEstimationModel
 *     ProbeFixedFunctionCounters
 *     ProcLibDeviceStart
 *     ProcLibGlobalInit
 *     ProcLibTraceBiosCStatesRundown
 *     ProcLibTraceBiosPStatesRundown
 *     ProcLibTraceBiosTStatesRundown
 *     ProcLibTraceCap
 *     ProcLibTraceCoordinatedIdleStates
 *     ProcLibTraceCStateDomainRundown
 *     ProcLibTraceEnergyCounterUpdate
 *     ProcLibTraceEnergyEsuRundown
 *     ProcLibTraceGetPlatformIdleStates
 *     ProcLibTraceGetProcessorIdleStates
 *     ProcLibTraceGetProcessorIdleStatesV2
 *     ProcLibTraceHiddenProcessorDegradedOperation
 *     ProcLibTraceInvalidPowerCurve
 *     ProcLibTracePackageEnergyCounterUpdate
 *     ProcLibTracePccSummary
 *     ProcLibTracePepPerfCapabilities
 *     ProcLibTracePepPerfDomain
 *     ProcLibTracePerfConstraintChange
 *     ProcLibTracePerfStatesRundown
 *     ProcLibTracePlatformIdleStates
 *     ProcLibTraceProcessorIds
 *     ProcLibTraceProcessorRundown
 *     ProcLibTraceProcessorSpecificEvent
 *     ProcLibTracePStateDomainRundown
 *     ProcLibTraceQueryCapabilities
 *     ProcLibTraceRegisterGroupEvents
 *     ProcLibTraceRegisterParameterEvents
 *     ProcLibTraceRegisterValueChange
 *     ProcLibTraceSummary
 *     ProcLibTraceSummary2
 *     ProcLibTraceUnexpectedTurboDisable
 *     QueryPEPForRegisterList
 *     ReadEnergyEquation
 *     ReadPowerCurve
 *     RegisterHvCStates
 *     RegisterHvPepContext
 *     RegisterKernelCap
 *     RegisterKernelCStates
 *     RegisterKernelIdleDomains
 *     RegisterKernelPepIdleStates
 *     RegisterKernelPepIdleStatesV2
 *     RegisterPepDevice
 *     RegisterWmi
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 *     ValidateCoordinatedDependencyOptions
 *     ValidateCoordinatedState
 *     ValidatePepPerformanceSymmetry
 *     wil_details_FeatureReporting_ReportUsageToServiceDirect
 *     wil_details_PopulateInitialConfiguredFeatureStates
 *     wil_details_UpdateFeatureConfiguredStates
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
