/*
 * XREFs of sub_1800B45B0 @ 0x1800B45B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180083260 @ 0x180083260 (sub_180083260.c)
 */

_OWORD *__fastcall sub_1800B45B0(_OWORD *a1)
{
  _OWORD *result; // rax

  sub_180083260();
  result = a1;
  *a1 = 0LL;
  return result;
}
