/*
 * XREFs of Feature_AsyncSpiSetNonClientMetrics_BackportNi__private_IsEnabledDeviceUsage
 * Callers:
 *     xxxMetricsRecalc
 * Callees:
 *     Feature_AsyncSpiSetNonClientMetrics_BackportNi__private_IsEnabledFallback
 */

__int64 Feature_AsyncSpiSetNonClientMetrics_BackportNi__private_IsEnabledDeviceUsage()
{
  if ( (Feature_AsyncSpiSetNonClientMetrics_BackportNi__private_featureState & 0x10) != 0 )
  {
    return Feature_AsyncSpiSetNonClientMetrics_BackportNi__private_featureState & 1;
  }
  else
  {
    return Feature_AsyncSpiSetNonClientMetrics_BackportNi__private_IsEnabledFallback(
             (unsigned int)Feature_AsyncSpiSetNonClientMetrics_BackportNi__private_featureState,
             3);
  }
}
