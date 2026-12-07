/*
 * XREFs of KeIsEmptyAffinityEx
 * Callers:
 *     EmonReleaseProfileResourcesInternal
 *     EtwpLoadMicroarchitecturalProfileGroup
 *     HalpQueryProfileSource
 *     HalpQueryProfileSourceList
 *     HalRequestIpiSpecifyVector
 *     KeBugCheck2
 *     KeDeleteCpuPartition
 *     KeRemoveQueueDpcEx
 *     KeRevertToUserMultipleGroupAffinityThread
 *     KeSetUserAffinityThread
 *     KeSetUserGroupAffinityThread
 *     KeStartThread
 *     KiChooseTargetProcessor
 *     KiComputeCpuSetAffinity
 *     KiConfigureCpuSetSchedulingInformation
 *     KiForwardTick
 *     KiGetNextTimerExpirationDueTime
 *     KiIpiEnlightenedGuestPriorityKick
 *     KiIpiSetTargetAffinity
 *     KiPrepareUpdateCoresHeteroMask
 *     KiSetLegacyAffinityThread
 *     KiStopProfileTarget
 *     MmOutSwapProcess
 *     NtSetInformationJobObject
 *     NtSetInformationThread
 *     PnpReplacePartitionUnit
 *     PoExecuteIdleCheck
 *     PoInitiateProcessorWake
 *     PpmCheckInitProcessors
 *     PpmHeteroComputeRelativePerformance
 *     PPmHeteroHgsUpdateOrderValue
 *     PpmHeteroUpdateHgsConfiguration
 *     PpmParkComputeUnparkMask
 *     PpmParkParkingAvailable
 *     PpmRegisterPerfStates
 *     PpmUnlockProcessors
 *     PsInitializeBootCpuPartitions
 *     PspCopyNodeRelativeMaskToAffinityEx
 *     PspSetEffectiveJobLimits
 *     PspSetProcessAffinityUpdateMode
 *     RtlUpdateSwapReference
 * Callees:
 *     <none>
 */

__int64 __fastcall KeIsEmptyAffinityEx(_WORD *a1)
{
  unsigned __int16 v1; // ax

  v1 = 0;
  if ( !*a1 )
  {
    return 1LL;
  }
  while ( !*(_QWORD *)&a1[4 * v1 + 4] )
  {
    if ( ++v1 >= *a1 )
    {
      return 1LL;
    }
  }
  return 0LL;
}
