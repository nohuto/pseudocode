/*
 * XREFs of HashpHashBytes
 * Callers:
 *     HashpHashMemory
 * Callees:
 *     SymCryptMd5Append
 *     SymCryptSha1Append
 *     SymCryptSha256Append
 *     SymCryptSha384Append
 *     SymCryptSha512Append
 */

size_t __fastcall HashpHashBytes(__m128i *a1, __m128i *a2, unsigned int a3)
{
  size_t result; // rax

  switch ( a1->m128i_i32[0] )
  {
    case 0x8003:
      return SymCryptMd5Append((unsigned int *)&a1[1], a2->m128i_i8, a3);
    case 0x8004:
      return SymCryptSha1Append((unsigned int *)&a1[1], a2->m128i_i8, a3);
    case 0x800C:
      return SymCryptSha256Append(a1 + 1, a2, a3);
    case 0x800D:
      return SymCryptSha384Append((unsigned int *)&a1[1], a2->m128i_i8, a3);
    case 0x800E:
      return SymCryptSha512Append((unsigned int *)&a1[1], a2->m128i_i8, a3);
  }
  return result;
}
