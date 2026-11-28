/*
 * XREFs of sub_1800E5884 @ 0x1800E5884
 * Callers:
 *     sub_1800D70F0 @ 0x1800D70F0 (sub_1800D70F0.c)
 *     sub_1800D7160 @ 0x1800D7160 (sub_1800D7160.c)
 *     sub_1800D71D0 @ 0x1800D71D0 (sub_1800D71D0.c)
 *     sub_1800D7248 @ 0x1800D7248 (sub_1800D7248.c)
 *     sub_1800D72C0 @ 0x1800D72C0 (sub_1800D72C0.c)
 *     sub_1800D7330 @ 0x1800D7330 (sub_1800D7330.c)
 *     sub_1800D73A0 @ 0x1800D73A0 (sub_1800D73A0.c)
 *     sub_1800D7418 @ 0x1800D7418 (sub_1800D7418.c)
 *     sub_1800D748C @ 0x1800D748C (sub_1800D748C.c)
 *     sub_1800D7504 @ 0x1800D7504 (sub_1800D7504.c)
 *     sub_1800D757C @ 0x1800D757C (sub_1800D757C.c)
 *     sub_1800E60F8 @ 0x1800E60F8 (sub_1800E60F8.c)
 *     sub_1800E8C7C @ 0x1800E8C7C (sub_1800E8C7C.c)
 *     sub_1800E8DDC @ 0x1800E8DDC (sub_1800E8DDC.c)
 *     sub_1800E8F1C @ 0x1800E8F1C (sub_1800E8F1C.c)
 *     sub_1800E9078 @ 0x1800E9078 (sub_1800E9078.c)
 *     sub_1800E91D4 @ 0x1800E91D4 (sub_1800E91D4.c)
 *     sub_1800E9334 @ 0x1800E9334 (sub_1800E9334.c)
 *     sub_1800E9494 @ 0x1800E9494 (sub_1800E9494.c)
 *     sub_1800E95E4 @ 0x1800E95E4 (sub_1800E95E4.c)
 *     sub_1800E9734 @ 0x1800E9734 (sub_1800E9734.c)
 *     sub_1800E9884 @ 0x1800E9884 (sub_1800E9884.c)
 *     sub_1800E99D4 @ 0x1800E99D4 (sub_1800E99D4.c)
 *     sub_1800E9B40 @ 0x1800E9B40 (sub_1800E9B40.c)
 *     sub_1800E9CC0 @ 0x1800E9CC0 (sub_1800E9CC0.c)
 *     sub_1800E9E14 @ 0x1800E9E14 (sub_1800E9E14.c)
 *     sub_1800E9F68 @ 0x1800E9F68 (sub_1800E9F68.c)
 *     sub_1800EEC60 @ 0x1800EEC60 (sub_1800EEC60.c)
 *     sub_1800EF2B8 @ 0x1800EF2B8 (sub_1800EF2B8.c)
 * Callees:
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 */

char __fastcall sub_1800E5884(__int64 a1, void *a2, size_t a3)
{
  const void *v5; // rdx

  v5 = *(const void **)(a1 + 8);
  if ( (unsigned __int64)v5 + a3 > *(_QWORD *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 24) = 1;
    return 0;
  }
  else
  {
    memcpy(a2, v5, a3);
    *(_QWORD *)(a1 + 8) += a3;
    return 1;
  }
}
