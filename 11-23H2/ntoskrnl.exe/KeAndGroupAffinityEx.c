/*
 * XREFs of KeAndGroupAffinityEx
 * Callers:
 *     HalpInterruptSendIpi
 *     HalSendNMI
 *     KeBoostPriorityThread
 *     KeCpuSetReportParkedProcessors
 *     KeQueryLogicalProcessorRelationship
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
 *     KiAbThreadUnboostCpuPriority
 *     KiCheckForThreadDispatch
 *     KiExitDispatcher
 *     KiIpiSendRequest
 *     KiProcessDeferredReadyList
 *     KiReadyOutSwappedThreads
 *     KiSetHeteroPolicyThread
 *     KiSetLegacyAffinityThread
 *     KiUpdateVpBackingThreadPriorityDpcRoutine
 *     PnpSetDeviceAffinityThread
 *     PpmEventDomainPerfStateChange
 *     PpmEventTraceProcessorPerformanceDomainRundown
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall KeAndGroupAffinityEx(_WORD *a1, _GROUP_AFFINITY *a2, _GROUP_AFFINITY *a3)
{
  __int64 Group; // rax
  unsigned int v5; // ecx
  unsigned __int64 v6; // rax
  char v8; // [rsp+0h] [rbp-28h] BYREF

  if ( a3 )
  {
    *(_DWORD *)a3->Reserved = 0;
    a3->Reserved[2] = 0;
    a3->Group = a2->Group;
  }
  else
  {
    a3 = (_GROUP_AFFINITY *)&v8;
  }
  Group = a2->Group;
  v5 = 0;
  if ( *a1 <= (unsigned __int16)Group )
  {
    v6 = 0LL;
  }
  else
  {
    v6 = a2->Mask & *(_QWORD *)&a1[4 * Group + 4];
  }
  a3->Mask = v6;
  LOBYTE(v5) = v6 != 0;
  return v5;
}
