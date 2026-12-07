/*
 * XREFs of KiSetUserTbFlushPending
 * Callers:
 *     KeFlushSingleCurrentTb
 *     KeFlushSingleTb
 *     KeWriteProtectPAT
 *     KiFlushCurrentTbOnly
 *     KiFlushCurrentTbWorker
 *     KiFlushRangeTb
 *     KiFlushSingleTbWorker
 *     KiInitializeKernel
 *     KiIpiProcessRequests
 *     PpmIdleExecuteTransition
 * Callees:
 *     <none>
 */

void KiSetUserTbFlushPending()
{
  __writegsdword(0xA018u, __readgsdword(0xA018u) | 1);
}
