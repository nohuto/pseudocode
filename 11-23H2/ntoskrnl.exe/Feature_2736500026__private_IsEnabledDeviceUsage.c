/*
 * XREFs of Feature_2736500026__private_IsEnabledDeviceUsage
 * Callers:
 *     CmpPostNotify
 *     NtNotifyChangeMultipleKeys
 * Callees:
 *     Feature_2736500026__private_IsEnabledFallback
 */

__int64 Feature_2736500026__private_IsEnabledDeviceUsage()
{
  if ( (Feature_2736500026__private_featureState & 0x10) != 0 )
  {
    return Feature_2736500026__private_featureState & 1;
  }
  else
  {
    return Feature_2736500026__private_IsEnabledFallback((unsigned int)Feature_2736500026__private_featureState, 3u);
  }
}
