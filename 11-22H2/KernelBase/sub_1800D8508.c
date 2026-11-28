/*
 * XREFs of sub_1800D8508 @ 0x1800D8508
 * Callers:
 *     sub_1800D521C @ 0x1800D521C (sub_1800D521C.c)
 *     sub_1800E0BD8 @ 0x1800E0BD8 (sub_1800E0BD8.c)
 * Callees:
 *     sub_180041AB4 @ 0x180041AB4 (sub_180041AB4.c)
 *     sub_1800681C8 @ 0x1800681C8 (sub_1800681C8.c)
 *     sub_1800B1D9C @ 0x1800B1D9C (sub_1800B1D9C.c)
 */

BOOL __fastcall sub_1800D8508(void **a1)
{
  BOOL result; // eax

  sub_1800B1D9C((__int64)(a1 + 2));
  result = sub_180041AB4(a1 + 1);
  if ( *a1 )
    return sub_1800681C8(*a1);
  return result;
}
