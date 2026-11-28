/*
 * XREFs of PsmGetPackageFullNameFromKey @ 0x1800B7670
 * Callers:
 *     PsmGetAumidFromKey @ 0x1800B7590 (PsmGetAumidFromKey.c)
 *     PsmEqualApplication @ 0x18013C410 (PsmEqualApplication.c)
 *     PsmEqualPackage @ 0x18013C500 (PsmEqualPackage.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PsmGetPackageFullNameFromKey(const wchar_t *a1, char *a2, unsigned int *a3)
{
  wchar_t *v6; // rax
  unsigned int v7; // r9d
  unsigned __int64 v8; // rcx
  unsigned int v9; // r8d
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rdx
  signed __int64 v13; // rdi
  __int16 v14; // ax
  char *v15; // rax

  v6 = wcschr(a1, 0x2Bu);
  if ( !v6 )
    return 3221227786LL;
  v7 = (_DWORD)v6 - (_DWORD)a1 + 2;
  if ( (unsigned int)((_DWORD)v6 - (_DWORD)a1 - 2) > 0xFC )
    return 3221227786LL;
  v8 = *a3;
  if ( v7 > (unsigned int)v8 )
  {
    v9 = -1073741789;
  }
  else
  {
    v9 = 0;
    v10 = v8 >> 1;
    if ( v10 )
    {
      v11 = ((unsigned __int64)v7 - 2) >> 1;
      if ( v11 > 0x7FFFFFFE )
      {
        *(_WORD *)a2 = 0;
      }
      else
      {
        v12 = v11 - v10;
        v13 = (char *)a1 - a2;
        do
        {
          if ( !(v12 + v10) )
            break;
          v14 = *(_WORD *)&a2[v13];
          if ( !v14 )
            break;
          *(_WORD *)a2 = v14;
          a2 += 2;
          --v10;
        }
        while ( v10 );
        v15 = a2 - 2;
        if ( v10 )
          v15 = a2;
        *(_WORD *)v15 = 0;
      }
    }
  }
  *a3 = v7;
  return v9;
}
