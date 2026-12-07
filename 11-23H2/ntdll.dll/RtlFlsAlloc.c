/*
 * XREFs of RtlFlsAlloc
 * Callers:
 *     <none>
 * Callees:
 *     RtlpFlsAlloc
 */

NTSTATUS RtlFlsAlloc(PFLS_CALLBACK_FUNCTION Callback, PULONG FlsIndex)
{
  __int64 v2; // r9

  return RtlpFlsAlloc((__int64)Callback, (__int64)FlsIndex, (__int64)Callback, v2, FlsIndex);
}
