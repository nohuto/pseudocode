/*
 * XREFs of CmFcpManagerPublishFeatureUsageDataIfNearCapacityWorker
 * Callers:
 *     <none>
 * Callees:
 *     CmFcpManagerPublishFeatureUsageDataIfNearCapacity
 */

void __fastcall CmFcpManagerPublishFeatureUsageDataIfNearCapacityWorker(__int64 a1, __int64 a2)
{
  _InterlockedAnd((volatile signed __int32 *)(a2 + 1748), 0xFFFFFFFE);
  CmFcpManagerPublishFeatureUsageDataIfNearCapacity(a2);
}
