/*
 * XREFs of Feature_1486491962__private_IsEnabledFallback
 * Callers:
 *     Feature_1486491962__private_IsEnabledNoReporting
 * Callees:
 *     wil_details_IsEnabledFallback
 */

__int64 __fastcall Feature_1486491962__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_1486491962__private_descriptor, 0LL);
}
