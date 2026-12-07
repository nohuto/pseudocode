/*
 * XREFs of Feature_303007033__private_IsEnabledDeviceUsage
 * Callers:
 *     ?ConvertToAndFromWideChar@@YAHIPEAGHPEADHH@Z
 * Callees:
 *     Feature_303007033__private_IsEnabledFallback
 */

__int64 Feature_303007033__private_IsEnabledDeviceUsage()
{
  if ( (Feature_303007033__private_featureState & 0x10) != 0 )
  {
    return Feature_303007033__private_featureState & 1;
  }
  else
  {
    return Feature_303007033__private_IsEnabledFallback((unsigned int)Feature_303007033__private_featureState, 3);
  }
}
