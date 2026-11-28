/*
 * XREFs of sub_1C0035418 @ 0x1C0035418
 * Callers:
 *     sub_1C00067E0 @ 0x1C00067E0 (sub_1C00067E0.c)
 *     sub_1C0014D90 @ 0x1C0014D90 (sub_1C0014D90.c)
 * Callees:
 *     sub_1C00339F4 @ 0x1C00339F4 (sub_1C00339F4.c)
 *     sub_1C0035450 @ 0x1C0035450 (sub_1C0035450.c)
 */

__int64 __fastcall sub_1C0035418(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  result = sub_1C0035450(a1, a2, a3);
  if ( (int)result >= 0 )
    return sub_1C00339F4(a1, a2);
  return result;
}
