/*
 * XREFs of PathMakePretty
 * Callers:
 *     ?_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z
 * Callees:
 *     __security_check_cookie
 *     SHGetSetSettings
 */

BOOL __fastcall PathMakePretty(LPWSTR pszPath)
{
  struct $D321FDA48A4D82B6F6ABB6499405B63E v3; // [rsp+20h] [rbp-38h] BYREF

  SHGetSetSettings(&v3, 0x800u, 0);
  return (*(_WORD *)&v3 & 0x100) == 0 && PathMakePrettyW(pszPath);
}
