/*
 * XREFs of CmFcManagerPublishAllFeatureUsageData
 * Callers:
 *     CmFcShutdownSystem
 * Callees:
 *     CmFcpManagerPublishFeatureUsageData
 */

void CmFcManagerPublishAllFeatureUsageData()
{
  CmFcpManagerPublishFeatureUsageData((__int64)CmFcSystemManager, 0);
}
