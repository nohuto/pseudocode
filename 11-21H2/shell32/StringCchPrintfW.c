/*
 * XREFs of StringCchPrintfW @ 0x1801E79B0
 * Callers:
 *     RegenerateUserEnvironment @ 0x1801615F0 (RegenerateUserEnvironment.c)
 *     SHGetSetFlags @ 0x1801E72DC (SHGetSetFlags.c)
 *     SHGetSetIconFileIndex @ 0x1801E77D0 (SHGetSetIconFileIndex.c)
 * Callees:
 *     _vsnwprintf @ 0x18010AAB0 (_vsnwprintf.c)
 */

HRESULT StringCchPrintfW(STRSAFE_LPWSTR pszDest, size_t cchDest, STRSAFE_LPCWSTR pszFormat, ...)
{
  HRESULT v4; // edi
  size_t v5; // rsi
  int v6; // eax
  va_list Args; // [rsp+68h] [rbp+20h] BYREF

  va_start(Args, pszFormat);
  if ( cchDest - 1 <= 0x7FFFFFFE )
  {
    v5 = cchDest - 1;
    v4 = 0;
    v6 = vsnwprintf(pszDest, cchDest - 1, pszFormat, Args);
    if ( v6 < 0 || v6 > v5 )
    {
      v4 = -2147024774;
    }
    else if ( v6 != v5 )
    {
      return v4;
    }
    pszDest[v5] = 0;
    return v4;
  }
  v4 = -2147024809;
  if ( cchDest )
    *pszDest = 0;
  return v4;
}
