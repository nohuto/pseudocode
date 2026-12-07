/*
 * XREFs of StrNCmpIW
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall StrNCmpIW(WCHAR *lpString1, WCHAR *lpString2, int a3)
{
  LPWSTR v6; // rsi
  LPWSTR v7; // r14
  int v8; // ebx
  WCHAR v9; // bx
  WCHAR v10; // di
  int result; // eax

  v6 = lpString1;
  v7 = lpString2;
  v8 = 0;
  if ( a3 <= 0 )
  {
LABEL_5:
    v9 = *v6;
    v10 = *v7;
    *v7 = 0;
    *v6 = 0;
    result = _o__wcsicmp((__int64)lpString1, (__int64)lpString2);
    *v6 = v9;
    *v7 = v10;
  }
  else
  {
    while ( *v6 && *v7 )
    {
      v6 = CharNextW(v6);
      ++v8;
      v7 = CharNextW(v7);
      if ( v8 >= a3 )
      {
        goto LABEL_5;
      }
    }
    return lstrcmpiW(lpString1, lpString2);
  }
  return result;
}
