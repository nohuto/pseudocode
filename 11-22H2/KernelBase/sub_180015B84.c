/*
 * XREFs of sub_180015B84 @ 0x180015B84
 * Callers:
 *     sub_180009F68 @ 0x180009F68 (sub_180009F68.c)
 *     sub_18000ABB4 @ 0x18000ABB4 (sub_18000ABB4.c)
 *     sub_18000AE4C @ 0x18000AE4C (sub_18000AE4C.c)
 *     sub_18000E068 @ 0x18000E068 (sub_18000E068.c)
 *     sub_1800129F0 @ 0x1800129F0 (sub_1800129F0.c)
 *     sub_180012C00 @ 0x180012C00 (sub_180012C00.c)
 *     sub_180012CE8 @ 0x180012CE8 (sub_180012CE8.c)
 *     sub_1800AB920 @ 0x1800AB920 (sub_1800AB920.c)
 *     sub_1800B1790 @ 0x1800B1790 (sub_1800B1790.c)
 *     sub_1800EA6E4 @ 0x1800EA6E4 (sub_1800EA6E4.c)
 *     sub_1801530E8 @ 0x1801530E8 (sub_1801530E8.c)
 *     sub_180165808 @ 0x180165808 (sub_180165808.c)
 *     sub_1801659E8 @ 0x1801659E8 (sub_1801659E8.c)
 *     sub_180166070 @ 0x180166070 (sub_180166070.c)
 * Callees:
 *     sub_180015C08 @ 0x180015C08 (sub_180015C08.c)
 */

__int64 __fastcall sub_180015B84(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  *(_QWORD *)(a1 + 8) = a2;
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_DWORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 32) = a3;
  if ( a4 )
    sub_180015C08(a1);
  return a1;
}
