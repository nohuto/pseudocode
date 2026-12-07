/*
 * XREFs of RtlpFcInitializeDelayedFeatureUsageDataBuffer
 * Callers:
 *     CmFcpManagerPublishFeatureUsageData
 * Callees:
 *     memset
 */

void *__fastcall RtlpFcInitializeDelayedFeatureUsageDataBuffer(void *a1, size_t a2)
{
  return memset(a1, 0, a2);
}
