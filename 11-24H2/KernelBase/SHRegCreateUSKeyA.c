/*
 * XREFs of SHRegCreateUSKeyA @ 0x18012E5D0
 * Callers:
 *     SHRegSetUSValueA @ 0x18013A0F0 (SHRegSetUSValueA.c)
 * Callees:
 *     MultiByteToWideChar @ 0x180015E80 (MultiByteToWideChar.c)
 *     SHRegCreateUSKeyW @ 0x1800A8C40 (SHRegCreateUSKeyW.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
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
    return NtCurrentTeb()->LastErrorValue;
}
