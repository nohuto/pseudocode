/*
 * XREFs of Feature_3676882235__private_IsEnabledFallback @ 0x1C0037618
 * Callers:
 *     Feature_3676882235__private_IsEnabledDeviceUsage @ 0x1C00375E0 (Feature_3676882235__private_IsEnabledDeviceUsage.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x1C00374F8 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_3676882235__private_IsEnabledFallback(__int64 a1, int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_3676882235__private_descriptor);
}
