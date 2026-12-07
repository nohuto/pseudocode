/*
 * XREFs of Feature_1540859192__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     TopologyPUPrologic
 *     TopologyPUUpDownMix
 * Callees:
 *     Feature_1540859192__private_IsEnabledFallback
 */

__int64 Feature_1540859192__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1540859192__private_featureState & 0x10) != 0 )
  {
    return Feature_1540859192__private_featureState & 1;
  }
  else
  {
    return Feature_1540859192__private_IsEnabledFallback(Feature_1540859192__private_featureState, 3);
  }
}
