/*
 * XREFs of ?EncodeBase64@PatentHashBase@HashAlgorithms@@IEAAJPEBXKPEAGKPEAK@Z @ 0x18060B870
 * Callers:
 *     ?BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z @ 0x18017DAB2 (-BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall HashAlgorithms::PatentHashBase::EncodeBase64(
        HashAlgorithms::PatentHashBase *this,
        _BYTE *a2,
        unsigned int a3,
        unsigned __int16 *a4,
        unsigned int a5,
        unsigned int *a6)
{
  unsigned int v8; // edx
  __int64 v10; // r9
  unsigned int v11; // r11d
  __int64 v12; // rax
  unsigned __int64 v13; // rbp
  unsigned __int8 v14; // dl
  __int64 v15; // rcx
  unsigned __int8 v16; // si
  __int64 v17; // rcx
  __int64 v18; // r11
  __int64 v19; // r11
  __int64 v20; // r11

  v8 = 4 * ((a3 + 2) / 3) + 1;
  *a6 = v8;
  if ( !a5 && !a4 )
    return 0LL;
  if ( a5 < v8 )
    return 2147942522LL;
  LODWORD(v10) = 0;
  v11 = 0;
  if ( a3 )
  {
    while ( 1 )
    {
      v12 = (unsigned int)v10;
      v10 = (unsigned int)(v10 + 1);
      v13 = (unsigned __int8)a2[v12];
      if ( (unsigned int)v10 >= a3 )
        break;
      _mm_lfence();
      v14 = a2[v10];
      v15 = (unsigned int)(v10 + 1);
      LODWORD(v10) = v15;
      if ( (unsigned int)v15 >= a3 )
        goto LABEL_10;
      _mm_lfence();
      v16 = a2[v15];
      LODWORD(v10) = v15 + 1;
LABEL_11:
      v17 = v11;
      v18 = v11 + 1;
      a4[v17] = aAbcdefghijklmn_0[v13 >> 2];
      a4[v18] = aAbcdefghijklmn_0[((unsigned __int64)v14 >> 4) | (16 * (v13 & 3))];
      v19 = (unsigned int)(v18 + 1);
      a4[v19] = aAbcdefghijklmn_0[((unsigned __int64)v16 >> 6) | (4 * (v14 & 0xFu))];
      v20 = (unsigned int)(v19 + 1);
      a4[v20] = aAbcdefghijklmn_0[v16 & 0x3F];
      v11 = v20 + 1;
      if ( (unsigned int)v10 >= a3 )
        goto LABEL_12;
    }
    v14 = 0;
LABEL_10:
    v16 = 0;
    goto LABEL_11;
  }
LABEL_12:
  if ( a3 % 3 == 1 )
  {
    a4[v11 - 2] = 61;
  }
  else if ( a3 % 3 != 2 )
  {
    goto LABEL_17;
  }
  a4[v11 - 1] = 61;
LABEL_17:
  a4[v11] = 0;
  return 0LL;
}
