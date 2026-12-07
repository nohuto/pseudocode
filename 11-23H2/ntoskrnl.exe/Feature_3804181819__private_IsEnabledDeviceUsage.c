/*
 * XREFs of Feature_3804181819__private_IsEnabledDeviceUsage
 * Callers:
 *     KiIsTsaPresent
 * Callees:
 *     Feature_3804181819__private_IsEnabledFallback
 */

__int64 Feature_3804181819__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3804181819__private_featureState & 0x10) != 0 )
  {
    return Feature_3804181819__private_featureState & 1;
  }
  else
  {
    return Feature_3804181819__private_IsEnabledFallback((unsigned int)Feature_3804181819__private_featureState, 3u);
  }
}
