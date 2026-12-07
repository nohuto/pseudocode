/*
 * XREFs of Feature_1027309883__private_IsEnabledDeviceUsage
 * Callers:
 *     HUBDTX_CacheBillboardInfo
 * Callees:
 *     Feature_1027309883__private_IsEnabledFallback
 */

__int64 Feature_1027309883__private_IsEnabledDeviceUsage()
{
  if ( (Feature_1027309883__private_featureState & 0x10) != 0 )
  {
    return Feature_1027309883__private_featureState & 1;
  }
  else
  {
    return Feature_1027309883__private_IsEnabledFallback(Feature_1027309883__private_featureState, 3);
  }
}
