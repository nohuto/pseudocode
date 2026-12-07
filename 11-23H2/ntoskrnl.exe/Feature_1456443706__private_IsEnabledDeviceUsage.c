/*
 * XREFs of Feature_1456443706__private_IsEnabledDeviceUsage
 * Callers:
 *     BiConvertBootEnvironmentDeviceToNt
 * Callees:
 *     Feature_1456443706__private_IsEnabledFallback
 */

__int64 Feature_1456443706__private_IsEnabledDeviceUsage()
{
  if ( (Feature_1456443706__private_featureState & 0x10) != 0 )
  {
    return Feature_1456443706__private_featureState & 1;
  }
  else
  {
    return Feature_1456443706__private_IsEnabledFallback((unsigned int)Feature_1456443706__private_featureState, 3u);
  }
}
