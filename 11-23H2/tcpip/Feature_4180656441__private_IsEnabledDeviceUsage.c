/*
 * XREFs of Feature_4180656441__private_IsEnabledDeviceUsage @ 0x1C00D41E8
 * Callers:
 *     Ipv4pReceiveRoutingHeader @ 0x1C01B1830 (Ipv4pReceiveRoutingHeader.c)
 * Callees:
 *     Feature_4180656441__private_IsEnabledFallback @ 0x1C00D4220 (Feature_4180656441__private_IsEnabledFallback.c)
 */

__int64 Feature_4180656441__private_IsEnabledDeviceUsage()
{
  if ( (Feature_4180656441__private_featureState & 0x10) != 0 )
    return Feature_4180656441__private_featureState & 1;
  else
    return Feature_4180656441__private_IsEnabledFallback((unsigned int)Feature_4180656441__private_featureState, 3LL);
}
