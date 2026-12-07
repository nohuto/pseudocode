/*
 * XREFs of Feature_2343539001__private_IsEnabledDeviceUsage
 * Callers:
 *     BiConvertBootEnvironmentDeviceToNt
 * Callees:
 *     Feature_2343539001__private_IsEnabledFallback
 */

__int64 Feature_2343539001__private_IsEnabledDeviceUsage()
{
  if ( (Feature_2343539001__private_featureState & 0x10) != 0 )
  {
    return Feature_2343539001__private_featureState & 1;
  }
  else
  {
    return Feature_2343539001__private_IsEnabledFallback((unsigned int)Feature_2343539001__private_featureState, 3u);
  }
}
