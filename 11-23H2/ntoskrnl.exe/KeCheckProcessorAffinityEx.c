/*
 * XREFs of KeCheckProcessorAffinityEx
 * Callers:
 *     Amd64EnableMonitoring
 *     Amd64RemoveProfileSource
 *     EmonEnableMonitoring
 *     EmonRemoveProfileSource
 *     KeResumeClockTimerFromIdle
 *     KiCheckKeepAlive
 *     KiComputeThreadAffinity
 *     KiForceIdleUpdateSchedulerParkState
 *     KiForwardTick
 *     KiGetNextTimerExpirationDueTime
 *     KiProcessProfileList
 *     KiRescheduleThreadAfterAffinityChange
 *     KiSetCacheInformationAmd
 *     KiStartProfileTarget
 *     KiStopProfileTarget
 *     KiUpdateGlobalCpuSetConfiguration
 *     PnpReplacePartitionUnit
 *     PoIdle
 *     PopReadLegacySimulateProcessorClass
 *     PpmCheckContinueExecution
 *     PpmExitCoordinatedIdle
 *     PpmHeteroUpdateHgsConfiguration
 *     PpmIdleCheckCoordinatedDependency
 *     PpmParkReportParkedCore
 *     PpmParkReportSoftParkChange
 *     PpmParkSteerInterrupts
 *     PpmRegisterPerfStates
 *     PpmTestAndLockProcessor
 *     PpmUpdatePlatformIdleVeto
 * Callees:
 *     <none>
 */

__int64 __fastcall KeCheckProcessorAffinityEx(unsigned __int16 *a1, int a2)
{
  unsigned int v3; // ecx
  __int64 v4; // rdx

  v3 = KiProcessorIndexToNumberMappingTable[a2];
  v4 = v3 >> 6;
  if ( (unsigned int)v4 >= *a1 )
  {
    return 0LL;
  }
  else
  {
    return (*(_QWORD *)&a1[4 * v4 + 4] >> (v3 & 0x3F)) & 1LL;
  }
}
