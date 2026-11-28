/*
 * XREFs of sub_180152BD4 @ 0x180152BD4
 * Callers:
 *     sub_18000E068 @ 0x18000E068 (sub_18000E068.c)
 *     sub_180016F00 @ 0x180016F00 (sub_180016F00.c)
 *     sub_180016FCC @ 0x180016FCC (sub_180016FCC.c)
 *     sub_1800186A0 @ 0x1800186A0 (sub_1800186A0.c)
 *     sub_180019D10 @ 0x180019D10 (sub_180019D10.c)
 *     sub_18001A870 @ 0x18001A870 (sub_18001A870.c)
 *     sub_18001B054 @ 0x18001B054 (sub_18001B054.c)
 *     sub_18001C160 @ 0x18001C160 (sub_18001C160.c)
 *     sub_18001CBCC @ 0x18001CBCC (sub_18001CBCC.c)
 *     sub_18006F0F0 @ 0x18006F0F0 (sub_18006F0F0.c)
 *     sub_18006F484 @ 0x18006F484 (sub_18006F484.c)
 *     sub_18006FA34 @ 0x18006FA34 (sub_18006FA34.c)
 *     sub_18007C3E8 @ 0x18007C3E8 (sub_18007C3E8.c)
 *     sub_1800806D4 @ 0x1800806D4 (sub_1800806D4.c)
 *     sub_180080880 @ 0x180080880 (sub_180080880.c)
 *     sub_1800825C8 @ 0x1800825C8 (sub_1800825C8.c)
 *     sub_180089B48 @ 0x180089B48 (sub_180089B48.c)
 *     sub_1800A7380 @ 0x1800A7380 (sub_1800A7380.c)
 *     sub_1800A775C @ 0x1800A775C (sub_1800A775C.c)
 *     sub_1800AB3C0 @ 0x1800AB3C0 (sub_1800AB3C0.c)
 *     sub_1801514D8 @ 0x1801514D8 (sub_1801514D8.c)
 *     sub_180152750 @ 0x180152750 (sub_180152750.c)
 *     sub_180153CFC @ 0x180153CFC (sub_180153CFC.c)
 *     sub_180153E54 @ 0x180153E54 (sub_180153E54.c)
 * Callees:
 *     sub_180152584 @ 0x180152584 (sub_180152584.c)
 */

__int64 sub_180152BD4(int a1, unsigned int a2, int a3, __int64 a4, const char *a5, ...)
{
  int v6; // [rsp+20h] [rbp-38h]
  __int64 retaddr; // [rsp+58h] [rbp+0h]
  va_list va; // [rsp+88h] [rbp+30h] BYREF

  va_start(va, a5);
  return sub_180152584(a1, a2, a3, a4, v6, retaddr, a4, (__int64)a5, (__int64)va);
}
