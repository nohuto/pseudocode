/*
 * XREFs of re2::MaybeParseRepetition @ 0x180290D14
 * Callers:
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x180290DFC (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 * Callees:
 *     re2::ParseInteger @ 0x180291D6C (re2--ParseInteger.c)
 */

__int8 __fastcall re2::MaybeParseRepetition(__m128i *a1, _DWORD *a2, _DWORD *a3)
{
  unsigned __int64 v6; // xmm0_8
  __m128i v7; // rax
  __m128i v9; // [rsp+20h] [rbp-10h] BYREF

  v9 = *a1;
  v6 = _mm_srli_si128(v9, 8).m128i_u64[0];
  if ( !v6 )
    goto LABEL_15;
  if ( *(_BYTE *)v9.m128i_i64[0] != 123 )
    goto LABEL_15;
  ++v9.m128i_i64[0];
  v9.m128i_i64[1] = v6 - 1;
  if ( !(unsigned __int8)re2::ParseInteger(&v9) )
    goto LABEL_15;
  v7.m128i_i64[1] = v9.m128i_i64[1];
  if ( !v9.m128i_i64[1] )
    goto LABEL_15;
  v7.m128i_i64[0] = v9.m128i_i64[0];
  if ( *(_BYTE *)v9.m128i_i64[0] != 44 )
  {
    *a3 = *a2;
    goto LABEL_12;
  }
  v7.m128i_i64[0] = v9.m128i_i64[0] + 1;
  v7.m128i_i64[1] = v9.m128i_i64[1] - 1;
  v9 = v7;
  if ( !v7.m128i_i64[1] )
    goto LABEL_15;
  if ( *(_BYTE *)v7.m128i_i64[0] != 125 )
  {
    if ( (unsigned __int8)re2::ParseInteger(&v9) )
    {
      v7 = v9;
      goto LABEL_12;
    }
LABEL_15:
    v7.m128i_i8[0] = 0;
    return v7.m128i_i8[0];
  }
  *a3 = -1;
LABEL_12:
  if ( !v7.m128i_i64[1] || *(_BYTE *)v7.m128i_i64[0] != 125 )
    goto LABEL_15;
  a1->m128i_i64[0] = v7.m128i_i64[0] + 1;
  v7.m128i_i8[0] = 1;
  a1->m128i_i64[1] = v7.m128i_i64[1] - 1;
  return v7.m128i_i8[0];
}
