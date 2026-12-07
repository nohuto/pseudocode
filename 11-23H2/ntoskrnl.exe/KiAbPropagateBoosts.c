/*
 * XREFs of KiAbPropagateBoosts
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
 *     KiAbDeferredProcessingWorker
 *     KiAbProcessContextSwitch
 *     KiAbThreadUnboostCpuPriority
 *     KiCheckForThreadDispatch
 *     KiExitDispatcher
 *     KiProcessDeferredReadyList
 *     KiReadyOutSwappedThreads
 *     KiSetHeteroPolicyThread
 *     KiSetLegacyAffinityThread
 * Callees:
 *     KiAbProcessThreadLocks
 */

void __fastcall KiAbPropagateBoosts(_QWORD *a1, _QWORD *a2, unsigned __int64 a3)
{
  _QWORD *i; // r9
  __int64 v7; // rdi
  signed __int32 v8[8]; // [rsp+0h] [rbp-48h] BYREF

  for ( i = (_QWORD *)*a1; i; i = (_QWORD *)*a1 )
  {
    v7 = (__int64)(i - 101);
    *a1 = *i;
    *i = 1LL;
    _InterlockedOr(v8, 0);
    if ( *((_BYTE *)i - 15) )
    {
      KiAbProcessThreadLocks(v7, 0, 1, 0, a3, a1, a2);
    }
    _InterlockedDecrement16((volatile signed __int16 *)(v7 + 868));
  }
}
