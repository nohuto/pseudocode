/*
 * XREFs of Feature_ShadowAdmin__private_IsEnabledFallback @ 0x180036C2C
 * Callers:
 *     Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline @ 0x180036BFC (Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Feature_ShadowAdmin__private_IsEnabledFallback(__int64 a1, __int64 a2)
{
  return wil_details_IsEnabledFallback(a1, a2);
}
