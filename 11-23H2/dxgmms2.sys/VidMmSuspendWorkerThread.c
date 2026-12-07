/*
 * XREFs of VidMmSuspendWorkerThread
 * Callers:
 *     <none>
 * Callees:
 *     ?SuspendWorkerThread@VIDMM_GLOBAL@@QEAAXW4_VIDMM_WORKER_THREAD_SUSPEND_REASON@@@Z
 */

void __fastcall VidMmSuspendWorkerThread(__int64 *a1, int a2)
{
  VIDMM_GLOBAL::SuspendWorkerThread(a1, a2);
}
