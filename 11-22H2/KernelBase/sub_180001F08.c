/*
 * XREFs of sub_180001F08 @ 0x180001F08
 * Callers:
 *     sub_180001D00 @ 0x180001D00 (sub_180001D00.c)
 *     sub_180150544 @ 0x180150544 (sub_180150544.c)
 *     sub_1801506C0 @ 0x1801506C0 (sub_1801506C0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180001F08(unsigned int a1)
{
  __int64 result; // rax

  if ( a1 == -16 )
    return 4294967281LL;
  result = 15LL;
  if ( a1 != 16 )
    return a1;
  return result;
}
