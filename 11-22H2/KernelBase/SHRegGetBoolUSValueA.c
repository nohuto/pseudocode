/*
 * XREFs of SHRegGetBoolUSValueA @ 0x180134B60
 * Callers:
 *     <none>
 * Callees:
 *     MultiByteToWideChar @ 0x180034DD0 (MultiByteToWideChar.c)
 *     SHRegGetBoolUSValueW @ 0x180056EB0 (SHRegGetBoolUSValueW.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

BOOL __stdcall SHRegGetBoolUSValueA(LPCSTR pszSubKey, LPCSTR pszValue, BOOL fIgnoreHKCU, BOOL fDefault)
{
  WCHAR pszValuea[256]; // [rsp+30h] [rbp-428h] BYREF
  WCHAR WideCharStr[256]; // [rsp+230h] [rbp-228h] BYREF

  if ( MultiByteToWideChar(0, 0, pszSubKey, -1, WideCharStr, 256)
    && MultiByteToWideChar(0, 0, pszValue, -1, pszValuea, 256) )
  {
    return SHRegGetBoolUSValueW(WideCharStr, pszValuea, fIgnoreHKCU, fDefault);
  }
  return fDefault;
}
