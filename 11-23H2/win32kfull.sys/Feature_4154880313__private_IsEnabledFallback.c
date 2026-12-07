/*
 * XREFs of Feature_4154880313__private_IsEnabledFallback
 * Callers:
 *     Feature_4154880313__private_IsEnabledDeviceUsage
 * Callees:
 *     wil_details_IsEnabledFallback
 */

__int64 __fastcall Feature_4154880313__private_IsEnabledFallback(__int64 a1, int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_4154880313__private_descriptor);
}
