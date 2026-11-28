/*
 * XREFs of ExtractIconA @ 0x1802475B0
 * Callers:
 *     <none>
 * Callees:
 *     ExtractIconW @ 0x180062040 (ExtractIconW.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

HICON __stdcall ExtractIconA(HINSTANCE hInst, LPCSTR pszExeFileName, UINT nIconIndex)
{
  HICON result; // rax
  WCHAR pwszDst[264]; // [rsp+20h] [rbp-228h] BYREF

  result = 0LL;
  if ( pszExeFileName )
  {
    SHAnsiToUnicode(pszExeFileName, pwszDst, 260);
    return ExtractIconW(hInst, pwszDst, nIconIndex);
  }
  return result;
}
