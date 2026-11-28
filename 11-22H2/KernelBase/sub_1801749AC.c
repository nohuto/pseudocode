/*
 * XREFs of sub_1801749AC @ 0x1801749AC
 * Callers:
 *     TestControlReporting @ 0x18008B360 (TestControlReporting.c)
 * Callees:
 *     sub_1801744C8 @ 0x1801744C8 (sub_1801744C8.c)
 */

char sub_1801749AC(int a1, int a2, int a3, char a4, __int64 a5, ...)
{
  int v6; // [rsp+20h] [rbp-38h]
  int v7; // [rsp+30h] [rbp-28h]
  __int64 retaddr; // [rsp+58h] [rbp+0h]
  va_list va; // [rsp+88h] [rbp+30h] BYREF

  va_start(va, a5);
  if ( a4 )
    sub_1801744C8(a1, a2, a3, retaddr, v6, retaddr, v7, a5, (__int64)va);
  return 0;
}
