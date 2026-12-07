/*
 * XREFs of Feature_3068855611__private_IsEnabledDeviceUsage
 * Callers:
 *     IpGetAllRouteParameters
 *     IppValidateSetAllRouteParameters
 * Callees:
 *     Feature_3068855611__private_IsEnabledFallback
 */

__int64 Feature_3068855611__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3068855611__private_featureState & 0x10) != 0 )
  {
    return Feature_3068855611__private_featureState & 1;
  }
  else
  {
    return Feature_3068855611__private_IsEnabledFallback((unsigned int)Feature_3068855611__private_featureState, 3);
  }
}
