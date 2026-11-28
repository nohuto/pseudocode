/*
 * XREFs of EdppCheckExclusionsList @ 0x1C02A7D38
 * Callers:
 *     EdppBuildExclusionsList @ 0x1C02A7C54 (EdppBuildExclusionsList.c)
 * Callees:
 *     EdppIsEmptyMultiSzString @ 0x1C02A806C (EdppIsEmptyMultiSzString.c)
 */

__int64 __fastcall EdppCheckExclusionsList(__int64 a1, _DWORD *a2)
{
  unsigned __int16 *v3; // rcx
  _DWORD *v4; // r8
  _DWORD *v5; // r11
  _WORD *v7; // rdx
  __int64 v8; // r8
  _WORD *v9; // rdi
  int v10; // r8d
  int v11; // r10d
  _WORD *v12; // rcx
  __int64 v13; // rax

  if ( (unsigned __int8)EdppIsEmptyMultiSzString() == 1 )
  {
    *a2 = 0;
    *v4 = 0;
    return 0LL;
  }
  v7 = (_WORD *)*((_QWORD *)v3 + 1);
  v8 = *v3 >> 1;
  v9 = &v7[v8];
  if ( (unsigned int)v8 >= 3 && *v7 && !v7[(unsigned int)(v8 - 2)] && !v7[(unsigned int)(v8 - 1)] )
  {
    v10 = 0;
    v11 = 0;
    do
    {
      v12 = v7 + 1;
      if ( v7[1] )
      {
        do
        {
          if ( v12 >= v9 )
            break;
          ++v12;
        }
        while ( *v12 );
        if ( *v12 )
          return 3221225701LL;
      }
      ++v10;
      v13 = (char *)v12 - (char *)v7;
      v7 = v12 + 1;
      v11 += v13 >> 1;
    }
    while ( v12[1] );
    if ( v12 + 2 != v9 )
      return 3221225485LL;
    *a2 = v10;
    *v5 = v11;
    return 0LL;
  }
  return 3221225485LL;
}
