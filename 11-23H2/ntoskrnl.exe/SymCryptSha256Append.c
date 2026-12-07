/*
 * XREFs of SymCryptSha256Append
 * Callers:
 *     HashpHashBytes
 *     SymCryptSha256
 * Callees:
 *     memmove
 *     SymCryptSha256AppendBlocks
 */

__int64 __fastcall SymCryptSha256Append(__m128i *a1, const __m128i *a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rbx
  const __m128i *v4; // rbp
  __int64 v5; // rdi
  unsigned __int64 v7; // r14
  __int64 result; // rax
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  v10 = 0LL;
  v3 = a3;
  a1[1].m128i_i64[0] += a3;
  v4 = a2;
  v5 = a1->m128i_u32[0];
  if ( (_DWORD)v5 )
  {
    v7 = (unsigned int)(64 - v5);
    if ( a3 >= v7 )
    {
      memmove(&a1[2].m128i_i8[v5], a2, (unsigned int)v7);
      v4 = (const __m128i *)((char *)v4 + v7);
      v3 -= v7;
      result = SymCryptSha256AppendBlocks(a1 + 6, a1 + 2, 0x40uLL, &v10);
      LODWORD(v5) = 0;
    }
  }
  if ( v3 >= 0x40 )
  {
    SymCryptSha256AppendBlocks(a1 + 6, v4, v3, &v10);
    v9 = v3;
    v3 = v10;
    result = v9 - v10;
    v4 = (const __m128i *)((char *)v4 + result);
  }
  if ( v3 )
  {
    result = (__int64)memmove(&a1[2].m128i_i8[(unsigned int)v5], v4, v3);
    LODWORD(v5) = v3 + v5;
  }
  a1->m128i_i32[0] = v5;
  return result;
}
