/*
 * XREFs of EdppAddExclusionsList @ 0x1C02A79E4
 * Callers:
 *     EdppBuildExclusionsList @ 0x1C02A7AB4 (EdppBuildExclusionsList.c)
 * Callees:
 *     EdppIsEmptyMultiSzString @ 0x1C02A7ECC (EdppIsEmptyMultiSzString.c)
 */

WCHAR __fastcall EdppAddExclusionsList(__int64 a1, __int64 a2, unsigned int *a3, __int64 *a4)
{
  WCHAR result; // ax
  __int64 v8; // rcx
  WCHAR *v9; // rbx
  _WORD *i; // rdi
  __int64 v11; // r14
  unsigned int v12; // edx
  __int64 v13; // rsi
  __int64 v14; // rcx
  __int64 v15; // r14

  result = EdppIsEmptyMultiSzString();
  if ( (_BYTE)result != 1 )
  {
    v9 = *(WCHAR **)(v8 + 8);
    do
    {
      for ( i = v9 + 1; *i; ++i )
        ;
      v11 = *a4;
      v12 = *a3;
      v13 = i - v9;
      *a4 += 2LL * (unsigned int)v13;
      v14 = 2LL * v12;
      *(_WORD *)(a2 + 8 * v14) = 2 * v13;
      *(_WORD *)(a2 + 8 * v14 + 2) = 2 * v13;
      result = v12 + 1;
      *a3 = v12 + 1;
      *(_QWORD *)(a2 + 8 * v14 + 8) = v11;
      if ( (_DWORD)v13 )
      {
        v15 = v11 - (_QWORD)v9;
        do
        {
          result = RtlUpcaseUnicodeChar(*v9);
          *(WCHAR *)((char *)v9++ + v15) = result;
          LODWORD(v13) = v13 - 1;
        }
        while ( (_DWORD)v13 );
      }
      v9 = i + 1;
    }
    while ( i[1] );
  }
  return result;
}
