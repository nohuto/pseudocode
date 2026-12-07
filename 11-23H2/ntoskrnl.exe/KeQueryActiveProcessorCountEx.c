/*
 * XREFs of KeQueryActiveProcessorCountEx
 * Callers:
 *     ?SmAsyncReadQueueInsert@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAU_SM_ASYNC_READ_QUEUE@1@PEAU_SM_ASYNC_DIRECT_READ_CTX@1@K@Z
 *     ?SmCompressContextUpdateMemoryCondition@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_CONTEXT@1@W4_SMP_MEMORY_CONDITION@@K@Z
 *     Amd64InitializeUncoreProfiling
 *     Amd64RemoveProfileSource
 *     CcInitializePartition
 *     CcInitializePrivateVolumeCacheMap
 *     DbgkpLkmdSnapGlobals
 *     EmonReleaseProfileResourcesInternal
 *     EmonRemoveProfileSource
 *     EtwpProcessorRundown
 *     ExpQuerySystemInformation
 *     ExProcessorCounterSetCallback
 *     FsRtlAddDiskIOCounterInstance
 *     HalAllocateHardwareCounters
 *     HalpBuildResumeStructures
 *     HalpCmciInit
 *     HalpCmcWorkerRoutine
 *     HalpCorrectMachineCheckErrSrc
 *     HalpHandlePreviousMcaErrors
 *     HalpInitializeMce
 *     HalpLbrConfigurationWorker
 *     HalpLoadMicrocode
 *     HalpLoadMicrocodeSerialized
 *     HalpMceHandlerWithRendezvous
 *     HalpMceInit
 *     HalpTimerMeasureAllProcessorFrequencies
 *     HalpTimerMeasureProcessorsWorker
 *     HalpTscCheckDisposition
 *     HalpTscFallbackToPlatformSource
 *     HalpTscInitializeSynchronizationContext
 *     HalpTscSynchronization
 *     HvlGetProcessorIndexFromVpIndex
 *     HvlpMarkHvlPagesForHibernation
 *     IntpAllocateProcessorContext
 *     IoEnableIrpCredits
 *     IoFillDumpHeader
 *     IoInitSystemPreDrivers
 *     KdpAllowDisable
 *     KdpGetStateChange
 *     KdpSetCommonState
 *     KdpSysReadControlSpace
 *     KdpSysWriteControlSpace
 *     KeAdjustInterruptTime
 *     KeBalanceSetManager
 *     KeCapturePersistentThreadState
 *     KeCheckForTimer
 *     KeInitializePriQueue
 *     KeInitializeQueue
 *     KeInitSystem
 *     KeIntSteerSnapPerf
 *     KeIpiGenericCall
 *     KeOptimizeSpecCtrlSettings
 *     KeQueryActiveProcessorCount
 *     KeQueryLogicalProcessorRelationship
 *     KeRestoreMtrrBroadcast
 *     KeSetTargetProcessorDpc
 *     KeStartAllProcessors
 *     KeSwitchFrozenProcessor
 *     KiAssignProcessorNumberToPrcb
 *     KiInitiateGenericCallDpc
 *     KiIntPartInit
 *     KiIntSteerCalculatePriorityDistribution
 *     KiIntSteerDetermineSteeringEnabled
 *     KiOutSwapKernelStacks
 *     KiSynchCounterSetCallback
 *     KiUpdateProcessConcurrencyCounts
 *     MiReapplyImportOptimizationForDriverVerifier
 *     MiStackTheftFreezeProcessors
 *     NtSetSystemInformation
 *     NtStartProfile
 *     PnpReplacePartitionUnit
 *     PopCheckForIdleness
 *     PopCheckSkipTick
 *     PopDetectSimulatedHeteroProcessors
 *     PopInitializeHeteroProcessors
 *     PpmIdleSelectStates
 *     PpmSetPlatformIdleDurationHint
 * Callees:
 *     <none>
 */

ULONG __stdcall KeQueryActiveProcessorCountEx(USHORT GroupNumber)
{
  __int64 v1; // rax
  unsigned __int64 v2; // rcx

  if ( GroupNumber == 0xFFFF )
  {
    LODWORD(v1) = KeNumberProcessors_0;
  }
  else if ( GroupNumber >= (unsigned __int16)KiActiveGroups )
  {
    LODWORD(v1) = 0;
  }
  else
  {
    v2 = qword_140D1EFF8[GroupNumber] - (((unsigned __int64)qword_140D1EFF8[GroupNumber] >> 1) & 0x5555555555555555LL);
    return (0x101010101010101LL
          * (((v2 & 0x3333333333333333LL)
            + ((v2 >> 2) & 0x3333333333333333LL)
            + (((v2 & 0x3333333333333333LL) + ((v2 >> 2) & 0x3333333333333333LL)) >> 4)) & 0xF0F0F0F0F0F0F0FLL)) >> 56;
  }
  return v1;
}
