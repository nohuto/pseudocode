/*
 * XREFs of CcDebugExceptionFilter
 * Callers:
 *     CcAsyncLazywriteWorker
 *     CcWorkerThread
 * Callees:
 *     KeBugCheckEx
 */

void __fastcall __noreturn CcDebugExceptionFilter(ULONG_PTR *a1)
{
  KeBugCheckEx(0x34u, 0x51558uLL, *a1, a1[1], *(_QWORD *)(*a1 + 16));
}
