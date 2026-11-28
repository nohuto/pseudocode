/*
 * XREFs of SHRegDeleteUSValueA @ 0x1800FEDC0
 * Callers:
 *     <none>
 * Callees:
 *     MultiByteToWideChar @ 0x18004BDD0 (MultiByteToWideChar.c)
 *     GetLastError @ 0x180052D80 (GetLastError.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     ?_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z @ 0x1800FEAD8 (-_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z.c)
 */

LSTATUS __stdcall SHRegDeleteUSValueA(HUSKEY hUSKey, LPCSTR pszValue, SHREGDEL_FLAGS delRegFlags)
{
  WCHAR WideCharStr[256]; // [rsp+30h] [rbp-218h] BYREF

  if ( MultiByteToWideChar(0, 0, pszValue, -1, WideCharStr, 256) )
    return _PrivDeleteUSKeyOrValueW((HKEY *)hUSKey, WideCharStr, delRegFlags, 0);
  else
    return GetLastError();
}
