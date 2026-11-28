/*
 * XREFs of SHRegOpenUSKeyA @ 0x180057480
 * Callers:
 *     SHRegGetUSValueA @ 0x180056CB0 (SHRegGetUSValueA.c)
 * Callees:
 *     SHRegOpenUSKeyW @ 0x180021190 (SHRegOpenUSKeyW.c)
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     MultiByteToWideChar @ 0x180034DD0 (MultiByteToWideChar.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

LSTATUS __stdcall SHRegOpenUSKeyA(
        LPCSTR pszPath,
        REGSAM samDesired,
        HUSKEY hRelativeUSKey,
        PHUSKEY phNewUSKey,
        BOOL fIgnoreHKCU)
{
  WCHAR WideCharStr[256]; // [rsp+30h] [rbp-228h] BYREF

  if ( MultiByteToWideChar(0, 0, pszPath, -1, WideCharStr, 256) )
    return SHRegOpenUSKeyW(WideCharStr, samDesired, hRelativeUSKey, phNewUSKey, fIgnoreHKCU);
  else
    return GetLastError();
}
