/*
 * XREFs of sub_18001D450 @ 0x18001D450
 * Callers:
 *     sub_1800129F0 @ 0x1800129F0 (sub_1800129F0.c)
 *     sub_18001CEC8 @ 0x18001CEC8 (sub_18001CEC8.c)
 *     sub_180026850 @ 0x180026850 (sub_180026850.c)
 *     sub_18002B174 @ 0x18002B174 (sub_18002B174.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall sub_18001D450(__int64 a1)
{
  _WORD *result; // rax

  result = *(_WORD **)(a1 + 8);
  if ( result )
    *result = 0;
  *(_DWORD *)a1 = 0;
  return result;
}
