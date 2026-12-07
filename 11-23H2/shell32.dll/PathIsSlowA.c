/*
 * XREFs of PathIsSlowA
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     PathIsSlowW
 */

BOOL __stdcall PathIsSlowA(LPCSTR pszFile, DWORD dwAttr)
{
  WCHAR pwszDst[264]; // [rsp+20h] [rbp-228h] BYREF

  SHAnsiToUnicode(pszFile, pwszDst, 260);
  return PathIsSlowW(pwszDst, dwAttr);
}
