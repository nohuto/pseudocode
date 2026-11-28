/*
 * XREFs of Feature_3068855611__private_IsEnabledDeviceUsage @ 0x1C00D3C2C
 * Callers:
 *     IppValidateSetAllRouteParameters @ 0x1C001B9B4 (IppValidateSetAllRouteParameters.c)
 *     IpGetAllRouteParameters @ 0x1C0075980 (IpGetAllRouteParameters.c)
 * Callees:
 *     Feature_3068855611__private_IsEnabledFallback @ 0x1C00D3C64 (Feature_3068855611__private_IsEnabledFallback.c)
 */

__int64 Feature_3068855611__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3068855611__private_featureState & 0x10) != 0 )
    return Feature_3068855611__private_featureState & 1;
  else
    return Feature_3068855611__private_IsEnabledFallback((unsigned int)Feature_3068855611__private_featureState, 3LL);
}
