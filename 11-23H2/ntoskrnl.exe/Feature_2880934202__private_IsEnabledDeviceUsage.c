/*
 * XREFs of Feature_2880934202__private_IsEnabledDeviceUsage
 * Callers:
 *     BiConvertBootEnvironmentDeviceToNt
 * Callees:
 *     Feature_2880934202__private_IsEnabledFallback
 */

__int64 Feature_2880934202__private_IsEnabledDeviceUsage()
{
  if ( (Feature_2880934202__private_featureState & 0x10) != 0 )
  {
    return Feature_2880934202__private_featureState & 1;
  }
  else
  {
    return Feature_2880934202__private_IsEnabledFallback((unsigned int)Feature_2880934202__private_featureState, 3u);
  }
}
