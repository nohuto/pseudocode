/*
 * XREFs of sub_1800FE22C @ 0x1800FE22C
 * Callers:
 *     sub_1800FDF6C @ 0x1800FDF6C (sub_1800FDF6C.c)
 *     sub_1800FE110 @ 0x1800FE110 (sub_1800FE110.c)
 *     sub_18016DA28 @ 0x18016DA28 (sub_18016DA28.c)
 *     sub_18016DB80 @ 0x18016DB80 (sub_18016DB80.c)
 *     sub_18016E394 @ 0x18016E394 (sub_18016E394.c)
 * Callees:
 *     PcwCompleteNotification @ 0x1800FDC00 (PcwCompleteNotification.c)
 *     sub_18016D1C0 @ 0x18016D1C0 (sub_18016D1C0.c)
 */

__int64 __fastcall sub_1800FE22C(__int64 a1, int a2, __int64 a3, int a4)
{
  int v8; // edx
  int v9; // ecx
  int v10; // edi
  char OutputBuffer; // [rsp+40h] [rbp+8h] BYREF

  TpStartAsyncIoOperation(*(PTP_IO *)(a1 + 160));
  if ( (byte_180382468 & 4) != 0 )
    sub_18016D1C0(v9, v8, *(_QWORD *)(a1 + 176) + 16, a2, a4);
  v10 = PcwCompleteNotification(&OutputBuffer, *(_QWORD *)(a1 + 168), a2, a3, a4);
  if ( v10 >= 0 && OutputBuffer )
    TpCancelAsyncIoOperation(*(PTP_IO *)(a1 + 160));
  return (unsigned int)v10;
}
