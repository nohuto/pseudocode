/*
 * XREFs of Feature_4058244411__private_IsEnabledFallback @ 0x1C00D48F0
 * Callers:
 *     Feature_4058244411__private_IsEnabledDeviceUsage @ 0x1C00D48B8 (Feature_4058244411__private_IsEnabledDeviceUsage.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x1C00D3234 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_4058244411__private_IsEnabledFallback(__int64 a1, int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_4058244411__private_descriptor);
}
