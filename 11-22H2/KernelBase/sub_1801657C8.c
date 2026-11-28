/*
 * XREFs of sub_1801657C8 @ 0x1801657C8
 * Callers:
 *     sub_18000ABB4 @ 0x18000ABB4 (sub_18000ABB4.c)
 *     sub_18000AE4C @ 0x18000AE4C (sub_18000AE4C.c)
 *     sub_18000E068 @ 0x18000E068 (sub_18000E068.c)
 *     sub_1800129F0 @ 0x1800129F0 (sub_1800129F0.c)
 *     sub_180012C00 @ 0x180012C00 (sub_180012C00.c)
 *     sub_180012CE8 @ 0x180012CE8 (sub_180012CE8.c)
 *     sub_1800AB920 @ 0x1800AB920 (sub_1800AB920.c)
 *     sub_1800B1790 @ 0x1800B1790 (sub_1800B1790.c)
 *     sub_180165808 @ 0x180165808 (sub_180165808.c)
 *     sub_1801659E8 @ 0x1801659E8 (sub_1801659E8.c)
 *     sub_180166070 @ 0x180166070 (sub_180166070.c)
 * Callees:
 *     sub_180015BBC @ 0x180015BBC (sub_180015BBC.c)
 */

__int64 __fastcall sub_1801657C8(__int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = a1 + 16;
  if ( *(_DWORD *)(v1 + 24) )
    return sub_180015BBC(v1);
  return result;
}
