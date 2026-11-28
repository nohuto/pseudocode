/*
 * XREFs of SHRegDeleteUSValueA @ 0x180134AC0
 * Callers:
 *     <none>
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     MultiByteToWideChar @ 0x180034DD0 (MultiByteToWideChar.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1801347D8 @ 0x1801347D8 (sub_1801347D8.c)
 */

LSTATUS __stdcall SHRegDeleteUSValueA(HUSKEY hUSKey, LPCSTR pszValue, SHREGDEL_FLAGS delRegFlags)
{
  WCHAR WideCharStr[256]; // [rsp+30h] [rbp-218h] BYREF

  if ( MultiByteToWideChar(0, 0, pszValue, -1, WideCharStr, 256) )
    return sub_1801347D8((__int64)hUSKey, WideCharStr, delRegFlags, 0);
  else
    return GetLastError();
}
