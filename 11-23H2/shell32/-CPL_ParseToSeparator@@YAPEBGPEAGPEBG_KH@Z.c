/*
 * XREFs of ?CPL_ParseToSeparator@@YAPEBGPEAGPEBG_KH@Z @ 0x18053C748
 * Callers:
 *     CPL_ParseCommandLine @ 0x18053C8DC (CPL_ParseCommandLine.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1801A4384 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 */

char *__fastcall CPL_ParseToSeparator(STRSAFE_LPWSTR pszDest, char *a2, size_t cchDest, int a4)
{
  char *v6; // r15
  WCHAR v8; // ax
  WCHAR *v9; // rdi
  const WCHAR *v10; // rbx
  WCHAR *v11; // rsi
  WCHAR v12; // ax
  int v13; // eax
  char *v14; // rbx
  WCHAR pszStr[520]; // [rsp+30h] [rbp-458h] BYREF

  v6 = a2;
  if ( a2 )
  {
    if ( (int)StringCchCopyW((char *)pszStr, 520LL, a2) < 0 )
    {
      if ( pszDest )
        *pszDest = 0;
    }
    else
    {
      v8 = pszStr[0];
      v9 = pszStr;
      while ( v8 == 32 )
        v8 = *++v9;
      v10 = v9;
      if ( v8 == 34 )
      {
        v11 = ++v9;
        v12 = *v9;
        while ( v12 )
        {
          if ( v12 == 34 )
          {
            *v11 = 0;
            v10 = v11 + 1;
            break;
          }
          v12 = v11[1];
          ++v11;
        }
      }
      if ( a4 )
      {
        v13 = StrCSpnW(v10, L", ");
        v14 = (char *)((unsigned __int64)&v10[v13] & -(__int64)(v10[v13] != 0));
      }
      else
      {
        v14 = (char *)StrChrW(v10, 0x2Cu);
      }
      if ( v14 )
        *(_WORD *)v14 = 0;
      if ( pszDest )
        StringCchCopyExW(pszDest, cchDest, v9, 0LL, 0LL, 0x800u);
      if ( v14 )
      {
        *(_WORD *)v14 = 44;
        v6 += 2 * ((v14 - (char *)pszStr + 2) >> 1);
      }
      else
      {
        return 0LL;
      }
    }
  }
  else if ( pszDest )
  {
    *pszDest = 0;
  }
  return v6;
}
