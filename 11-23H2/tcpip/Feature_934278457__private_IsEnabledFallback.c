/*
 * XREFs of Feature_934278457__private_IsEnabledFallback @ 0x1C00D3BF4
 * Callers:
 *     Feature_934278457__private_IsEnabledDeviceUsage @ 0x1C00D3BBC (Feature_934278457__private_IsEnabledDeviceUsage.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x1C00D3234 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_934278457__private_IsEnabledFallback(__int64 a1, int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_934278457__private_descriptor);
}
