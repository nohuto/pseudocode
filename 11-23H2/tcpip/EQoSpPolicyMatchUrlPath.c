/*
 * XREFs of EQoSpPolicyMatchUrlPath @ 0x1C0176E50
 * Callers:
 *     EQoSPolicyFindUrlMatchInTable @ 0x1C01753EC (EQoSPolicyFindUrlMatchInTable.c)
 * Callees:
 *     memcmp @ 0x1C00D4AE0 (memcmp.c)
 */

char __fastcall EQoSpPolicyMatchUrlPath(__m128i *a1, const void **a2, char a3)
{
  unsigned __int16 v4; // bx
  __int64 v5; // rsi
  unsigned __int16 v6; // di
  int v7; // eax
  __int16 v8; // r8
  unsigned __int16 v9; // di
  unsigned __int16 v10; // bx
  unsigned __int16 v11; // dx
  __m128i Buf2; // [rsp+20h] [rbp-18h]

  v4 = _mm_cvtsi128_si32(*a1);
  Buf2 = *a1;
  v5 = a1->m128i_i64[1];
  if ( v4 != 2 && *(_WORD *)(Buf2.m128i_i64[1] + 2 * ((unsigned __int64)v4 >> 1) - 2) == 47 )
    v4 -= 2;
  v6 = *(_WORD *)a2;
  if ( *(_WORD *)a2 > v4 )
    return 0;
  v7 = memcmp(a2[1], (const void *)Buf2.m128i_i64[1], *(unsigned __int16 *)a2);
  v8 = 0;
  if ( v7 )
    return 0;
  v9 = v6 >> 1;
  v10 = v4 >> 1;
  if ( v9 != 1 && v10 > v9 && *(_WORD *)(v5 + 2LL * v9) != 47 )
    return 0;
  if ( !a3 && v10 != v9 )
  {
    v11 = 0;
    if ( v9 != 1 )
      v11 = v9;
    while ( v11 < v10 )
    {
      if ( *(_WORD *)(v5 + 2LL * v11) == 47 && (unsigned __int16)++v8 > 1u )
        return 0;
      ++v11;
    }
  }
  return 1;
}
