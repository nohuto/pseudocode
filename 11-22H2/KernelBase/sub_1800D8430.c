/*
 * XREFs of sub_1800D8430 @ 0x1800D8430
 * Callers:
 *     sub_1800E51D0 @ 0x1800E51D0 (sub_1800E51D0.c)
 * Callees:
 *     sub_1800D8250 @ 0x1800D8250 (sub_1800D8250.c)
 *     sub_1800E7764 @ 0x1800E7764 (sub_1800E7764.c)
 */

__int64 __fastcall sub_1800D8430(__int64 a1)
{
  __int64 result; // rax
  void *v3; // rcx

  sub_1800D8250(a1 + 232);
  sub_1800D8250(a1 + 200);
  sub_1800D8250(a1 + 168);
  result = sub_1800D8250(a1 + 136);
  v3 = *(void **)(a1 + 128);
  if ( v3 )
    return sub_1800E7764(v3);
  return result;
}
