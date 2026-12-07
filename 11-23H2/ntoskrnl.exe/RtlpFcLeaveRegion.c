/*
 * XREFs of RtlpFcLeaveRegion
 * Callers:
 *     RtlpFcBufferManagerDereferenceBuffers
 * Callees:
 *     KeLeaveCriticalRegion
 */

void RtlpFcLeaveRegion()
{
  KeLeaveCriticalRegion();
}
