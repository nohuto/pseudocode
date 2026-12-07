/*
 * XREFs of Feature_500846904__private_IsEnabledDeviceUsage
 * Callers:
 *     HUBFDO_IoctlCyclePort
 * Callees:
 *     Feature_500846904__private_IsEnabledFallback
 */

__int64 Feature_500846904__private_IsEnabledDeviceUsage()
{
  if ( (Feature_500846904__private_featureState & 0x10) != 0 )
  {
    return Feature_500846904__private_featureState & 1;
  }
  else
  {
    return Feature_500846904__private_IsEnabledFallback(Feature_500846904__private_featureState, 3);
  }
}
