/*
 * XREFs of Feature_629039417__private_IsEnabledFallback @ 0x1C000DCB0
 * Callers:
 *     Feature_629039417__private_IsEnabledDeviceUsage @ 0x1C000DC78 (Feature_629039417__private_IsEnabledDeviceUsage.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x1C000DA94 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_629039417__private_IsEnabledFallback(__int64 a1, int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_629039417__private_descriptor);
}
