/*
 * XREFs of Feature_3372634426__private_IsEnabledFallback
 * Callers:
 *     Feature_3372634426__private_IsEnabledDeviceUsage
 * Callees:
 *     wil_details_IsEnabledFallback
 */

__int64 __fastcall Feature_3372634426__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_3372634426__private_descriptor, 0LL);
}
