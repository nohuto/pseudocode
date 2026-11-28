/*
 * XREFs of Feature_3900163386__private_IsEnabledFallback @ 0x1C00D412C
 * Callers:
 *     Feature_3900163386__private_IsEnabledDeviceUsage @ 0x1C00D40F4 (Feature_3900163386__private_IsEnabledDeviceUsage.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x1C00D3234 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_3900163386__private_IsEnabledFallback(__int64 a1, int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_3900163386__private_descriptor);
}
