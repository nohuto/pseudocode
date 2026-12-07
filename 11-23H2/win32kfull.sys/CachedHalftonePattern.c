/*
 * XREFs of CachedHalftonePattern
 * Callers:
 *     CreateDyesColorMappingTable
 *     CreateHalftoneBrushPat
 * Callees:
 *     Generate_HTSC_WORD
 */

__int64 __fastcall CachedHalftonePattern(__m128i *a1, __int64 a2, __int64 a3, __int16 a4, __int16 a5, int a6)
{
  __m128i *v6; // rdi
  __int64 result; // rax
  int v11; // r8d
  int v12; // ecx
  int v13; // eax
  char *v14; // rax
  unsigned __int64 v15; // r9
  unsigned int v16; // r10d
  int v17; // ecx
  int v18; // edx
  int v19; // eax
  int v20; // edi
  int v21; // ecx
  int v22; // eax
  __m128i v23; // [rsp+28h] [rbp-29h]
  __int64 v24; // [rsp+38h] [rbp-19h]
  __int128 v25; // [rsp+48h] [rbp-9h]
  __int128 v26; // [rsp+58h] [rbp+7h]
  __int128 v27; // [rsp+68h] [rbp+17h]
  __int128 v28; // [rsp+78h] [rbp+27h]
  __int64 v29; // [rsp+88h] [rbp+37h]

  v6 = a1 + 10;
  if ( !a1[11].m128i_i64[0] && !(unsigned int)Generate_HTSC_WORD(v6) )
  {
    return 4294967294LL;
  }
  DWORD1(v27) = *(_DWORD *)(a2 + 48);
  v24 = v6[1].m128i_i64[0];
  v23 = *v6;
  v11 = a4 % 65 + 65;
  if ( a4 % 65 >= 0 )
  {
    v11 = a4 % 65;
  }
  v12 = a5 % 65;
  v13 = v12 + 65;
  if ( v12 >= 0 )
  {
    v13 = a5 % 65;
  }
  *((_QWORD *)&v27 + 1) = (char *)&RGB555Pat + v11 + (__int64)(66 * v13);
  if ( a6 )
  {
    LODWORD(v29) = -66;
    *(_QWORD *)&v28 = (char *)&RGB555Pat + v11 - 66;
    v14 = (char *)(v28 + 4290);
  }
  else
  {
    LODWORD(v29) = 66;
    *(_QWORD *)&v28 = (char *)&RGB555Pat + v11 + 4290;
    v14 = (char *)&RGB555Pat + v11;
  }
  *((_QWORD *)&v28 + 1) = v14;
  v15 = HIWORD(v23.m128i_i64[0]);
  v16 = 6 * v23.m128i_u16[4];
  v17 = a4 % (int)HIWORD(v23.m128i_i64[0]);
  v18 = a5 % (int)v23.m128i_u16[5];
  v19 = v17 + HIWORD(v23.m128i_i64[0]);
  v20 = v16 * v23.m128i_u16[5];
  if ( v17 >= 0 )
  {
    v19 = a4 % (int)HIWORD(v23.m128i_i64[0]);
  }
  v21 = 6 * v19;
  v22 = v18 + v23.m128i_u16[5];
  if ( v18 >= 0 )
  {
    v22 = a5 % (int)v23.m128i_u16[5];
  }
  *(_QWORD *)&v25 = v24 + v21 + (__int64)(int)(v16 * v22);
  if ( a6 )
  {
    *((_QWORD *)&v25 + 1) = v21 - (unsigned __int64)v16 + v24;
    *(_QWORD *)&v26 = v20 + *((_QWORD *)&v25 + 1);
    v16 = -6 * v23.m128i_u16[4];
  }
  else
  {
    *((_QWORD *)&v25 + 1) = v24 + v20 + (__int64)v21;
    *(_QWORD *)&v26 = v24 + v21;
  }
  result = (unsigned int)v20;
  *(_OWORD *)a3 = v25;
  DWORD2(v26) = v16;
  HIDWORD(v26) = -(-6 * v15 + v21);
  *(_OWORD *)(a3 + 16) = v26;
  LODWORD(v27) = -6 * v15;
  *(_OWORD *)(a3 + 32) = v27;
  *(_OWORD *)(a3 + 48) = v28;
  HIDWORD(v29) = 64 - v11;
  *(_QWORD *)(a3 + 64) = v29;
  return result;
}
