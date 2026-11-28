/*
 * XREFs of StringCbCopyExW @ 0x180125B64
 * Callers:
 *     CreateProcessInternalW @ 0x18006B760 (CreateProcessInternalW.c)
 *     BuildAppExecutionAliasCommandLine @ 0x18019087C (BuildAppExecutionAliasCommandLine.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCbCopyExW(
        STRSAFE_LPWSTR pszDest,
        size_t cbDest,
        STRSAFE_LPCWSTR pszSrc,
        STRSAFE_LPWSTR *ppszDestEnd,
        size_t *pcbRemaining,
        DWORD dwFlags)
{
  size_t v6; // r9
  STRSAFE_LPWSTR v9; // r10
  HRESULT result; // eax
  STRSAFE_LPCWSTR v11; // r8
  size_t v12; // rdx
  signed __int64 v13; // r8
  wchar_t v14; // ax
  STRSAFE_LPWSTR v15; // rax

  v6 = cbDest >> 1;
  v9 = pszDest;
  if ( (pszDest || !v6) && v6 <= 0x7FFFFFFF )
  {
    v11 = &word_1802A37D8;
    if ( pszSrc )
      v11 = pszSrc;
    result = 0;
    if ( v6 )
    {
      v12 = cbDest >> 1;
      v13 = (char *)v11 - (char *)pszDest;
      do
      {
        if ( !(2147483646 - v6 + v12) )
          break;
        v14 = *(STRSAFE_LPWSTR)((char *)pszDest + v13);
        if ( !v14 )
          break;
        *pszDest++ = v14;
        --v12;
      }
      while ( v12 );
      v15 = pszDest - 1;
      if ( v12 )
        v15 = pszDest;
      *v15 = 0;
      result = v12 == 0 ? 0x8007007A : 0;
    }
    else
    {
      if ( !*v11 )
        return result;
      result = pszDest != 0LL ? -2147024774 : -2147024809;
    }
    if ( result < 0 && cbDest && v6 )
      *v9 = 0;
  }
  else
  {
    result = -2147024809;
    *pszDest = 0;
  }
  return result;
}
