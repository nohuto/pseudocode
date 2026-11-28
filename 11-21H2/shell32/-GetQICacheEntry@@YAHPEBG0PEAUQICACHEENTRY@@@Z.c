/*
 * XREFs of ?GetQICacheEntry@@YAHPEBG0PEAUQICACHEENTRY@@@Z @ 0x1802F4794
 * Callers:
 *     ?_QueryClassInterfaceAndOrLogData@@YAHPEBG0K0W4QCI_BEHAVIOR@@@Z @ 0x180069998 (-_QueryClassInterfaceAndOrLogData@@YAHPEBG0K0W4QCI_BEHAVIOR@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

_BOOL8 __fastcall GetQICacheEntry(LPCWSTR lpSubKey, LPCWSTR lpValue, struct QICACHEENTRY *a3)
{
  DWORD v4; // [rsp+40h] [rbp-18h] BYREF

  v4 = 16;
  return RegGetValueW(HKEY_CURRENT_USER, lpSubKey, lpValue, 8u, 0LL, a3, &v4) == 0;
}
