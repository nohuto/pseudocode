/*
 * XREFs of Feature_RemoveAutoElevationForShadowAdmin__private_IsEnabledFallback @ 0x1802AC8CC
 * Callers:
 *     Feature_RemoveAutoElevationForShadowAdmin__private_IsEnabledDeviceUsageNoInline @ 0x1802AC89C (Feature_RemoveAutoElevationForShadowAdmin__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Feature_RemoveAutoElevationForShadowAdmin__private_IsEnabledFallback(__int64 a1, __int64 a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_RemoveAutoElevationForShadowAdmin__private_descriptor);
}
