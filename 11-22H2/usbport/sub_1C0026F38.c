/*
 * XREFs of sub_1C0026F38 @ 0x1C0026F38
 * Callers:
 *     sub_1C00349F0 @ 0x1C00349F0 (sub_1C00349F0.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C0027148 @ 0x1C0027148 (sub_1C0027148.c)
 */

__int64 __fastcall sub_1C0026F38(__int64 a1)
{
  ULONG_PTR v1; // rbx

  v1 = *(_QWORD *)(a1 + 64);
  sub_1C00117B0(v1, *(_DWORD *)v1, 0x4F444648u);
  *(_QWORD *)(v1 + 4384) = v1 + 4376;
  *(_QWORD *)(v1 + 4376) = v1 + 4376;
  sub_1C0027148(a1, v1 + 3456, sub_1C001BE60, sub_1C000A870);
  sub_1C0027148(a1, v1 + 2544, sub_1C001C0D0, sub_1C000ACD0);
  sub_1C0027148(a1, v1 + 3000, sub_1C001B980, sub_1C0009D60);
  return sub_1C0027148(a1, v1 + 3912, sub_1C001BBF0, sub_1C0009A00);
}
