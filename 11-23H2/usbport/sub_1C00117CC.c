/*
 * XREFs of sub_1C00117CC @ 0x1C00117CC
 * Callers:
 *     sub_1C0001160 @ 0x1C0001160 (sub_1C0001160.c)
 *     sub_1C0003714 @ 0x1C0003714 (sub_1C0003714.c)
 *     sub_1C0004030 @ 0x1C0004030 (sub_1C0004030.c)
 *     sub_1C0008C60 @ 0x1C0008C60 (sub_1C0008C60.c)
 *     sub_1C0009A00 @ 0x1C0009A00 (sub_1C0009A00.c)
 *     sub_1C000FC20 @ 0x1C000FC20 (sub_1C000FC20.c)
 *     sub_1C0010814 @ 0x1C0010814 (sub_1C0010814.c)
 *     sub_1C0010988 @ 0x1C0010988 (sub_1C0010988.c)
 *     sub_1C0010D3C @ 0x1C0010D3C (sub_1C0010D3C.c)
 *     sub_1C0010F20 @ 0x1C0010F20 (sub_1C0010F20.c)
 *     sub_1C00114F0 @ 0x1C00114F0 (sub_1C00114F0.c)
 *     sub_1C0011F04 @ 0x1C0011F04 (sub_1C0011F04.c)
 *     sub_1C0013218 @ 0x1C0013218 (sub_1C0013218.c)
 *     sub_1C00137D8 @ 0x1C00137D8 (sub_1C00137D8.c)
 *     sub_1C0013D88 @ 0x1C0013D88 (sub_1C0013D88.c)
 *     sub_1C00147F0 @ 0x1C00147F0 (sub_1C00147F0.c)
 *     sub_1C0014C54 @ 0x1C0014C54 (sub_1C0014C54.c)
 *     sub_1C00155B0 @ 0x1C00155B0 (sub_1C00155B0.c)
 *     sub_1C0015E24 @ 0x1C0015E24 (sub_1C0015E24.c)
 *     sub_1C0017AA8 @ 0x1C0017AA8 (sub_1C0017AA8.c)
 *     sub_1C0019D74 @ 0x1C0019D74 (sub_1C0019D74.c)
 *     sub_1C001E60C @ 0x1C001E60C (sub_1C001E60C.c)
 *     sub_1C002D5F0 @ 0x1C002D5F0 (sub_1C002D5F0.c)
 *     sub_1C002DE30 @ 0x1C002DE30 (sub_1C002DE30.c)
 *     sub_1C00308CC @ 0x1C00308CC (sub_1C00308CC.c)
 *     sub_1C0030C00 @ 0x1C0030C00 (sub_1C0030C00.c)
 *     sub_1C00324B0 @ 0x1C00324B0 (sub_1C00324B0.c)
 *     sub_1C0036ABC @ 0x1C0036ABC (sub_1C0036ABC.c)
 *     sub_1C0039BA0 @ 0x1C0039BA0 (sub_1C0039BA0.c)
 *     sub_1C003AE7C @ 0x1C003AE7C (sub_1C003AE7C.c)
 *     sub_1C003C9C0 @ 0x1C003C9C0 (sub_1C003C9C0.c)
 *     sub_1C003FF24 @ 0x1C003FF24 (sub_1C003FF24.c)
 * Callees:
 *     <none>
 */

ULONG_PTR __fastcall sub_1C00117CC(ULONG_PTR BugCheckParameter2)
{
  ULONG_PTR result; // rax

  if ( *(_DWORD *)(BugCheckParameter2 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, BugCheckParameter2, 0x66725045uLL, 0LL);
  result = *(_QWORD *)(BugCheckParameter2 + 24);
  if ( *(_DWORD *)(result + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, result, 0x50456368uLL, 0LL);
  return result;
}
