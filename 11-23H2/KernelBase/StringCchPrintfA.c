/*
 * XREFs of StringCchPrintfA @ 0x18013FF64
 * Callers:
 *     GetDateFormatA @ 0x1800AADD0 (GetDateFormatA.c)
 *     GetTimeFormatA @ 0x1800AAED0 (GetTimeFormatA.c)
 * Callees:
 *     <none>
 */

HRESULT StringCchPrintfA(STRSAFE_LPSTR pszDest, size_t cchDest, STRSAFE_LPCSTR pszFormat, ...)
{
  HRESULT v4; // ebx
  size_t v5; // rdi
  int v6; // eax
  va_list ArgList; // [rsp+58h] [rbp+20h] BYREF

  va_start(ArgList, pszFormat);
  if ( cchDest - 1 <= 0x7FFFFFFE )
  {
    v5 = cchDest - 1;
    v4 = 0;
    v6 = _vsnprintf(pszDest, cchDest - 1, pszFormat, ArgList);
    if ( v6 < 0 || v6 > v5 )
    {
      pszDest[v5] = 0;
      return -2147024774;
    }
    else if ( v6 == v5 )
    {
      pszDest[v5] = 0;
    }
  }
  else
  {
    v4 = -2147024809;
    if ( cchDest )
      *pszDest = 0;
  }
  return v4;
}
