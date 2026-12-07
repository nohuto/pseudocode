/*
 * XREFs of Feature_1875349816__private_IsEnabledDeviceUsage
 * Callers:
 *     BiConvertBootEnvironmentDeviceToNt
 * Callees:
 *     Feature_1875349816__private_IsEnabledFallback
 */

__int64 Feature_1875349816__private_IsEnabledDeviceUsage()
{
  if ( (Feature_1875349816__private_featureState & 0x10) != 0 )
  {
    return Feature_1875349816__private_featureState & 1;
  }
  else
  {
    return Feature_1875349816__private_IsEnabledFallback((unsigned int)Feature_1875349816__private_featureState, 3u);
  }
}
