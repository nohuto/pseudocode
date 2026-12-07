/*
 * XREFs of RtlpHpLegacyGetEnvHandle
 * Callers:
 *     RtlCreateHeap
 * Callees:
 *     <none>
 */

_OWORD *__fastcall RtlpHpLegacyGetEnvHandle(_OWORD *a1)
{
  _OWORD *result; // rax

  result = a1;
  *a1 = RtlpHpLegacyEnvHandle;
  return result;
}
