/*
 * XREFs of PathCchAddBackslashEx @ 0x1800A3510
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall PathCchAddBackslashEx(PWSTR pszPath, size_t cchPath, PWSTR *ppszEnd, size_t *pcchRemaining)
{
  size_t v5; // rax
  size_t v7; // rdx
  WCHAR *v8; // rsi
  __int64 v9; // r10
  size_t v10; // r8
  WCHAR *v11; // rcx
  __int64 v12; // r11
  WCHAR v13; // ax
  WCHAR *v14; // rax
  HRESULT v15; // ecx
  __int64 v16; // rax

  if ( ppszEnd )
    *ppszEnd = 0LL;
  if ( pcchRemaining )
    *pcchRemaining = 0LL;
  v5 = -1LL;
  do
    ++v5;
  while ( pszPath[v5] );
  if ( v5 >= cchPath )
    return -2147024774;
  v7 = cchPath - v5;
  v8 = &pszPath[v5];
  if ( !v5 || *(v8 - 1) == 92 )
  {
    v15 = 1;
  }
  else
  {
    v9 = 2147483646LL;
    if ( v7 - 1 > 0x7FFFFFFE )
    {
      v15 = -2147024809;
      if ( v7 )
        *v8 = 0;
    }
    else
    {
      v10 = v7;
      v11 = &pszPath[v5];
      v12 = 0LL;
      do
      {
        if ( !v9 )
          break;
        v13 = *(WCHAR *)((char *)v11 + (char *)L"\\" - (char *)v8);
        if ( !v13 )
          break;
        *v11 = v13;
        --v9;
        ++v11;
        ++v12;
        --v10;
      }
      while ( v10 );
      v14 = v11 - 1;
      if ( v10 )
        v14 = v11;
      v15 = -2147024774;
      if ( v10 )
        v15 = 0;
      *v14 = 0;
      v16 = v12 - 1;
      if ( v10 )
        v16 = v12;
      v7 -= v16;
      v8 += v16;
    }
    if ( v15 < 0 )
      return v15;
  }
  if ( ppszEnd )
    *ppszEnd = v8;
  if ( pcchRemaining )
    *pcchRemaining = v7;
  return v15;
}
