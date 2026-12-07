/*
 * XREFs of Shell_GetCachedImageIndexA
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     Shell_GetCachedImageIndexW
 */

int __stdcall Shell_GetCachedImageIndexA(LPCSTR pszIconPath, int iIconIndex, UINT uIconFlags)
{
  WCHAR pwszDst[264]; // [rsp+20h] [rbp-228h] BYREF

  SHAnsiToUnicode(pszIconPath, pwszDst, 260);
  return Shell_GetCachedImageIndexW(pwszDst, iIconIndex, uIconFlags);
}
