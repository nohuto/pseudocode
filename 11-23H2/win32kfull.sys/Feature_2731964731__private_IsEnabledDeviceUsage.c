/*
 * XREFs of Feature_2731964731__private_IsEnabledDeviceUsage
 * Callers:
 *     NtGdiXLATEOBJ_cGetPalette
 * Callees:
 *     Feature_2731964731__private_IsEnabledFallback
 */

__int64 Feature_2731964731__private_IsEnabledDeviceUsage()
{
  if ( (Feature_2731964731__private_featureState & 0x10) != 0 )
  {
    return Feature_2731964731__private_featureState & 1;
  }
  else
  {
    return Feature_2731964731__private_IsEnabledFallback((unsigned int)Feature_2731964731__private_featureState, 3);
  }
}
