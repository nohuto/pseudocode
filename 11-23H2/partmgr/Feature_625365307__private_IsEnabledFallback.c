/*
 * XREFs of Feature_625365307__private_IsEnabledFallback @ 0x1C000B530
 * Callers:
 *     Feature_625365307__private_IsEnabledDeviceUsage @ 0x1C000B4F8 (Feature_625365307__private_IsEnabledDeviceUsage.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x1C000BD0C (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_625365307__private_IsEnabledFallback(__int64 a1, __int64 a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_625365307__private_descriptor);
}
