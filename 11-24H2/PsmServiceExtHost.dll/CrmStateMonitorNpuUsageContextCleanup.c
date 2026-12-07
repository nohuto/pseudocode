/*
 * XREFs of CrmStateMonitorNpuUsageContextCleanup
 * Callers:
 *     CrmGlobalsCleanupWorkers
 *     CrmIsolatedPollingWorkerNpuUsageTimerCallback
 *     CrmStateMonitorAttemptNpuContextRefresh
 * Callees:
 *     ?HampFreeHeap@@YAXPEAX@Z
 *     CrmpDxUtilsFreeContext
 */

void __fastcall CrmStateMonitorNpuUsageContextCleanup(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 16);
  if ( v2 )
  {
    HampFreeHeap(v2);
  }
  if ( *(_QWORD *)a1 )
  {
    CrmpDxUtilsFreeContext(*(_QWORD **)a1);
  }
}
