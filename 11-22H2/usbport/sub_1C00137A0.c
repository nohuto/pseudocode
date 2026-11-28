/*
 * XREFs of sub_1C00137A0 @ 0x1C00137A0
 * Callers:
 *     sub_1C0008C60 @ 0x1C0008C60 (sub_1C0008C60.c)
 *     sub_1C0009A00 @ 0x1C0009A00 (sub_1C0009A00.c)
 *     sub_1C000B730 @ 0x1C000B730 (sub_1C000B730.c)
 *     sub_1C0015E24 @ 0x1C0015E24 (sub_1C0015E24.c)
 *     sub_1C0019D74 @ 0x1C0019D74 (sub_1C0019D74.c)
 *     sub_1C0026FF0 @ 0x1C0026FF0 (sub_1C0026FF0.c)
 *     sub_1C00270A0 @ 0x1C00270A0 (sub_1C00270A0.c)
 *     sub_1C0027148 @ 0x1C0027148 (sub_1C0027148.c)
 *     sub_1C0027254 @ 0x1C0027254 (sub_1C0027254.c)
 *     sub_1C0031EC0 @ 0x1C0031EC0 (sub_1C0031EC0.c)
 *     sub_1C0031F40 @ 0x1C0031F40 (sub_1C0031F40.c)
 *     sub_1C0036410 @ 0x1C0036410 (sub_1C0036410.c)
 *     sub_1C003A1C0 @ 0x1C003A1C0 (sub_1C003A1C0.c)
 * Callees:
 *     sub_1C0012430 @ 0x1C0012430 (sub_1C0012430.c)
 */

KIRQL __fastcall sub_1C00137A0(__int64 a1, __int64 a2)
{
  KIRQL v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0;
  sub_1C0012430(a1, &v4);
  if ( a2 )
    *(_DWORD *)(a2 + 296) = 1;
  return v4;
}
