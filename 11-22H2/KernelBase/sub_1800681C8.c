/*
 * XREFs of sub_1800681C8 @ 0x1800681C8
 * Callers:
 *     sub_180041F54 @ 0x180041F54 (sub_180041F54.c)
 *     sub_180043874 @ 0x180043874 (sub_180043874.c)
 *     sub_180043A3C @ 0x180043A3C (sub_180043A3C.c)
 *     sub_180043A60 @ 0x180043A60 (sub_180043A60.c)
 *     sub_18004512C @ 0x18004512C (sub_18004512C.c)
 *     sub_180082878 @ 0x180082878 (sub_180082878.c)
 *     sub_1800D83F4 @ 0x1800D83F4 (sub_1800D83F4.c)
 *     sub_1800D8508 @ 0x1800D8508 (sub_1800D8508.c)
 *     sub_1800E0644 @ 0x1800E0644 (sub_1800E0644.c)
 *     sub_1800E3224 @ 0x1800E3224 (sub_1800E3224.c)
 *     sub_1800E3668 @ 0x1800E3668 (sub_1800E3668.c)
 *     sub_1800E3F94 @ 0x1800E3F94 (sub_1800E3F94.c)
 *     sub_1800EB3DC @ 0x1800EB3DC (sub_1800EB3DC.c)
 *     sub_1800EDBAC @ 0x1800EDBAC (sub_1800EDBAC.c)
 *     sub_1800EE8D8 @ 0x1800EE8D8 (sub_1800EE8D8.c)
 *     sub_1800EF550 @ 0x1800EF550 (sub_1800EF550.c)
 *     sub_1801381EC @ 0x1801381EC (sub_1801381EC.c)
 *     sub_180138238 @ 0x180138238 (sub_180138238.c)
 *     sub_180172B38 @ 0x180172B38 (sub_180172B38.c)
 * Callees:
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     sub_18013A384 @ 0x18013A384 (sub_18013A384.c)
 */

BOOL __fastcall sub_1800681C8(void *a1)
{
  BOOL result; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  result = CloseHandle(a1);
  if ( !result )
    sub_18013A384(retaddr, 2359LL);
  return result;
}
