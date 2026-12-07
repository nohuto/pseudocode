/*
 * XREFs of CrmpDxUtilsFreeContext
 * Callers:
 *     CrmStateMonitorAttemptNpuContextRefresh
 *     CrmStateMonitorNpuUsageContextCleanup
 * Callees:
 *     ?HampFreeHeap@@YAXPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CrmpDxUtilsFreeContext(_QWORD *a1)
{
  __int64 v2; // rcx

  v2 = a1[1];
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  HampFreeHeap(a1);
}
