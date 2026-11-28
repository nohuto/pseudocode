/*
 * XREFs of Feature_815053113__private_IsEnabledFallback @ 0x1C003765C
 * Callers:
 *     Feature_815053113__private_IsEnabledDeviceUsage @ 0x1C0037624 (Feature_815053113__private_IsEnabledDeviceUsage.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x1C00374E8 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_815053113__private_IsEnabledFallback(__int64 a1, int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_815053113__private_descriptor);
}
