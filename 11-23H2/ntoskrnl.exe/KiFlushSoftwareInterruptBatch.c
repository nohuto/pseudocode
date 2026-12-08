/*
 * XREFs of KiFlushSoftwareInterruptBatch
 * Callers:
 *     KeBoostPriorityThread
 *     KeCpuSetReportParkedProcessors
 *     KeRecomputeCpuSetAffinityProcess
 *     KeRevertToUserMultipleGroupAffinityThread
 *     KeSetBasePriorityThread
 *     KeSetCpuSetsProcess
 *     KeSetSchedulingGroupRankBias
 *     KeSetSelectedCpuSetsThread
 *     KeSetSystemMultipleGroupAffinityThread
 *     KeSetThreadSchedulerAssist
 *     KeSetUserAffinityThread
 *     KeSetUserGroupAffinityThread
 *     KeUpdateThreadCpuSets
 *     KeWaitForMultipleObjects
 *     KeWaitForSingleObject
 *     KeYieldExecution
 *     KiAbDeferredProcessingWorker
 *     KiAbThreadUnboostCpuPriority
 *     KiApplyForegroundBoostThread
 *     KiDeferGroupSchedulingPreemption
 *     KiDeferredReadyThread
 *     KiDirectSwitchThread
 *     KiEnterLongDpcProcessing
 *     KiExecuteAllDpcs
 *     KiExitDispatcher
 *     KiExitThreadWait
 *     KiGroupSchedulingGenerationEnd
 *     KiGroupSchedulingQuantumEnd
 *     KiHandleDeferredPreemption
 *     KiInswapAndReadyThread
 *     KiNormalPriorityReadyScan
 *     KiParkCurrentProcessor
 *     KiProcessDeferredReadyList
 *     KiProcessPendingForegroundBoosts
 *     KiProcessThreadWaitList
 *     KiQuantumEnd
 *     KiReadyDeferredReadyList
 *     KiRemoveBoostThread
 *     KiRescheduleThreadAfterAffinityChange
 *     KiSearchForNewThread
 *     KiSearchForNewThreadOnProcessor
 *     KiSendHeteroRescheduleIntRequestHelper
 *     KiSetHeteroPolicyThread
 *     KiSetLegacyAffinityThread
 *     KiSetPriorityThread
 *     KiSetSystemAffinityThread
 *     KiSoftParkElectionDpcRoutine
 *     KiUpdateGlobalCpuSetConfiguration
 *     KiUpdateVpBackingThreadPriorityDpcRoutine
 * Callees:
 *     HalRequestIpiSpecifyVector
 *     HalSendSoftwareInterrupt
 *     memset
 */

__int64 __fastcall KiFlushSoftwareInterruptBatch(_KSOFTWARE_INTERRUPT_BATCH *a1)
{
  __int64 result; // rax
  bool v3; // zf
  struct _KPRCB *CurrentPrcb; // rax
  char Level; // dl
  unsigned int SingleTargetIndex; // ecx
  _KAFFINITY_EX *p_MultipleTargetAffinity; // rdi
  unsigned int v8; // r8d

  result = a1->TargetType;
  if ( (_BYTE)result )
  {
    v3 = (_BYTE)result == 1;
    CurrentPrcb = KeGetCurrentPrcb();
    if ( v3 )
    {
      Level = a1->Level;
      SingleTargetIndex = a1->SingleTargetIndex;
      ++CurrentPrcb->SynchCounters.IpiSendSoftwareInterruptCount;
      result = HalSendSoftwareInterrupt(SingleTargetIndex, Level);
      p_MultipleTargetAffinity = &a1->MultipleTargetAffinity;
    }
    else
    {
      p_MultipleTargetAffinity = &a1->MultipleTargetAffinity;
      v8 = 47;
      if ( a1->Level == 1 )
      {
        v8 = 31;
      }
      ++CurrentPrcb->SynchCounters.IpiSendSoftwareInterruptCount;
      result = HalRequestIpiSpecifyVector(0, &a1->MultipleTargetAffinity.Count, v8);
    }
    if ( a1->TargetType == 2 )
    {
      *(_QWORD *)&p_MultipleTargetAffinity->Count = 2097153LL;
      result = (__int64)memset(&p_MultipleTargetAffinity->8, 0, sizeof(p_MultipleTargetAffinity->8));
    }
    a1->TargetType = 0;
    a1->SingleTargetIndex = 0xFFFF;
  }
  return result;
}
