/*
 * XREFs of Feature_2603087160__private_IsEnabledFallback @ 0x1C00D3BA0
 * Callers:
 *     Feature_2603087160__private_IsEnabledDeviceUsage @ 0x1C00D3B68 (Feature_2603087160__private_IsEnabledDeviceUsage.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x1C00D3234 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_2603087160__private_IsEnabledFallback(__int64 a1, int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_2603087160__private_descriptor);
}
