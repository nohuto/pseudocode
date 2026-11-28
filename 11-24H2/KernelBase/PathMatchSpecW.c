/*
 * XREFs of PathMatchSpecW @ 0x1800A3F20
 * Callers:
 *     <none>
 * Callees:
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     LocalAlloc @ 0x18000A370 (LocalAlloc.c)
 *     lstrlenW @ 0x18000AED0 (lstrlenW.c)
 *     PathMatchSingleSpec @ 0x1800A4050 (PathMatchSingleSpec.c)
 */

BOOL __stdcall PathMatchSpecW(LPCWSTR pszFile, LPCWSTR pszSpec)
{
  BOOL v2; // ebx
  unsigned __int64 v5; // rdi
  _WORD *v6; // rax
  _WORD *v7; // r14
  _WORD *v8; // rcx
  unsigned __int64 v9; // rdx
  char *v10; // rsi
  __int16 v11; // ax
  _WORD *i; // rdx
  _WORD *v13; // rdi
  int matched; // esi

  v2 = 0;
  if ( pszSpec && pszFile )
  {
    if ( *pszSpec )
    {
      v5 = lstrlenW(pszSpec) + 1LL;
      v6 = LocalAlloc(0x40u, 2 * v5);
      v7 = v6;
      if ( v6 )
      {
        if ( v5 )
        {
          if ( v5 <= 0x7FFFFFFF )
          {
            v8 = v6;
            v9 = 2147483646 - v5;
            v10 = (char *)((char *)pszSpec - (char *)v6);
            do
            {
              if ( !(v9 + v5) )
                break;
              v11 = *(_WORD *)((char *)v8 + (_QWORD)v10);
              if ( !v11 )
                break;
              *v8++ = v11;
              --v5;
            }
            while ( v5 );
            v6 = v8 - 1;
            if ( v5 )
              v6 = v8;
          }
          *v6 = 0;
        }
        for ( i = v7; ; i = v13 + 1 )
        {
          v13 = i;
          if ( i )
          {
            while ( *v13 )
            {
              if ( *v13 == 59 )
              {
                if ( v13 )
                  *v13 = 0;
                goto LABEL_21;
              }
              ++v13;
            }
          }
          v13 = 0LL;
LABEL_21:
          matched = PathMatchSingleSpec(pszFile, i);
          if ( matched || !v13 )
            break;
        }
        LocalFree(v7);
        LOBYTE(v2) = matched != 0;
      }
    }
    else
    {
      return 1;
    }
  }
  return v2;
}
