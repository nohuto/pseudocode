/*
 * XREFs of Feature_ID56287097__private_IsEnabledFallback @ 0x1800FBC8C
 * Callers:
 *     Feature_ID56287097__private_IsEnabledDeviceUsage @ 0x1800FBC64 (Feature_ID56287097__private_IsEnabledDeviceUsage.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Feature_ID56287097__private_IsEnabledFallback(__int64 a1, __int64 a2)
{
  return wil_details_IsEnabledFallback(a1, a2);
}
