/*
 * XREFs of KeAddProcessorAffinityEx
 * Callers:
 *     Amd64InitializeProfiling
 *     DefaultInitializeProfiling
 *     EmonInitializeProfiling
 *     EmonReleaseProfileResourcesInternal
 *     ExpUpdateTimerConfiguration
 *     HalAllocateHardwareCounters
 *     HalpInterruptInitializeLocalUnit
 *     HalpInterruptSendIpi
 *     HalpTimerWatchdogTriggerSystemReset
 *     KeBoostPriorityThread
 *     KeConfigureHeteroProcessors
 *     KeCpuSetReportParkedProcessors
 *     KeDisableTimer2
 *     KeFlushQueuedDpcs
 *     KeGetAffinitizedInterruptsInfo
 *     KeQueryTotalCycleTimeThread
 *     KeRecomputeCpuSetAffinityProcess
 *     KeRemoveQueueEx
 *     KeRevertToUserMultipleGroupAffinityThread
 *     KeSetBasePriorityThread
 *     KeSetCpuSetsProcess
 *     KeSetSchedulingGroupRankBias
 *     KeSetSelectedCpuSetsThread
 *     KeSetSystemMultipleGroupAffinityThread
 *     KeSetUserAffinityThread
 *     KeSetUserGroupAffinityThread
 *     KeUpdateThreadCpuSets
 *     KeUpdateThreadTag
 *     KiAbThreadUnboostCpuPriority
 *     KiAddCpuToSystemCpuPartition
 *     KiAttemptToUnparkIdleSoftParkedProcessorOnSchedule
 *     KiCheckForThreadDispatch
 *     KiCheckKeepAlive
 *     KiCompleteRescheduleContextEntry
 *     KiDeferredReadySingleThread
 *     KiExitDispatcher
 *     KiInitializeBootStructures
 *     KiInitializeDynamicProcessorDpc
 *     KiInitializeIdleProcess
 *     KiInitializeTopologyStructures
 *     KiIntRedirectQueueRequestOnProcessor
 *     KiIntSteerInit
 *     KiPrepareUpdateCoresHeteroMask
 *     KiProcessDeferredReadyList
 *     KiReadyOutSwappedThreads
 *     KiSendClockInterruptToClockOwner
 *     KiSendHeteroRescheduleIntRequestHelper
 *     KiSendThawExecution
 *     KiSetHeteroPolicyThread
 *     KiSetLegacyAffinityThread
 *     KiSoftParkElectionUnparkProcessor
 *     KiStartPrcbThread
 *     KiStopProfileTarget
 *     KiSynchronizeStibpPairing
 *     KiUpdateProcessorCount
 *     KiUpdateVpBackingThreadPriorityDpcRoutine
 *     PoExecuteIdleCheck
 *     PoGetIdleTimes
 *     PoGetPerfStateAndParkingInfo
 *     PoIdle
 *     PopIdleWakeStopActiveIntervalAccounting
 *     PpmCapturePerformanceDistribution
 *     PpmHeteroUpdateHgsConfiguration
 *     PpmIdleExecuteTransition
 *     PpmIdlePrepare
 *     PpmIdleSelectStates
 *     PpmInstallNewIdleStates
 *     PpmParkSteerInterrupts
 *     PpmRegisterPerfStates
 *     PpmRemoveIdleStates
 *     PpmTestAndLockProcessor
 *     PpmUnlockProcessors
 *     PpmUpdateIdleStates
 *     PpmUpdatePlatformIdleVeto
 *     PpmUpdateProcessorIdleVeto
 *     PspAllocateProcess
 *     PspCopyNodeRelativeMaskToAffinityEx
 * Callees:
 *     <none>
 */

__int64 __fastcall KeAddProcessorAffinityEx(unsigned __int16 *a1, int a2)
{
  unsigned int v3; // r9d
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 result; // rax

  v3 = KiProcessorIndexToNumberMappingTable[a2] & 0x3F;
  v4 = (unsigned int)KiProcessorIndexToNumberMappingTable[a2] >> 6;
  if ( *a1 > (unsigned int)v4 )
  {
    goto LABEL_2;
  }
  result = a1[1];
  if ( (unsigned int)result > (unsigned int)v4 )
  {
    *a1 = v4 + 1;
LABEL_2:
    v5 = (unsigned int)v4;
    v6 = *(_QWORD *)&a1[4 * v4 + 4];
    result = v3;
    _bittestandset64(&v6, v3);
    *(_QWORD *)&a1[4 * v5 + 4] = v6;
  }
  return result;
}
