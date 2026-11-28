/*
 * XREFs of sub_1800F1238 @ 0x1800F1238
 * Callers:
 *     sub_1800EE4BC @ 0x1800EE4BC (sub_1800EE4BC.c)
 * Callees:
 *     RegOpenKeyExW @ 0x18002FA60 (RegOpenKeyExW.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800EE39C @ 0x1800EE39C (sub_1800EE39C.c)
 *     sub_1800FD3C0 @ 0x1800FD3C0 (sub_1800FD3C0.c)
 */

__int64 __fastcall sub_1800F1238(HKEY hKey, __int64 a2, wchar_t *a3, HKEY *a4)
{
  LSTATUS v6; // eax
  HKEY phkResult; // [rsp+30h] [rbp-228h] BYREF
  WCHAR SubKey[256]; // [rsp+40h] [rbp-218h] BYREF
  void *retaddr; // [rsp+258h] [rbp+0h]

  *a4 = 0LL;
  sub_1800EE39C((__int64)hKey, (int)a3, a3, SubKey);
  phkResult = 0LL;
  v6 = RegOpenKeyExW(hKey, SubKey, 0, 0x20019u, &phkResult);
  if ( v6 != 2 )
  {
    if ( v6 < 0 )
      return sub_1800FD3C0(retaddr, 300LL, "FC\\fc_utilities.h", (unsigned int)v6);
    *a4 = phkResult;
  }
  return 0LL;
}
