/*
 * XREFs of PathMakePretty @ 0x1802D43F0
 * Callers:
 *     ?_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z @ 0x18042E334 (-_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z.c)
 * Callees:
 *     SHGetSetSettings @ 0x1800BA290 (SHGetSetSettings.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

BOOL __fastcall PathMakePretty(LPWSTR pszPath)
{
  struct $D321FDA48A4D82B6F6ABB6499405B63E v3; // [rsp+20h] [rbp-38h] BYREF

  SHGetSetSettings(&v3, 0x800u, 0);
  return (*(_WORD *)&v3 & 0x100) == 0 && PathMakePrettyW(pszPath);
}
