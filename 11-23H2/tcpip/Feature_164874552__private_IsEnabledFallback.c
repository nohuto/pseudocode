/*
 * XREFs of Feature_164874552__private_IsEnabledFallback @ 0x1C00D40D8
 * Callers:
 *     Feature_164874552__private_IsEnabledDeviceUsage @ 0x1C00D40A0 (Feature_164874552__private_IsEnabledDeviceUsage.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x1C00D3234 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_164874552__private_IsEnabledFallback(__int64 a1, int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_164874552__private_descriptor);
}
