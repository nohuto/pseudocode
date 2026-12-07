/*
 * XREFs of ?GetQICacheEntry@@YAHPEBG0PEAUQICACHEENTRY@@@Z
 * Callers:
 *     ?_QueryClassInterfaceAndOrLogData@@YAHPEBG0K0W4QCI_BEHAVIOR@@@Z
 * Callees:
 *     __security_check_cookie
 */

_BOOL8 __fastcall GetQICacheEntry(LPCWSTR lpSubKey, LPCWSTR lpValue, struct QICACHEENTRY *a3)
{
  DWORD v4; // [rsp+40h] [rbp-18h] BYREF

  v4 = 16;
  return RegGetValueW(HKEY_CURRENT_USER, lpSubKey, lpValue, 8u, 0LL, a3, &v4) == 0;
}
