/*
 * XREFs of ExtractIconA @ 0x1801E6D00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ExtractIconW @ 0x1801E6D90 (ExtractIconW.c)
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
