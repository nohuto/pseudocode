/*
 * XREFs of StrRStrW
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

const WCHAR *__fastcall StrRStrW(LPCWSTR lpsz, const WCHAR *a2, const WCHAR *a3)
{
  int v6; // r14d
  const WCHAR *v7; // rcx
  const WCHAR *i; // rsi
  const WCHAR *v9; // rax

  v6 = lstrlenW(a3);
  if ( !a2 )
  {
    a2 = &lpsz[lstrlenW(lpsz)];
  }
  while ( 1 )
  {
    if ( a2 <= lpsz )
    {
      return 0LL;
    }
    if ( !StrCmpNW(--a2, a3, v6) )
    {
      v7 = lpsz;
      for ( i = &lpsz[(int)(a2 - lpsz)]; *v7; v7 = CharNextW(v7) )
      {
        if ( v7 >= i )
        {
          break;
        }
      }
      v9 = v7 - 2;
      if ( v7 <= i )
      {
        v9 = v7;
      }
      if ( a2 == v9 )
      {
        break;
      }
    }
  }
  return a2;
}
