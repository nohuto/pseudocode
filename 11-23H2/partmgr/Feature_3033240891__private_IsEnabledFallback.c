/*
 * XREFs of Feature_3033240891__private_IsEnabledFallback @ 0x1C000BEF4
 * Callers:
 *     Feature_3033240891__private_IsEnabledDeviceUsage @ 0x1C000BEBC (Feature_3033240891__private_IsEnabledDeviceUsage.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x1C000BD0C (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_3033240891__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_3033240891__private_descriptor);
}
