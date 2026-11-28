/*
 * XREFs of sub_18001B1C4 @ 0x18001B1C4
 * Callers:
 *     ClosePackageInfo @ 0x18001B190 (ClosePackageInfo.c)
 *     sub_1800FD3E4 @ 0x1800FD3E4 (sub_1800FD3E4.c)
 * Callees:
 *     sub_18001D594 @ 0x18001D594 (sub_18001D594.c)
 *     sub_18001D5E8 @ 0x18001D5E8 (sub_18001D5E8.c)
 */

__int64 __fastcall sub_18001B1C4(_QWORD *a1)
{
  sub_18001D594();
  sub_18001D5E8(a1[21]);
  sub_18001D5E8(a1[18]);
  sub_18001D5E8(a1[16]);
  return sub_18001D5E8(a1[5]);
}
