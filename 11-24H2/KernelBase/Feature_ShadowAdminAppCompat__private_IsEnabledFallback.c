/*
 * XREFs of Feature_ShadowAdminAppCompat__private_IsEnabledFallback @ 0x180190EEC
 * Callers:
 *     Feature_ShadowAdminAppCompat__private_IsEnabledDeviceUsageNoInline @ 0x180190EBC (Feature_ShadowAdminAppCompat__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Feature_ShadowAdminAppCompat__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_ShadowAdminAppCompat__private_descriptor);
}
