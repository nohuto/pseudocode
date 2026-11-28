/*
 * XREFs of sub_1800B2074 @ 0x1800B2074
 * Callers:
 *     sub_1800B2028 @ 0x1800B2028 (sub_1800B2028.c)
 * Callees:
 *     <none>
 */

unsigned __int64 *__fastcall sub_1800B2074(unsigned __int64 *a1)
{
  unsigned __int64 v1; // rax
  unsigned __int64 *result; // rax

  v1 = __rdtsc();
  *a1 = ((unsigned __int64)a1 ^ ((((unsigned __int64)HIDWORD(v1) << 32) | (unsigned int)v1) >> 4)) & 0xFFFFFFFFFFFFLL;
  if ( !*a1 || (result = a1, *a1 == 0x2B992DDFA232LL) )
  {
    result = a1;
    *a1 = 0x2B992DDFA233LL;
  }
  return result;
}
