/*
 * XREFs of ??$_Partition_by_median_guess_unchecked@PEAU_GUID@@ULessGuid@@@std@@YA?AU?$pair@PEAU_GUID@@PEAU1@@0@PEAU_GUID@@0ULessGuid@@@Z @ 0x18012D898
 * Callers:
 *     ??$_Sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z @ 0x18012D7A8 (--$_Sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z.c)
 * Callees:
 *     ??$_Guess_median_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@00ULessGuid@@@Z @ 0x18012DAAC (--$_Guess_median_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@00ULessGuid@@@Z.c)
 *     memcmp_0 @ 0x18030A91F (memcmp_0.c)
 */

char **__fastcall std::_Partition_by_median_guess_unchecked<_GUID *,LessGuid>(char **a1, char *a2, char *a3)
{
  char *v6; // rbx
  char *v7; // rdi
  char *v8; // rsi
  char *v9; // rsi
  char *v10; // rbp
  __int128 v11; // xmm1
  bool v12; // zf
  char *v13; // r14
  __int128 v14; // xmm1
  __int128 v15; // xmm1
  __int128 v16; // xmm1
  __int128 v17; // xmm1
  __int128 v18; // xmm1
  __int128 v19; // xmm1
  char **result; // rax

  v6 = &a2[16 * ((a3 - a2) >> 5)];
  std::_Guess_median_unchecked<_GUID *,LessGuid>(a2, v6, a3 - 16);
  v7 = v6 + 16;
  if ( a2 < v6 )
  {
    do
    {
      v8 = v6 - 16;
      if ( memcmp_0(v6 - 16, v6, 0x10uLL) < 0 )
        break;
      if ( memcmp_0(v6, v6 - 16, 0x10uLL) < 0 )
        break;
      v6 -= 16;
    }
    while ( a2 < v8 );
  }
  while ( v7 < a3 && memcmp_0(v7, v6, 0x10uLL) >= 0 && memcmp_0(v6, v7, 0x10uLL) >= 0 )
    v7 += 16;
  v9 = v7;
  v10 = v6;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( v9 < a3 )
      {
        if ( memcmp_0(v6, v9, 0x10uLL) < 0 )
          goto LABEL_35;
        if ( memcmp_0(v9, v6, 0x10uLL) >= 0 )
        {
          if ( v7 != v9 )
          {
            v11 = *(_OWORD *)v7;
            *(_OWORD *)v7 = *(_OWORD *)v9;
            *(_OWORD *)v9 = v11;
          }
          v7 += 16;
          goto LABEL_35;
        }
      }
      v12 = v10 == a2;
      if ( v10 > a2 )
      {
        v13 = v10 - 16;
        do
        {
          if ( memcmp_0(v13, v6, 0x10uLL) >= 0 )
          {
            if ( memcmp_0(v6, v13, 0x10uLL) < 0 )
              break;
            v6 -= 16;
            if ( v6 != v13 )
            {
              v14 = *(_OWORD *)v6;
              *(_OWORD *)v6 = *(_OWORD *)v13;
              *(_OWORD *)v13 = v14;
            }
          }
          v10 -= 16;
          v13 -= 16;
        }
        while ( a2 < v10 );
        v12 = v10 == a2;
      }
      if ( v12 )
        break;
      v10 -= 16;
      if ( v9 != a3 )
      {
        v19 = *(_OWORD *)v9;
        *(_OWORD *)v9 = *(_OWORD *)v10;
        *(_OWORD *)v10 = v19;
        goto LABEL_35;
      }
      v6 -= 16;
      if ( v10 != v6 )
      {
        v17 = *(_OWORD *)v10;
        *(_OWORD *)v10 = *(_OWORD *)v6;
        *(_OWORD *)v6 = v17;
      }
      v18 = *(_OWORD *)v6;
      v7 -= 16;
      *(_OWORD *)v6 = *(_OWORD *)v7;
      *(_OWORD *)v7 = v18;
    }
    if ( v9 == a3 )
      break;
    if ( v7 != v9 )
    {
      v15 = *(_OWORD *)v6;
      *(_OWORD *)v6 = *(_OWORD *)v7;
      *(_OWORD *)v7 = v15;
    }
    v16 = *(_OWORD *)v6;
    v7 += 16;
    *(_OWORD *)v6 = *(_OWORD *)v9;
    v6 += 16;
    *(_OWORD *)v9 = v16;
LABEL_35:
    v9 += 16;
  }
  result = a1;
  *a1 = v6;
  a1[1] = v7;
  return result;
}
