/*
 * XREFs of PathIsSlowA @ 0x180285320
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     PathIsSlowW @ 0x180285390 (PathIsSlowW.c)
 */

BOOL __stdcall PathIsSlowA(LPCSTR pszFile, DWORD dwAttr)
{
  WCHAR pwszDst[264]; // [rsp+20h] [rbp-228h] BYREF

  SHAnsiToUnicode(pszFile, pwszDst, 260);
  return PathIsSlowW(pwszDst, dwAttr);
}
