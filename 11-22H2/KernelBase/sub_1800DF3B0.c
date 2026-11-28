/*
 * XREFs of sub_1800DF3B0 @ 0x1800DF3B0
 * Callers:
 *     sub_1800DEF44 @ 0x1800DEF44 (sub_1800DEF44.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DF3B0(__int64 *a1, __m128i *a2, _OWORD *a3)
{
  __int64 v3; // r10
  int v5; // eax
  __int64 v6; // r9
  int v7; // ecx
  int v8; // edx
  __int32 v9; // eax
  __m128i v10; // xmm1
  __int64 result; // rax
  __int128 v12; // [rsp+0h] [rbp-28h]
  __m128i v13; // [rsp+10h] [rbp-18h]

  v3 = *a1;
  v5 = *((_DWORD *)a1 + 2) - 1;
  v6 = 2 * *a1 + 1;
  for ( HIDWORD(v12) = v13.m128i_i32[3]; (v6 & 0x20000000000000LL) == 0; --v5 )
    v6 *= 2LL;
  v7 = *((_DWORD *)a1 + 2);
  v8 = v5 - 10;
  *(_QWORD *)&v12 = v6 << 10;
  DWORD2(v12) = v5 - 10;
  if ( v3 == 0x10000000000000LL )
  {
    v13.m128i_i64[0] = 0x3FFFFFFFFFFFFFLL;
    v9 = v7 - 2;
  }
  else
  {
    v13.m128i_i64[0] = 2 * v3 - 1;
    v9 = v7 - 1;
  }
  v13.m128i_i32[2] = v9;
  v10 = v13;
  v13.m128i_i32[2] = v8;
  *a3 = v12;
  result = v10.m128i_i64[0] << ((unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(v10, 8)) - (unsigned __int8)v8);
  v13.m128i_i64[0] = result;
  *a2 = v13;
  return result;
}
