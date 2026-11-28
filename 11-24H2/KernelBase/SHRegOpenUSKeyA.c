/*
 * XREFs of SHRegOpenUSKeyA @ 0x1800AA3E0
 * Callers:
 *     SHRegGetUSValueA @ 0x1800AA2B0 (SHRegGetUSValueA.c)
 * Callees:
 *     MultiByteToWideChar @ 0x180015E80 (MultiByteToWideChar.c)
 *     SHRegOpenUSKeyW @ 0x1800AAB40 (SHRegOpenUSKeyW.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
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
    return NtCurrentTeb()->LastErrorValue;
}
