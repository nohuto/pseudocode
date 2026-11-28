/*
 * XREFs of sub_1C001EE50 @ 0x1C001EE50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C000BF50 @ 0x1C000BF50 (sub_1C000BF50.c)
 */

__int64 __fastcall sub_1C001EE50(__int64 a1, ULONG_PTR a2)
{
  __int64 result; // rax

  result = *(unsigned int *)(a2 + 32);
  if ( (result & 0xA) == 0 )
  {
    sub_1C000BF50(a1, a2, 11LL, 0LL, 0LL, 0LL);
    return sub_1C000BF50(a1, a2, 4LL, 0LL, 0LL, 0LL);
  }
  return result;
}
