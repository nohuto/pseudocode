/*
 * XREFs of Feature_2546361658__private_IsEnabledFallback
 * Callers:
 *     Feature_2546361658__private_IsEnabledDeviceUsage
 * Callees:
 *     wil_details_IsEnabledFallback
 */

__int64 __fastcall Feature_2546361658__private_IsEnabledFallback(__int64 a1, int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_2546361658__private_descriptor);
}
