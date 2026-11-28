/*
 * XREFs of sub_180079FDC @ 0x180079FDC
 * Callers:
 *     sub_18000A2B8 @ 0x18000A2B8 (sub_18000A2B8.c)
 *     sub_180018474 @ 0x180018474 (sub_180018474.c)
 *     sub_1800E5D2C @ 0x1800E5D2C (sub_1800E5D2C.c)
 *     sub_1800EE12C @ 0x1800EE12C (sub_1800EE12C.c)
 *     sub_1800EE1C4 @ 0x1800EE1C4 (sub_1800EE1C4.c)
 *     sub_18013A4B0 @ 0x18013A4B0 (sub_18013A4B0.c)
 * Callees:
 *     sub_180077890 @ 0x180077890 (sub_180077890.c)
 */

BOOL __fastcall sub_180079FDC(_DWORD *a1)
{
  if ( !a1[2] )
    sub_180077890((__int64 *)(*(_QWORD *)a1 + 8LL), *(void **)(*(_QWORD *)a1 + 32LL));
  return InitOnceComplete(*(LPINIT_ONCE *)a1, a1[2], (LPVOID)(*(_QWORD *)a1 + 8LL));
}
