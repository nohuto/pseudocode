/*
 * XREFs of sub_1800E2DAC @ 0x1800E2DAC
 * Callers:
 *     sub_1800D6D90 @ 0x1800D6D90 (sub_1800D6D90.c)
 *     sub_1800D6E7C @ 0x1800D6E7C (sub_1800D6E7C.c)
 *     sub_1800E765C @ 0x1800E765C (sub_1800E765C.c)
 * Callees:
 *     sub_1800DFB84 @ 0x1800DFB84 (sub_1800DFB84.c)
 */

__int64 __fastcall sub_1800E2DAC(__int64 a1, __int64 a2, unsigned int a3)
{
  sub_1800DFB84(a1, a2);
  return sub_1800E4C0C(a1, a2, a3);
}
