/*
 * XREFs of AstTestBloomFilter
 * Callers:
 *     IopXxxControlFile
 * Callees:
 *     AstGetHashedBitNumbers
 */

bool __fastcall AstTestBloomFilter(__int64 a1, unsigned __int64 a2, unsigned int a3)
{
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v5; // [rsp+24h] [rbp-14h]
  __int64 v6; // [rsp+28h] [rbp-10h]

  LODWORD(v6) = 0;
  AstGetHashedBitNumbers(&v4, a2, a2, a3, 0LL, v6);
  return ((*(char *)(((unsigned __int64)v4 >> 3) + qword_140C5D768) >> (v4 & 7)) & 1) != 0
      && ((*(char *)(((unsigned __int64)v5 >> 3) + qword_140C5D768) >> (v5 & 7)) & 1) != 0
      && ((*(char *)(((unsigned __int64)(unsigned int)v6 >> 3) + qword_140C5D768) >> (v6 & 7)) & 1) != 0;
}
