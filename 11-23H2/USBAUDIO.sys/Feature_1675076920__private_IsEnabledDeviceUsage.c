/*
 * XREFs of Feature_1675076920__private_IsEnabledDeviceUsage
 * Callers:
 *     TopologyPUPrologic
 *     TopologyPUUpDownMix
 * Callees:
 *     Feature_1675076920__private_IsEnabledFallback
 */

__int64 Feature_1675076920__private_IsEnabledDeviceUsage()
{
  if ( (Feature_1675076920__private_featureState & 0x10) != 0 )
  {
    return Feature_1675076920__private_featureState & 1;
  }
  else
  {
    return Feature_1675076920__private_IsEnabledFallback(Feature_1675076920__private_featureState, 3);
  }
}
