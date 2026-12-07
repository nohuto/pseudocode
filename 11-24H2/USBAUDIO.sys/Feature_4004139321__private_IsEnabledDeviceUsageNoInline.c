/*
 * XREFs of Feature_4004139321__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     TopologyCountComponents
 * Callees:
 *     Feature_4004139321__private_IsEnabledFallback
 */

__int64 Feature_4004139321__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_4004139321__private_featureState & 0x10) != 0 )
  {
    return Feature_4004139321__private_featureState & 1;
  }
  else
  {
    return Feature_4004139321__private_IsEnabledFallback(Feature_4004139321__private_featureState, 3);
  }
}
