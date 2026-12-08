/*
 * XREFs of KiCopyAffinityEx
 * Callers:
 *     Amd64AddProfileSource
 *     EmonAddProfileSource
 *     EtwpLoadMicroarchitecturalProfileSource
 *     ExpProfileCreate
 *     HalpInterruptSendIpi
 *     HalpNmiReboot
 *     HalpReportResourceUsage
 *     KeBugCheck2
 *     KeCopyAffinityEx
 *     KeCopyAffinityEx2
 *     KeDeleteCpuPartition
 *     KeFlushProcessWriteBuffers
 *     KeFlushTb
 *     KeFreezeExecution
 *     KeGetAffinitizedInterruptsInfo
 *     KeInitializeProcess
 *     KeInitializeProfile
 *     KeInitializeProfileCallback
 *     KeIntSteerPeriodic
 *     KeQueryActiveProcessorAffinity
 *     KeQueryActiveProcessorAffinity2
 *     KeQueryAffinityProcess
 *     KeQueryCpuPartitionAffinity
 *     KeQueryLogicalProcessorRelationship
 *     KeQuerySystemAllowedCpuSetAffinity
 *     KeQueryUserAffinityThread
 *     KeRevertToUserMultipleGroupAffinityThread
 *     KeSetAffinityProcess
 *     KeSetUserGroupAffinityThread
 *     KeStartThread
 *     KeSynchronizeAddressPolicy
 *     KeSynchronizeSecurityDomain
 *     KiBugCheckRecoveryFreezeOtherProcessors
 *     KiComputeCpuSetAffinity
 *     KiComputeThreadAffinity
 *     KiForceIdleUpdateSchedulerParkState
 *     KiForwardTick
 *     KiIpiSetTargetAffinity
 *     KiPrepareUpdateCoresHeteroMask
 *     KiSetAffinityThread
 *     KiSetSystemAffinityThread
 *     KiStartPrcbThread
 *     KiUpdateProcessConcurrencyCount
 *     KxFlushEntireTb
 *     KxFlushMultipleTb
 *     KxFlushNonGlobalTb
 *     KxFlushSingleTb
 *     PnpReplacePartitionUnit
 *     PoInitiateProcessorWake
 *     PpmCheckSnapAllDeliveredPerformance
 *     PpmHeteroUpdateHgsConfiguration
 *     PpmInstallCoordinatedIdleStates
 *     PpmInstallNewIdleDomains
 *     PpmParkReportMask
 *     PpmParkSteerInterrupts
 *     PpmRegisterPerfStates
 *     PspAllocateProcess
 *     PspSetEffectiveJobLimits
 * Callees:
 *     <none>
 */

unsigned __int16 __fastcall KiCopyAffinityEx(_KSTATIC_AFFINITY_BLOCK *a1, unsigned __int16 a2, unsigned __int16 *a3)
{
  unsigned __int16 v5; // cx
  unsigned __int16 result; // ax
  $B38C3B1372D6E954799962D5DD404846 *v7; // rdx
  __int64 v8; // r8
  signed __int64 v9; // r10
  __int64 v10; // rcx

  v5 = *a3;
  if ( *a3 > a2 )
  {
    v5 = a2;
  }
  a1->KeFlushTbAffinity.Count = v5;
  a1->KeFlushTbAffinity.Size = a2;
  result = 0;
  a1->KeFlushTbAffinity.Reserved = 0;
  if ( v5 )
  {
    v7 = &a1->KeFlushTbAffinity.8;
    v8 = v5;
    v9 = (char *)a3 - (char *)a1;
    result = v5;
    do
    {
      v7->Bitmap[0] = *(unsigned __int64 *)((char *)v7->Bitmap + v9);
      v7 = ($B38C3B1372D6E954799962D5DD404846 *)((char *)v7 + 8);
      --v8;
    }
    while ( v8 );
  }
  for ( ; result < a1->KeFlushTbAffinity.Size; a1->KeFlushTbAffinity.Bitmap[v10] = 0LL )
  {
    v10 = result++;
  }
  return result;
}
