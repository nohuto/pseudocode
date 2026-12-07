/*
 * XREFs of MiAssignTopLevelRanges
 * Callers:
 *     MiInitializeSystemVa
 * Callees:
 *     __security_check_cookie
 *     ExGenRandom
 *     memset
 *     MiAddSubRegionEntropy
 *     MiAssignSystemVa
 *     MiHyperSpaceSize
 *     qsort
 */

__int64 __fastcall MiAssignTopLevelRanges(unsigned int a1, _QWORD *a2, __int64 a3)
{
  __int64 v6; // rdx
  int v7; // r8d
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  _DWORD *v11; // rbx
  unsigned __int64 v12; // rax
  __int64 v13; // rdi
  __int64 v14; // rax
  __int64 v15; // rdi
  __int64 v16; // rax
  __int64 v17; // r10
  _DWORD *v18; // rbx
  unsigned __int64 *v19; // rbx
  __int64 v20; // rsi
  int v21; // eax
  unsigned __int64 v22; // rax
  __int64 result; // rax
  int *v24; // r8
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rcx
  _QWORD v31[46]; // [rsp+20h] [rbp-E0h] BYREF

  memset(v31, 0, 0x168uLL);
  *a2 = 0LL;
  LODWORD(v6) = 1;
  v31[2] = a3;
  v7 = 0;
  do
  {
    v8 = (unsigned int)v6;
    ++v7;
    v6 = (unsigned int)(v6 + 1);
    v9 = 3 * v8;
    LODWORD(v31[v9]) = v7;
    v31[v9 + 2] = 0x100000000000LL;
  }
  while ( v7 < 4 );
  v10 = 3 * v6;
  v11 = (_DWORD *)&v31[3] + 1;
  v12 = ((unsigned __int64)HIDWORD(MiFlags) >> 3) & 1;
  LODWORD(v31[v10]) = 5;
  v31[v10 + 2] = v12 << 44;
  v13 = 6LL;
  v14 = 3LL * (unsigned int)(v6 + 1);
  LODWORD(v31[v14]) = 6;
  v31[v14 + 2] = 0x100000000000LL;
  do
  {
    *v11 = ExGenRandom(1);
    v11 += 6;
    --v13;
  }
  while ( v13 );
  qsort(&v31[3], 6uLL, 0x18uLL, MiRegionAssignmentSort);
  v15 = 8LL;
  LODWORD(v31[21]) = 7;
  LODWORD(v31[24]) = 8;
  v31[23] = 0x28000000000LL;
  v16 = MiHyperSpaceSize();
  LODWORD(v31[27]) = 9;
  LODWORD(v31[30]) = 10;
  v31[32] = v17;
  LODWORD(v31[33]) = 11;
  v31[35] = v17;
  v31[26] = v17 + ((v16 + 0x7FFFFFFFFFLL) & 0xFFFFFF8000000000uLL);
  v18 = (_DWORD *)&v31[21] + 1;
  LODWORD(v31[36]) = 12;
  v31[29] = 0x10000000000LL;
  v31[38] = v17;
  LODWORD(v31[39]) = 13;
  v31[41] = v17;
  LODWORD(v31[42]) = 14;
  v31[44] = v17;
  do
  {
    *v18 = ExGenRandom(1);
    v18 += 6;
    --v15;
  }
  while ( v15 );
  qsort(&v31[24], 7uLL, 0x18uLL, MiRegionAssignmentSort);
  v19 = &v31[2];
  v20 = 15LL;
  do
  {
    v21 = *((_DWORD *)v19 - 4);
    if ( v21 == 5 )
    {
      if ( !*v19 )
      {
        goto LABEL_12;
      }
    }
    else if ( v21 == 14 )
    {
      v29 = 3LL;
      v30 = (__int64)((8 * ((0x140000000uLL >> 39) & 0x1FF) - 0x90482413000LL) << 25) >> 16;
      do
      {
        v30 = v30 << 25 >> 16;
        --v29;
      }
      while ( v29 );
      *(v19 - 1) = v30;
      goto LABEL_12;
    }
    v22 = (*v19 + 0x7FFFFFFFFFLL) & 0xFFFFFF8000000000uLL;
    *v19 = v22;
    result = MiAssignSystemVa(v22 >> 39, a1);
    if ( !result )
    {
      return result;
    }
    *(v19 - 1) = result;
LABEL_12:
    LODWORD(v15) = v15 + 1;
    v19 += 3;
  }
  while ( (unsigned int)v15 < 0xF );
  v24 = (int *)v31;
  do
  {
    v25 = *((_QWORD *)v24 + 1);
    v26 = *v24;
    v24 += 6;
    v27 = 2 * v26;
    qword_140C6A598[v27] = v25;
    v28 = *((_QWORD *)v24 - 1);
    qword_140C6A5A0[v27] = v28;
    --v20;
  }
  while ( v20 );
  MiAddSubRegionEntropy(v28, v27, (__int64)v24);
  return 1LL;
}
