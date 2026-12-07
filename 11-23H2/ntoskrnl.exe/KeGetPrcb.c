/*
 * XREFs of KeGetPrcb
 * Callers:
 *     DbgkpLkmdSnapGlobals
 *     EtwGetProcessorBuffer
 *     EtwpBufferingModeFlush
 *     EtwpCCSwapStart
 *     EtwpCCSwapStop
 *     EtwpEventTracingCounterSetCallback
 *     EtwpFlushActiveBuffers
 *     EtwpFreeLoggerContext
 *     EtwpFreeTraceBufferPool
 *     EtwpInitialize
 *     EtwpProcessEnumCallback
 *     ExAllocateCacheAwarePushLock
 *     ExpSaInitialize
 *     ExpSaPageGroupDescriptorAllocate
 *     FsRtlAddDiskIOCounterInstance
 *     HvlpMarkHvlPagesForHibernation
 *     IopIrpStackProfilerDpcRoutine
 *     IopUpdateMinidumpContext
 *     KeEtwInitializeCpuStarvationProvider
 *     KeFrozenProcessorCount
 *     KeQueryProcessorTaggedCyclesImprecise
 *     KeQueryProcessorTotalCyclesImprecise
 *     KiDpcRuntimeHistoryHashTableCleanupTimerCallback
 *     KiEnableKvaShadowing
 *     KiForceIdleUpdateSchedulerParkState
 *     KiInitializeDpcRuntimeHistoryHashTables
 *     KiIntSteerUpdateDeviceInterruptMask
 *     KiOptimizeSpecCtrlSettingsWorker
 *     KiSelectIdealProcessorSetForGroup
 *     KiSelectIdealProcessorSetForNode
 *     KiSetProcessorSignature
 *     KiTraceSetTimer
 *     MiAdjustCachedStacks
 *     MiEmptyKernelStackCache
 *     PoExecuteIdleCheck
 *     PoGetIdleTimes
 *     PoGetPerfStateAndParkingInfo
 *     PoInitiateProcessorWake
 *     PopDetectSimulatedHeteroProcessors
 *     PopDetermineBucketFrequencies
 *     PopDiagComputeEarlyHiberStats
 *     PopDiagTracePerfTrackData
 *     PopInitializeHeteroProcessors
 *     PopProcessorInformation
 *     PopProcessorSetPep
 *     PpmCapturePerformanceDistribution
 *     PpmCheckComputeEnergy
 *     PpmCheckComputeHeteroResponse
 *     PpmCheckInitProcessors
 *     PpmCheckMakeupSkippedChecks
 *     PpmCheckRecordAllUtility
 *     PpmCheckSnapAllDeliveredPerformance
 *     PpmCheckSnapAllUtility
 *     PpmClearSimulatedLoad
 *     PpmEnableWmiInterface
 *     PpmEstimateIdleDuration
 *     PpmEventHgsHardwareTable
 *     PpmEventTraceControlCallback
 *     PpmHeteroComputeCoreParkingUtilities
 *     PpmHeteroComputeRelativePerformance
 *     PpmHeteroDetectFavoredCores
 *     PpmHeteroDetectHgsCores
 *     PpmHeteroDistributeUtility
 *     PPmHeteroHgsUpdateOrderValue
 *     PpmHeteroRestrictToFavoredClass
 *     PpmHeteroUpdateHgsConfiguration
 *     PpmIdleCheckCoordinatedDependencies
 *     PpmIdleCheckCoordinatedDependency
 *     PpmIdleExecuteTransition
 *     PpmIdleWaitForDependentTransitions
 *     PpmInstallCoordinatedIdleStates
 *     PpmInstallPlatformIdleStates
 *     PpmInternalProcessorIdleVeto
 *     PpmParkApplyPolicy
 *     PpmParkCalculateCoreParkingMask
 *     PpmParkComputeUnparkMask
 *     PpmParkDistributeUtility
 *     PpmParkEvalualteSmtUnparkPolicy
 *     PpmParkRegisterParking
 *     PpmParkReportParkedCores
 *     PpmParkReportUnparkedCores
 *     PpmParkUnblockIdle
 *     PpmPerfAccumulateBrandedFrequency
 *     PpmPerfApplyProcessorStates
 *     PpmPerfGetFrequencyBandStats
 *     PpmPerfProcCapFloorSettingCallback
 *     PpmPerfQueryPackageId
 *     PpmPerfQueryPackageProcessorCount
 *     PpmPerfQueryPhysicalCoreCount
 *     PpmPerfQueryPhysicalCoreId
 *     PpmPerfRecordMostActiveWorkloadClass
 *     PpmPerfRegisterHvPerfStateCounters
 *     PpmPerfResetHistoryAll
 *     PpmPerfResizeHistoryAll
 *     PpmRegisterPerfCap
 *     PpmRegisterPerfStates
 *     PpmSetSimulatedLoad
 *     PpmTestAndLockProcessors
 *     PpmUnlockProcessors
 *     PpmUpdateArchitecturalEfficiencyClass
 *     PpmUpdateIdleContext
 *     PpmUpdatePerfStates
 *     PpmUpdateProcessorIdleVeto
 *     sub_140B1B730
 *     VslConnectSwInterrupt
 *     WheaInitialize
 *     WheapCreatePerProcessorInfo
 *     WmiQueryTraceInformation
 * Callees:
 *     <none>
 */

__int64 __fastcall KeGetPrcb(unsigned int a1)
{
  if ( a1 >= (unsigned int)KeNumberProcessors_0 )
  {
    return 0LL;
  }
  else
  {
    return KiProcessorBlock[a1];
  }
}
