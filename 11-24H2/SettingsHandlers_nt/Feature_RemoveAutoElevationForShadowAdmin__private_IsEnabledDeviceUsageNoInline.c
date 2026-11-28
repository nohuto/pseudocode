/*
 * XREFs of Feature_RemoveAutoElevationForShadowAdmin__private_IsEnabledDeviceUsageNoInline @ 0x1802AC89C
 * Callers:
 *     LUAGetUACPromptPolicy @ 0x1802AC924 (LUAGetUACPromptPolicy.c)
 * Callees:
 *     <none>
 */

__int64 Feature_RemoveAutoElevationForShadowAdmin__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_RemoveAutoElevationForShadowAdmin__private_featureState & 0x10) != 0 )
    return Feature_RemoveAutoElevationForShadowAdmin__private_featureState & 1;
  else
    return Feature_RemoveAutoElevationForShadowAdmin__private_IsEnabledFallback(
             (unsigned int)Feature_RemoveAutoElevationForShadowAdmin__private_featureState,
             3LL);
}
