/*
 * XREFs of sub_1801498D4 @ 0x1801498D4
 * Callers:
 *     sub_1801491E8 @ 0x1801491E8 (sub_1801491E8.c)
 * Callees:
 *     sub_18014992C @ 0x18014992C (sub_18014992C.c)
 */

__int64 __fastcall sub_1801498D4(__int64 a1)
{
  __int64 result; // rax

  result = sub_18014992C(a1, 4LL);
  if ( (_DWORD)result )
  {
    result = sub_18014992C(a1 + 10, 2LL);
    if ( (_DWORD)result )
      return sub_18014992C(a1 + 16, 2LL);
  }
  return result;
}
