/*
 * XREFs of Feature_4180656441__private_IsEnabledFallback @ 0x1C00D4220
 * Callers:
 *     Feature_4180656441__private_IsEnabledDeviceUsage @ 0x1C00D41E8 (Feature_4180656441__private_IsEnabledDeviceUsage.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x1C00D3234 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_4180656441__private_IsEnabledFallback(__int64 a1, int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_4180656441__private_descriptor);
}
