/*
 * XREFs of Feature_4021784890__private_IsEnabledDeviceUsage
 * Callers:
 *     BiConvertBootEnvironmentDeviceToNt
 * Callees:
 *     Feature_4021784890__private_IsEnabledFallback
 */

__int64 Feature_4021784890__private_IsEnabledDeviceUsage()
{
  if ( (Feature_4021784890__private_featureState & 0x10) != 0 )
  {
    return Feature_4021784890__private_featureState & 1;
  }
  else
  {
    return Feature_4021784890__private_IsEnabledFallback((unsigned int)Feature_4021784890__private_featureState, 3u);
  }
}
