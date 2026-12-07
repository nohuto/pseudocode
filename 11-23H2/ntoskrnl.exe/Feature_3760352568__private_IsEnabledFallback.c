/*
 * XREFs of Feature_3760352568__private_IsEnabledFallback
 * Callers:
 *     Feature_3760352568__private_IsEnabledDeviceUsage
 * Callees:
 *     wil_details_IsEnabledFallback
 */

__int64 __fastcall Feature_3760352568__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_3760352568__private_descriptor);
}
