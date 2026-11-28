/*
 * XREFs of sub_1C001F230 @ 0x1C001F230
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C000BF50 @ 0x1C000BF50 (sub_1C000BF50.c)
 */

__int64 __fastcall sub_1C001F230(__int64 a1, ULONG_PTR a2)
{
  __int64 result; // rax

  result = *(unsigned int *)(a2 + 32);
  if ( (result & 2) == 0 )
    return sub_1C000BF50(a1, a2, 13LL, 0LL, 0LL, 0LL);
  return result;
}
