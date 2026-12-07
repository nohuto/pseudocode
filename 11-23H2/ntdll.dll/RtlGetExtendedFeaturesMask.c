/*
 * XREFs of RtlGetExtendedFeaturesMask
 * Callers:
 *     <none>
 * Callees:
 *     RtlpLocateXStateChunk
 */

ULONG64 RtlGetExtendedFeaturesMask(PCONTEXT_EX ContextEx)
{
  return *(_QWORD *)RtlpLocateXStateChunk(ContextEx) & 0xFFFFFFFFFFFFFFFCuLL;
}
