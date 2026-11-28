/*
 * XREFs of ??$_Partition_by_median_guess_unchecked@PEAU_GUID@@ULessGuid@@@std@@YA?AU?$pair@PEAU_GUID@@PEAU1@@0@PEAU_GUID@@0ULessGuid@@@Z @ 0x180143DAC
 * Callers:
 *     ??$_Sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z @ 0x180143CBC (--$_Sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z.c)
 * Callees:
 *     ??$_Guess_median_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@00ULessGuid@@@Z @ 0x180110C48 (--$_Guess_median_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@00ULessGuid@@@Z.c)
 *     memcmp_0 @ 0x18034577C (memcmp_0.c)
 */

__int128 **__fastcall std::_Partition_by_median_guess_unchecked<_GUID *,LessGuid>(
        __int128 **a1,
        __int128 *a2,
        __int128 *a3)
{
  __int128 *v6; // rbx
  __int128 *v7; // rdi
  __int128 *v8; // rsi
  __int128 *v9; // rsi
  __int128 *v10; // rbp
  __int128 v11; // xmm1
  bool v12; // zf
  __int128 *v13; // r14
  __int128 v14; // xmm1
  __int128 v15; // xmm1
  __int128 v16; // xmm1
  __int128 v17; // xmm1
  __int128 v18; // xmm1
  __int128 v19; // xmm1
  __int128 **result; // rax

  v6 = &a2[((char *)a3 - (char *)a2) >> 5];
  std::_Guess_median_unchecked<_GUID *,LessGuid>(a2, v6, a3 - 1);
  v7 = v6 + 1;
  if ( a2 < v6 )
  {
    do
    {
      v8 = v6 - 1;
      if ( memcmp_0(v6 - 1, v6, 0x10uLL) < 0 )
        break;
      if ( memcmp_0(v6, v6 - 1, 0x10uLL) < 0 )
        break;
      --v6;
    }
    while ( a2 < v8 );
  }
  while ( v7 < a3 && memcmp_0(v7, v6, 0x10uLL) >= 0 && memcmp_0(v6, v7, 0x10uLL) >= 0 )
    ++v7;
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
            v11 = *v7;
            *v7 = *v9;
            *v9 = v11;
          }
          ++v7;
          goto LABEL_35;
        }
      }
      v12 = v10 == a2;
      if ( v10 > a2 )
      {
        v13 = v10 - 1;
        do
        {
          if ( memcmp_0(v13, v6, 0x10uLL) >= 0 )
          {
            if ( memcmp_0(v6, v13, 0x10uLL) < 0 )
              break;
            if ( --v6 != v13 )
            {
              v14 = *v6;
              *v6 = *v13;
              *v13 = v14;
            }
          }
          --v10;
          --v13;
        }
        while ( a2 < v10 );
        v12 = v10 == a2;
      }
      if ( v12 )
        break;
      --v10;
      if ( v9 != a3 )
      {
        v19 = *v9;
        *v9 = *v10;
        *v10 = v19;
        goto LABEL_35;
      }
      if ( v10 != --v6 )
      {
        v17 = *v10;
        *v10 = *v6;
        *v6 = v17;
      }
      v18 = *v6;
      *v6 = *--v7;
      *v7 = v18;
    }
    if ( v9 == a3 )
      break;
    if ( v7 != v9 )
    {
      v15 = *v6;
      *v6 = *v7;
      *v7 = v15;
    }
    v16 = *v6;
    ++v7;
    *v6++ = *v9;
    *v9 = v16;
LABEL_35:
    ++v9;
  }
  result = a1;
  *a1 = v6;
  a1[1] = v7;
  return result;
}
