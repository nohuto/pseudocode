/*
 * XREFs of Feature_138830138__private_IsEnabledDeviceUsage
 * Callers:
 *     NtGdiResizePalette
 * Callees:
 *     Feature_138830138__private_IsEnabledFallback
 */

__int64 Feature_138830138__private_IsEnabledDeviceUsage()
{
  if ( (Feature_138830138__private_featureState & 0x10) != 0 )
  {
    return Feature_138830138__private_featureState & 1;
  }
  else
  {
    return Feature_138830138__private_IsEnabledFallback((unsigned int)Feature_138830138__private_featureState, 3);
  }
}
