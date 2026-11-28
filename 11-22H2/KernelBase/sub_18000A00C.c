/*
 * XREFs of sub_18000A00C @ 0x18000A00C
 * Callers:
 *     sub_180009F0C @ 0x180009F0C (sub_180009F0C.c)
 * Callees:
 *     sub_18000A04C @ 0x18000A04C (sub_18000A04C.c)
 *     sub_18008A1D4 @ 0x18008A1D4 (sub_18008A1D4.c)
 */

__int64 __fastcall sub_18000A00C(__int64 a1)
{
  __int64 result; // rax

  sub_18008A1D4(a1 + 312);
  result = sub_18000A04C(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    return sub_180015BBC();
  return result;
}
