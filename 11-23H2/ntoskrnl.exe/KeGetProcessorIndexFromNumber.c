/*
 * XREFs of KeGetProcessorIndexFromNumber
 * Callers:
 *     ExpQuerySystemInformation
 *     HalpInterruptDestinationToTarget
 *     HalpInterruptDpReplaceBegin
 *     HalpInterruptReinitialize
 *     HalpInterruptSendIpi
 *     HalpInterruptUpdateLocalUnitIdentifier
 *     HalSendNMI
 *     IntPartGetProcessorEfficiencyClass
 *     IopConnectInterrupt
 *     KeBoostPriorityThread
 *     KeCpuSetReportParkedProcessors
 *     KeQueryLogicalProcessorRelationship
 *     KeRecomputeCpuSetAffinityProcess
 *     KeRemoveQueueEx
 *     KeRevertToUserMultipleGroupAffinityThread
 *     KeSelectIdealProcessor
 *     KeSetBasePriorityThread
 *     KeSetCpuSetsProcess
 *     KeSetIdealProcessorThreadByNumber
 *     KeSetSchedulingGroupRankBias
 *     KeSetSelectedCpuSetsThread
 *     KeSetSystemMultipleGroupAffinityThread
 *     KeSetTargetProcessorDpcEx
 *     KeSetUserAffinityThread
 *     KeSetUserGroupAffinityThread
 *     KeUpdateThreadCpuSets
 *     KiAbThreadUnboostCpuPriority
 *     KiCheckForThreadDispatch
 *     KiExitDispatcher
 *     KiProcessDeferredReadyList
 *     KiReadyOutSwappedThreads
 *     KiSetHeteroPolicyThread
 *     KiSetLegacyAffinityThread
 *     KiUpdateVpBackingThreadPriorityDpcRoutine
 *     PoGetIdleTimes
 *     PoGetPerfStateAndParkingInfo
 *     PopReadSimulateProcessorClass
 *     PpmClearSimulatedIdle
 *     PpmClearSimulatedLoad
 *     PpmInstallPlatformIdleStates
 *     PpmPerfGetBrandedFrequency
 *     PpmSetSimulatedIdle
 *     PpmSetSimulatedLoad
 *     PpmUpdateIdleStates
 *     PpmUpdateProcessorIdleVeto
 *     PspBuildCreateProcessContext
 * Callees:
 *     <none>
 */

ULONG __stdcall KeGetProcessorIndexFromNumber(PPROCESSOR_NUMBER ProcNumber)
{
  __int64 Group; // rax
  __int64 Number; // rdx
  ULONG result; // eax

  if ( ProcNumber->Reserved )
  {
    return -1;
  }
  Group = ProcNumber->Group;
  if ( !(_WORD)Group && !ProcNumber->Number )
  {
    return 0;
  }
  if ( (unsigned __int16)Group >= (unsigned __int16)KiMaximumGroups )
  {
    return -1;
  }
  Number = ProcNumber->Number;
  if ( (unsigned __int8)Number >= 0x40u )
  {
    return -1;
  }
  result = KiProcessorNumberToIndexMappingTable[64 * Group + Number];
  if ( !result )
  {
    return -1;
  }
  return result;
}
