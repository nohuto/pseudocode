/*
 * XREFs of Feature_4180656441__private_IsEnabledDeviceUsage
 * Callers:
 *     Ipv4pReceiveRoutingHeader
 * Callees:
 *     Feature_4180656441__private_IsEnabledFallback
 */

__int64 Feature_4180656441__private_IsEnabledDeviceUsage()
{
  if ( (Feature_4180656441__private_featureState & 0x10) != 0 )
  {
    return Feature_4180656441__private_featureState & 1;
  }
  else
  {
    return Feature_4180656441__private_IsEnabledFallback((unsigned int)Feature_4180656441__private_featureState, 3);
  }
}
