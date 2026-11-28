/*
 * XREFs of sub_1C00123F0 @ 0x1C00123F0
 * Callers:
 *     sub_1C0001A74 @ 0x1C0001A74 (sub_1C0001A74.c)
 *     sub_1C0007EF0 @ 0x1C0007EF0 (sub_1C0007EF0.c)
 *     sub_1C0008C60 @ 0x1C0008C60 (sub_1C0008C60.c)
 *     sub_1C0009A00 @ 0x1C0009A00 (sub_1C0009A00.c)
 *     sub_1C000A870 @ 0x1C000A870 (sub_1C000A870.c)
 *     sub_1C000ACD0 @ 0x1C000ACD0 (sub_1C000ACD0.c)
 *     sub_1C000B450 @ 0x1C000B450 (sub_1C000B450.c)
 *     sub_1C000B730 @ 0x1C000B730 (sub_1C000B730.c)
 *     sub_1C000D2B0 @ 0x1C000D2B0 (sub_1C000D2B0.c)
 *     sub_1C000DA20 @ 0x1C000DA20 (sub_1C000DA20.c)
 *     sub_1C0011F04 @ 0x1C0011F04 (sub_1C0011F04.c)
 *     sub_1C00120EC @ 0x1C00120EC (sub_1C00120EC.c)
 *     sub_1C0013A6C @ 0x1C0013A6C (sub_1C0013A6C.c)
 *     sub_1C0015E24 @ 0x1C0015E24 (sub_1C0015E24.c)
 *     sub_1C0019D74 @ 0x1C0019D74 (sub_1C0019D74.c)
 *     sub_1C001B980 @ 0x1C001B980 (sub_1C001B980.c)
 *     sub_1C001BBF0 @ 0x1C001BBF0 (sub_1C001BBF0.c)
 *     sub_1C001BE60 @ 0x1C001BE60 (sub_1C001BE60.c)
 *     sub_1C001C0D0 @ 0x1C001C0D0 (sub_1C001C0D0.c)
 *     CsqCompleteCanceledIrp @ 0x1C001E120 (CsqCompleteCanceledIrp.c)
 *     sub_1C0026FF0 @ 0x1C0026FF0 (sub_1C0026FF0.c)
 *     sub_1C00270A0 @ 0x1C00270A0 (sub_1C00270A0.c)
 *     sub_1C0027148 @ 0x1C0027148 (sub_1C0027148.c)
 *     sub_1C0027254 @ 0x1C0027254 (sub_1C0027254.c)
 *     sub_1C00289F4 @ 0x1C00289F4 (sub_1C00289F4.c)
 *     sub_1C002A758 @ 0x1C002A758 (sub_1C002A758.c)
 *     sub_1C0031F40 @ 0x1C0031F40 (sub_1C0031F40.c)
 *     sub_1C0032430 @ 0x1C0032430 (sub_1C0032430.c)
 *     sub_1C003A1C0 @ 0x1C003A1C0 (sub_1C003A1C0.c)
 *     sub_1C003E228 @ 0x1C003E228 (sub_1C003E228.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1C00123F0(__int64 a1, KIRQL a2)
{
  ULONG_PTR v2; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v2 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v2, 0x4F444648uLL, 0LL);
  *(_DWORD *)(v2 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 4608), a2);
}
