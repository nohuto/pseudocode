/*
 * XREFs of Feature_1474291000__private_IsEnabledFallback
 * Callers:
 *     Feature_1474291000__private_IsEnabledDeviceUsage
 * Callees:
 *     wil_details_IsEnabledFallback
 */

__int64 __fastcall Feature_1474291000__private_IsEnabledFallback(__int64 a1, int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_1474291000__private_descriptor);
}
