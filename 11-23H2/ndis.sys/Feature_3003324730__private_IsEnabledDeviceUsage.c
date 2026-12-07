/*
 * XREFs of Feature_3003324730__private_IsEnabledDeviceUsage
 * Callers:
 *     ndisDispatchRequest
 * Callees:
 *     Feature_3003324730__private_IsEnabledFallback
 */

__int64 Feature_3003324730__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3003324730__private_featureState & 0x10) != 0 )
  {
    return Feature_3003324730__private_featureState & 1;
  }
  else
  {
    return Feature_3003324730__private_IsEnabledFallback((unsigned int)Feature_3003324730__private_featureState, 3);
  }
}
