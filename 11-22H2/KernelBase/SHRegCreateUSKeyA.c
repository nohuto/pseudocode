/*
 * XREFs of SHRegCreateUSKeyA @ 0x180134960
 * Callers:
 *     SHRegSetUSValueA @ 0x18014E9B0 (SHRegSetUSValueA.c)
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     MultiByteToWideChar @ 0x180034DD0 (MultiByteToWideChar.c)
 *     SHRegCreateUSKeyW @ 0x180082340 (SHRegCreateUSKeyW.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

LSTATUS __stdcall SHRegCreateUSKeyA(
        LPCSTR pszPath,
        REGSAM samDesired,
        HUSKEY hRelativeUSKey,
        PHUSKEY phNewUSKey,
        DWORD dwFlags)
{
  WCHAR WideCharStr[256]; // [rsp+30h] [rbp-228h] BYREF

  if ( MultiByteToWideChar(0, 0, pszPath, -1, WideCharStr, 256) )
    return SHRegCreateUSKeyW(WideCharStr, samDesired, hRelativeUSKey, phNewUSKey, dwFlags);
  else
    return GetLastError();
}
