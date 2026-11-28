/*
 * XREFs of SHRegCreateUSKeyA @ 0x1800FEC60
 * Callers:
 *     SHRegSetUSValueA @ 0x180114A60 (SHRegSetUSValueA.c)
 * Callees:
 *     MultiByteToWideChar @ 0x18004BDD0 (MultiByteToWideChar.c)
 *     GetLastError @ 0x180052D80 (GetLastError.c)
 *     SHRegCreateUSKeyW @ 0x18007DBF0 (SHRegCreateUSKeyW.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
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
