/*
 * XREFs of RtlAddVectoredContinueHandler
 * Callers:
 *     <none>
 * Callees:
 *     RtlpAddVectoredHandler
 */

PVOID RtlAddVectoredContinueHandler(ULONG First, PVECTORED_EXCEPTION_HANDLER Handler)
{
  return RtlpAddVectoredHandler(First, (__int64)Handler, 1u);
}
