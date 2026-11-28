/*
 * XREFs of sub_1800DEF44 @ 0x1800DEF44
 * Callers:
 *     sub_1800E5944 @ 0x1800E5944 (sub_1800E5944.c)
 * Callees:
 *     sub_1800D79D8 @ 0x1800D79D8 (sub_1800D79D8.c)
 *     sub_1800D86D0 @ 0x1800D86D0 (sub_1800D86D0.c)
 *     sub_1800D8E0C @ 0x1800D8E0C (sub_1800D8E0C.c)
 *     sub_1800DF3B0 @ 0x1800DF3B0 (sub_1800DF3B0.c)
 */

__int64 __fastcall sub_1800DEF44(double a1, __int64 a2, _DWORD *a3, _DWORD *a4)
{
  double v7; // xmm2_8
  int v8; // edx
  int v9; // edx
  unsigned __int64 v10; // rax
  unsigned __int64 v12; // [rsp+38h] [rbp-9h] BYREF
  int v13; // [rsp+40h] [rbp-1h]
  __int64 v14; // [rsp+48h] [rbp+7h] BYREF
  int v15; // [rsp+50h] [rbp+Fh]
  unsigned __int64 v16; // [rsp+58h] [rbp+17h] BYREF
  int v17; // [rsp+60h] [rbp+1Fh]
  unsigned __int64 v18; // [rsp+68h] [rbp+27h] BYREF
  int v19; // [rsp+70h] [rbp+2Fh]
  unsigned __int64 v20; // [rsp+78h] [rbp+37h] BYREF
  int v21; // [rsp+80h] [rbp+3Fh]
  _QWORD v22[2]; // [rsp+88h] [rbp+47h] BYREF

  sub_1800D79D8((__int64)&v16, a1);
  v18 = 0LL;
  v19 = 0;
  v12 = 0LL;
  v13 = 0;
  sub_1800DF3B0(&v16, &v18, &v12);
  v7 = (double)(-61 - v13) * 0.3010299956639811 + 347.0;
  v8 = (int)v7 + 1;
  if ( v7 - (double)(int)v7 <= 0.0 )
    v8 = (int)v7;
  v9 = (v8 >> 3) + 1;
  *a4 = 348 - 8 * v9;
  v14 = qword_180340110[v9];
  v15 = word_180340060[v9];
  _BitScanReverse64(&v10, v16);
  v20 = v16 << (63 - (unsigned __int8)v10);
  v21 = v17 - (63 - v10);
  sub_1800D86D0(&v20, (__int64)v22, (unsigned __int64 *)&v14);
  sub_1800D86D0(&v12, (__int64)&v16, (unsigned __int64 *)&v14);
  sub_1800D86D0(&v18, (__int64)&v20, (unsigned __int64 *)&v14);
  return sub_1800D8E0C(v22, (__int64)&v16, v16 - 1 - v20 - 1, a2, a3, a4);
}
