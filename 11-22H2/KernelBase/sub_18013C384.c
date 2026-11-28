/*
 * XREFs of sub_18013C384 @ 0x18013C384
 * Callers:
 *     sub_18013B764 @ 0x18013B764 (sub_18013B764.c)
 *     sub_18013B980 @ 0x18013B980 (sub_18013B980.c)
 * Callees:
 *     sub_18000EB5C @ 0x18000EB5C (sub_18000EB5C.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 *     sub_18013C460 @ 0x18013C460 (sub_18013C460.c)
 */

char __fastcall sub_18013C384(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // rsi
  char v3; // bl
  char *v5; // rdi
  char *v6; // rsi
  char *v7; // rbx
  __m128i si128; // [rsp+20h] [rbp-20h] BYREF
  __int64 v10; // [rsp+30h] [rbp-10h]
  void *v11; // [rsp+68h] [rbp+28h] BYREF

  v2 = 4 * a2;
  v3 = 0;
  if ( a2 > 0x3FFFFFFFFFFFFFFFLL )
  {
    v5 = 0LL;
    si128.m128i_i64[0] = 0LL;
  }
  else
  {
    v11 = 0LL;
    sub_18000EB5C(v2, &v11);
    v5 = (char *)v11;
    si128.m128i_i64[0] = (__int64)v11;
  }
  if ( !v5 )
    goto LABEL_7;
  v6 = &v5[v2];
  si128.m128i_i64[1] = (__int64)v5;
  v10 = (__int64)v6;
  if ( v5 != (char *)-1LL )
  {
    memcpy(v5, *(const void **)a1, (*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFFCuLL);
    v7 = &v5[4 * ((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 2)];
    sub_18013C460(a1);
    *(_QWORD *)(a1 + 8) = v7;
    v3 = 1;
    *(_QWORD *)a1 = v5;
    *(_QWORD *)(a1 + 16) = v6;
LABEL_7:
    v10 = -1LL;
    si128 = _mm_load_si128((const __m128i *)&xmmword_180355ED0);
  }
  sub_18013C460(&si128);
  return v3;
}
