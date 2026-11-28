/*
 * XREFs of sub_180151A60 @ 0x180151A60
 * Callers:
 *     sub_180067F34 @ 0x180067F34 (sub_180067F34.c)
 *     sub_1800A90E0 @ 0x1800A90E0 (sub_1800A90E0.c)
 *     sub_1800AB920 @ 0x1800AB920 (sub_1800AB920.c)
 *     sub_180154818 @ 0x180154818 (sub_180154818.c)
 *     sub_180154B14 @ 0x180154B14 (sub_180154B14.c)
 *     sub_180154FD8 @ 0x180154FD8 (sub_180154FD8.c)
 *     sub_180155360 @ 0x180155360 (sub_180155360.c)
 *     sub_1801659E8 @ 0x1801659E8 (sub_1801659E8.c)
 * Callees:
 *     sub_1801510A4 @ 0x1801510A4 (sub_1801510A4.c)
 */

__int64 sub_180151A60(__int64 a1, unsigned int a2, __int64 a3, const char *a4, ...)
{
  int v5; // [rsp+20h] [rbp-28h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]
  va_list va; // [rsp+70h] [rbp+28h] BYREF

  va_start(va, a4);
  return sub_1801510A4(a1, a2, a3, (__int64)a4, v5, retaddr, (__int64)a4, (__int64)va);
}
