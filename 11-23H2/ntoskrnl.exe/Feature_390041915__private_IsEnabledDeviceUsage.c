/*
 * XREFs of Feature_390041915__private_IsEnabledDeviceUsage
 * Callers:
 *     BiConvertBootEnvironmentDeviceToNt
 * Callees:
 *     Feature_390041915__private_IsEnabledFallback
 */

__int64 Feature_390041915__private_IsEnabledDeviceUsage()
{
  if ( (Feature_390041915__private_featureState & 0x10) != 0 )
  {
    return Feature_390041915__private_featureState & 1;
  }
  else
  {
    return Feature_390041915__private_IsEnabledFallback((unsigned int)Feature_390041915__private_featureState, 3u);
  }
}
