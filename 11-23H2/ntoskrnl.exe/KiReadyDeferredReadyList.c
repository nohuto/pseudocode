/*
 * XREFs of KiReadyDeferredReadyList
 * Callers:
 *     KeBoostPriorityThread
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
 *     KeYieldExecution
 *     KiAbApplyWakeupBoost
 *     KiAbProcessContextSwitch
 *     KiAbThreadUnboostCpuPriority
 *     KiCheckForThreadDispatch
 *     KiDispatchInterrupt
 *     KiExitDispatcher
 *     KiProcessDeferredReadyList
 *     KiReadyOutSwappedThreads
 *     KiRemoveBoostThread
 *     KiSearchForNewThread
 *     KiSearchForNewThreadOnProcessor
 *     KiSetHeteroPolicyThread
 *     KiSetLegacyAffinityThread
 *     KiSwapThread
 * Callees:
 *     HalRequestIpiSpecifyVector
 *     KiDeferredReadySingleThread
 *     KiFlushSoftwareInterruptBatch
 *     KiSendSoftwareInterrupt
 *     memset
 */

__int64 __fastcall KiReadyDeferredReadyList(struct _KPRCB *a1, _QWORD **a2)
{
  _QWORD *v2; // rbx
  char v3; // r14
  _KSOFTWARE_INTERRUPT_BATCH *p_DeferredDispatchInterrupts; // rsi
  __int64 result; // rax
  _KAFFINITY_EX *p_MultipleTargetAffinity; // rbx
  struct _KPRCB *CurrentPrcb; // rax
  unsigned int v10; // r8d

  v2 = *a2;
  v3 = 0;
  if ( *a2 )
  {
    *a2 = (_QWORD *)*v2;
    do
    {
      KiDeferredReadySingleThread(a1, (__int64)(v2 - 27), (__int64)a2);
      v2 = *a2;
      ++v3;
      if ( *a2 )
      {
        *a2 = (_QWORD *)*v2;
      }
      p_DeferredDispatchInterrupts = &a1->DeferredDispatchInterrupts;
      if ( (v3 & 0xF) == 0 )
      {
        KiFlushSoftwareInterruptBatch(&a1->DeferredDispatchInterrupts);
      }
    }
    while ( v2 );
  }
  else
  {
    p_DeferredDispatchInterrupts = &a1->DeferredDispatchInterrupts;
  }
  result = p_DeferredDispatchInterrupts->TargetType;
  if ( (_BYTE)result )
  {
    if ( (_BYTE)result == 1 )
    {
      result = KiSendSoftwareInterrupt(
                 p_DeferredDispatchInterrupts->SingleTargetIndex,
                 p_DeferredDispatchInterrupts->Level);
      p_MultipleTargetAffinity = &p_DeferredDispatchInterrupts->MultipleTargetAffinity;
    }
    else
    {
      p_MultipleTargetAffinity = &p_DeferredDispatchInterrupts->MultipleTargetAffinity;
      CurrentPrcb = KeGetCurrentPrcb();
      v10 = 47;
      if ( p_DeferredDispatchInterrupts->Level == 1 )
      {
        v10 = 31;
      }
      ++CurrentPrcb->SynchCounters.IpiSendSoftwareInterruptCount;
      result = HalRequestIpiSpecifyVector(0, &p_DeferredDispatchInterrupts->MultipleTargetAffinity.Count, v10);
    }
    if ( p_DeferredDispatchInterrupts->TargetType == 2 )
    {
      *(_QWORD *)&p_MultipleTargetAffinity->Count = 2097153LL;
      result = (__int64)memset(&p_MultipleTargetAffinity->8, 0, sizeof(p_MultipleTargetAffinity->8));
    }
    p_DeferredDispatchInterrupts->TargetType = 0;
    p_DeferredDispatchInterrupts->SingleTargetIndex = 0xFFFF;
  }
  return result;
}
