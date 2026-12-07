/*
 * XREFs of RtlAddVectoredExceptionHandler
 * Callers:
 *     <none>
 * Callees:
 *     RtlpAddVectoredHandler
 */

PVOID RtlAddVectoredExceptionHandler(ULONG First, PVECTORED_EXCEPTION_HANDLER Handler)
{
  return RtlpAddVectoredHandler(First, (__int64)Handler, 0);
}
