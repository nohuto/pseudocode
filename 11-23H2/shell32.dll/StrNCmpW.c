/*
 * XREFs of StrNCmpW
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall StrNCmpW(WCHAR *lpsz, WCHAR *a2, int a3)
{
  unsigned int v3; // ebx
  LPCWSTR v6; // rdi
  LPWSTR v7; // r14
  LPWSTR v8; // r15
  int v9; // ebp
  WCHAR v10; // cx
  char *v11; // rsi
  WCHAR v12; // dx
  WCHAR v13; // ax
  char *v14; // rsi
  WCHAR v15; // ax

  v3 = 0;
  v6 = lpsz;
  v7 = lpsz;
  v8 = a2;
  v9 = 0;
  if ( a3 <= 0 )
  {
LABEL_5:
    v10 = *v7;
    v11 = (char *)((char *)a2 - (char *)v6);
    v12 = *v8;
    *v8 = 0;
    *v7 = 0;
    while ( 1 )
    {
      v13 = *v6;
      if ( *v6 != *(_WORD *)&v11[(_QWORD)v6] )
      {
        break;
      }
      ++v6;
      if ( !v13 )
      {
        goto LABEL_15;
      }
    }
    v3 = v13 < *(_WORD *)&v11[(_QWORD)v6] ? -1 : 1;
LABEL_15:
    *v7 = v10;
    *v8 = v12;
  }
  else
  {
    while ( *v7 && *v8 )
    {
      v7 = CharNextW(v7);
      ++v9;
      v8 = CharNextW(v8);
      if ( v9 >= a3 )
      {
        goto LABEL_5;
      }
    }
    v14 = (char *)((char *)a2 - (char *)v6);
    while ( 1 )
    {
      v15 = *v6;
      if ( *v6 != *(_WORD *)&v14[(_QWORD)v6] )
      {
        break;
      }
      ++v6;
      if ( !v15 )
      {
        return v3;
      }
    }
    return v15 < *(_WORD *)&v14[(_QWORD)v6] ? -1 : 1;
  }
  return v3;
}
