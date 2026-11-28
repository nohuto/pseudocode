/*
 * XREFs of sub_18000DB80 @ 0x18000DB80
 * Callers:
 *     sub_18000B010 @ 0x18000B010 (sub_18000B010.c)
 *     sub_18000DAD4 @ 0x18000DAD4 (sub_18000DAD4.c)
 *     sub_18000DBA8 @ 0x18000DBA8 (sub_18000DBA8.c)
 *     sub_18000E068 @ 0x18000E068 (sub_18000E068.c)
 *     sub_1800A7214 @ 0x1800A7214 (sub_1800A7214.c)
 * Callees:
 *     sub_180151168 @ 0x180151168 (sub_180151168.c)
 */

char sub_18000DB80(int a1, int a2, int a3, int a4, char a5, __int64 a6, ...)
{
  if ( a5 )
    sub_180151168(a1, a2, a3, a4);
  return a5;
}
