/*
 * XREFs of Feature_3068855611__private_IsEnabledFallback @ 0x1C00D3C64
 * Callers:
 *     Feature_3068855611__private_IsEnabledDeviceUsage @ 0x1C00D3C2C (Feature_3068855611__private_IsEnabledDeviceUsage.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x1C00D3234 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_3068855611__private_IsEnabledFallback(__int64 a1, int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_3068855611__private_descriptor);
}
