/*
 * XREFs of PathIsSlowA @ 0x1802D40A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     PathIsSlowW @ 0x1802D4110 (PathIsSlowW.c)
 */

BOOL __stdcall PathIsSlowA(LPCSTR pszFile, DWORD dwAttr)
{
  WCHAR pwszDst[264]; // [rsp+20h] [rbp-228h] BYREF

  SHAnsiToUnicode(pszFile, pwszDst, 260);
  return PathIsSlowW(pwszDst, dwAttr);
}
