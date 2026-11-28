/*
 * XREFs of Feature_2155403576__private_IsEnabledFallback @ 0x1C00375C4
 * Callers:
 *     Feature_2155403576__private_IsEnabledDeviceUsage @ 0x1C003758C (Feature_2155403576__private_IsEnabledDeviceUsage.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x1C00374F8 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_2155403576__private_IsEnabledFallback(__int64 a1, int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_2155403576__private_descriptor);
}
