/*
 * XREFs of StrStrNIW @ 0x180108050
 * Callers:
 *     <none>
 * Callees:
 *     lstrlenW @ 0x18000AED0 (lstrlenW.c)
 *     StrCmpNIW @ 0x180039E30 (StrCmpNIW.c)
 *     StrChrNIW @ 0x180108100 (StrChrNIW.c)
 */

PWSTR __stdcall StrStrNIW(PCWSTR pszFirst, PCWSTR pszSrch, UINT cchMax)
{
  __int64 v3; // rbx
  const WCHAR *v5; // rdi
  int v6; // eax
  WCHAR v7; // r14
  const WCHAR *v8; // r15
  unsigned int v9; // ebp
  const WCHAR *v10; // rax
  WCHAR *v11; // rdi

  v3 = cchMax;
  v5 = pszFirst;
  if ( !pszFirst || !pszSrch )
    return 0LL;
  v6 = lstrlenW(pszSrch);
  v7 = *pszSrch;
  v8 = &v5[v3];
  v9 = v6;
  while ( 1 )
  {
    v10 = StrChrNIW(v5, v7, v3);
    v11 = (WCHAR *)v10;
    if ( !v10 )
      break;
    if ( (unsigned int)v3 < v9 )
      return 0LL;
    if ( !StrCmpNIW(v10, pszSrch, v9) )
      return v11;
    v5 = v11 + 1;
    v3 = v8 - v5;
  }
  if ( (unsigned int)v3 < v9 )
    return 0LL;
  return v11;
}
