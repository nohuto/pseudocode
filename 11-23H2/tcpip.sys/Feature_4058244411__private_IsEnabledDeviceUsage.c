/*
 * XREFs of Feature_4058244411__private_IsEnabledDeviceUsage
 * Callers:
 *     FseProcessIncomingMessages
 * Callees:
 *     Feature_4058244411__private_IsEnabledFallback
 */

__int64 Feature_4058244411__private_IsEnabledDeviceUsage()
{
  if ( (Feature_4058244411__private_featureState & 0x10) != 0 )
  {
    return Feature_4058244411__private_featureState & 1;
  }
  else
  {
    return Feature_4058244411__private_IsEnabledFallback((unsigned int)Feature_4058244411__private_featureState, 3);
  }
}
