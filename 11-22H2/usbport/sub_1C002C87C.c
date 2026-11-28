/*
 * XREFs of sub_1C002C87C @ 0x1C002C87C
 * Callers:
 *     sub_1C0026C60 @ 0x1C0026C60 (sub_1C0026C60.c)
 * Callees:
 *     sub_1C001FA40 @ 0x1C001FA40 (sub_1C001FA40.c)
 *     sub_1C002C210 @ 0x1C002C210 (sub_1C002C210.c)
 */

__int64 __fastcall sub_1C002C87C(__int64 a1)
{
  *(_DWORD *)a1 = 1667785324;
  *(_WORD *)(a1 + 1040) = 100;
  *(_DWORD *)(a1 + 1044) = 7000;
  *(_DWORD *)(a1 + 1048) = 2;
  sub_1C001FA40((char *)(a1 + 8), 0, 0x400uLL);
  return sub_1C002C210(a1 + 8, a1 + 1056);
}
