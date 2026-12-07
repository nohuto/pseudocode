/*
 * XREFs of Feature_3081474363__private_IsEnabledDeviceUsage
 * Callers:
 *     BiConvertBootEnvironmentDeviceToNt
 * Callees:
 *     Feature_3081474363__private_IsEnabledFallback
 */

__int64 Feature_3081474363__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3081474363__private_featureState & 0x10) != 0 )
  {
    return Feature_3081474363__private_featureState & 1;
  }
  else
  {
    return Feature_3081474363__private_IsEnabledFallback((unsigned int)Feature_3081474363__private_featureState, 3u);
  }
}
