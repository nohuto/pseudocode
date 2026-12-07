/*
 * XREFs of StrRStrA
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

const CHAR *__fastcall StrRStrA(LPCSTR lpsz, const CHAR *a2, const CHAR *a3)
{
  int v6; // r14d
  const CHAR *v7; // rcx
  const CHAR *i; // rsi
  const CHAR *v9; // rax

  v6 = lstrlenA(a3);
  if ( !a2 )
  {
    a2 = &lpsz[lstrlenA(lpsz)];
  }
  while ( 1 )
  {
    if ( a2 <= lpsz )
    {
      return 0LL;
    }
    if ( !StrCmpNA(--a2, a3, v6) )
    {
      v7 = lpsz;
      for ( i = &lpsz[(int)a2 - (int)lpsz]; *v7; v7 = CharNextA(v7) )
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
