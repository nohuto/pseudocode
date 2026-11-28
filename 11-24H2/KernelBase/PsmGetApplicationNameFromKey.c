/*
 * XREFs of PsmGetApplicationNameFromKey @ 0x1800B7740
 * Callers:
 *     PsmGetAumidFromKey @ 0x1800B7590 (PsmGetAumidFromKey.c)
 *     PsmEqualApplication @ 0x18013C410 (PsmEqualApplication.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PsmGetApplicationNameFromKey(const wchar_t *a1, char *a2, unsigned int *a3)
{
  wchar_t *v5; // rax
  unsigned int v6; // r9d
  wchar_t *v7; // r10
  wchar_t *v8; // rcx
  wchar_t i; // ax
  unsigned int v10; // ecx
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // r8
  signed __int64 v14; // r10
  __int16 v15; // ax
  char *v16; // rax

  v5 = wcschr(a1, 0x2Bu);
  v6 = 0;
  if ( !v5 )
    return 3221227786LL;
  v7 = v5 + 1;
  v8 = v5 + 1;
  for ( i = v5[1]; i != 35 && i != 42 && i; i = *v8 )
    ++v8;
  if ( v7 == v8 )
    return 3221227786LL;
  v10 = (_DWORD)v8 - (_DWORD)v7 + 2;
  if ( v10 - 4 > 0x7E )
    return 3221227786LL;
  if ( v10 > *a3 )
  {
    v6 = -1073741789;
  }
  else
  {
    v11 = (unsigned __int64)*a3 >> 1;
    if ( v11 )
    {
      v12 = ((unsigned __int64)v10 - 2) >> 1;
      if ( v12 > 0x7FFFFFFE )
      {
        *(_WORD *)a2 = 0;
      }
      else
      {
        v13 = v12 - v11;
        v14 = (char *)v7 - a2;
        do
        {
          if ( !(v13 + v11) )
            break;
          v15 = *(_WORD *)&a2[v14];
          if ( !v15 )
            break;
          *(_WORD *)a2 = v15;
          a2 += 2;
          --v11;
        }
        while ( v11 );
        v16 = a2 - 2;
        if ( v11 )
          v16 = a2;
        *(_WORD *)v16 = 0;
      }
    }
  }
  *a3 = v10;
  return v6;
}
