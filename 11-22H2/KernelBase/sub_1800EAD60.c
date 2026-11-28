/*
 * XREFs of sub_1800EAD60 @ 0x1800EAD60
 * Callers:
 *     sub_1800EB380 @ 0x1800EB380 (sub_1800EB380.c)
 * Callees:
 *     sub_180003074 @ 0x180003074 (sub_180003074.c)
 *     sub_1800F0570 @ 0x1800F0570 (sub_1800F0570.c)
 */

__int64 __fastcall sub_1800EAD60(_QWORD *a1)
{
  *a1 = &off_180229940;
  sub_1800F0570(a1 + 1, 0LL);
  sub_180003074((__int64)(a1 + 2));
  *a1 = &off_180229760;
  return sub_1800EAD1C(a1 + 1);
}
