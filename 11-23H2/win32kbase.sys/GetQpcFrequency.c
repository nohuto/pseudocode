/*
 * XREFs of GetQpcFrequency
 * Callers:
 *     EtwTraceFlipManagerPresentCanceled
 *     EtwTraceFlipManagerPresentDeferred
 *     EtwTraceFlipManagerPresentPosted
 *     EtwTraceFlipManagerPresentProcessed
 *     EtwTraceFlipManagerPresentSkipped
 * Callees:
 *     <none>
 */

__int64 GetQpcFrequency()
{
  __int64 result; // rax
  LARGE_INTEGER PerformanceFrequency; // [rsp+30h] [rbp+8h] BYREF

  result = qword_1C028F518;
  if ( !qword_1C028F518 )
  {
    PerformanceFrequency.QuadPart = 0LL;
    KeQueryPerformanceCounter(&PerformanceFrequency);
    _InterlockedCompareExchange64(&qword_1C028F518, PerformanceFrequency.QuadPart, 0LL);
    return qword_1C028F518;
  }
  return result;
}
