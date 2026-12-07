/*
 * XREFs of RIMIsInputUsagePresent
 * Callers:
 *     RIMCreatePointerDeviceInfo
 *     RIMPopulatePointerDevice
 * Callees:
 *     __security_check_cookie
 *     memset
 *     rimHidP_GetSpecificValueCaps
 */

_BOOL8 __fastcall RIMIsInputUsagePresent(__int64 a1, __int64 a2, unsigned __int16 a3)
{
  __int16 v6[8]; // [rsp+40h] [rbp-78h] BYREF
  _BYTE v7[80]; // [rsp+50h] [rbp-68h] BYREF

  v6[0] = 1;
  memset(v7, 0, 0x48uLL);
  return (int)rimHidP_GetSpecificValueCaps(0LL, 0xDu, 0, a3, (__int64)v7, (__int64)v6, a1) >= 0;
}
