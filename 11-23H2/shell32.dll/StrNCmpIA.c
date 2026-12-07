/*
 * XREFs of StrNCmpIA
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall StrNCmpIA(CHAR *lpString1, CHAR *lpString2, int a3)
{
  int v3; // ebx
  LPSTR v7; // rsi
  LPSTR v8; // r14
  CHAR v9; // bl
  CHAR v10; // di
  int result; // eax

  v3 = 0;
  v7 = lpString1;
  v8 = lpString2;
  if ( a3 <= 0 )
  {
LABEL_5:
    v9 = *v7;
    v10 = *v8;
    *v8 = 0;
    *v7 = 0;
    result = lstrcmpiA(lpString1, lpString2);
    *v7 = v9;
    *v8 = v10;
  }
  else
  {
    while ( *v7 && *v8 )
    {
      v7 = CharNextA(v7);
      ++v3;
      v8 = CharNextA(v8);
      if ( v3 >= a3 )
      {
        goto LABEL_5;
      }
    }
    return lstrcmpiA(lpString1, lpString2);
  }
  return result;
}
