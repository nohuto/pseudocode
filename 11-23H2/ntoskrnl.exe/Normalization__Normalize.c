/*
 * XREFs of Normalization__Normalize
 * Callers:
 *     RtlpNormalizeStringWorker
 * Callees:
 *     memset
 *     Normalization__GuessCharCountBySize
 *     Normalization__NormalizeCharacter
 *     NormBuffer__Append
 */

__int64 __fastcall Normalization__Normalize(__int64 a1, __int64 a2, int a3, __int64 a4, unsigned int a5, _DWORD *a6)
{
  __int64 v7; // r15
  __int64 v10; // rcx
  __int64 v11; // rax
  unsigned int v12; // edi
  int v13; // eax
  unsigned __int8 v14; // r8
  int v15; // r10d
  __int64 v16; // rbx
  int v17; // ecx
  int v18; // r9d
  int v19; // r10d
  int v20; // eax
  _QWORD v22[16]; // [rsp+28h] [rbp-49h] BYREF

  v7 = a3;
  memset(v22, 0, 0x78uLL);
  if ( !a2 || !a4 || !a6 )
  {
    return 3221225485LL;
  }
  LODWORD(v22[7]) = 0;
  LOWORD(v22[9]) = 0;
  LODWORD(v22[11]) = 0;
  WORD2(v22[11]) = 0;
  *a6 = 0;
  v22[1] = a2 + 2 * v7;
  v10 = a4 + 2LL * (int)a5;
  v22[6] = __PAIR64__(v7, a5);
  v11 = a4 - 2;
  v22[3] = a4;
  v22[5] = a4;
  v22[10] = a4;
  v12 = 0;
  v22[8] = v11;
  v22[0] = a2;
  v22[4] = v10;
  v22[2] = a2;
  v22[14] = a1;
  while ( a2 != v22[1] )
  {
    if ( v12 )
    {
      goto LABEL_17;
    }
    v13 = *(unsigned __int16 *)a2;
    v22[2] = a2 + 2;
    if ( v13 < *(_DWORD *)(a1 + 28)
      || (v14 = *(_BYTE *)(((unsigned __int64)(unsigned int)v13 >> 7) + *(_QWORD *)(a1 + 32))) == 0
      || v14 == 0xFB && *(_BYTE *)(a1 + 113) )
    {
      if ( !NormBuffer__Append((__int64)v22, v13) )
      {
        a2 = v22[2];
        v12 = -1073741789;
        goto LABEL_18;
      }
    }
    else
    {
      v12 = Normalization__NormalizeCharacter(a1, v13, v14, (__int64)v22);
    }
    a2 = v22[2];
  }
  if ( !v12 )
  {
    a2 = (__int64)(v22[5] - v22[3]) >> 1;
    goto LABEL_24;
  }
LABEL_17:
  if ( v12 != -1073741789 )
  {
    LODWORD(a2) = ((a2 - v22[0]) >> 1) - 1;
    goto LABEL_24;
  }
LABEL_18:
  v15 = ((v22[1] - a2) >> 1) + 1;
  v16 = (a2 - v22[0]) >> 1;
  if ( !(_DWORD)v16 )
  {
    LODWORD(v16) = 1;
  }
  v17 = Normalization__GuessCharCountBySize(a1, v15);
  v20 = v19 * v18 / (int)v16;
  if ( v20 <= v17 )
  {
    v20 = v17;
  }
  LODWORD(a2) = v18 + v20 + (v20 >> 3);
LABEL_24:
  *a6 = a2;
  return v12;
}
