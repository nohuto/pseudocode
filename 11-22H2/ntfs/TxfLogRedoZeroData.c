/*
 * XREFs of TxfLogRedoZeroData @ 0x1C0279E38
 * Callers:
 *     NtfsZeroRangeInStream @ 0x1C00CD37C (NtfsZeroRangeInStream.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     TxfTransWriteLogArray @ 0x1C018B428 (TxfTransWriteLogArray.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C018D03C (TxfAddFileIdentityToLogRec.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1C018D178 (TxfAddUnicodeStringToLogRec.c)
 */

CLFS_LSN __fastcall TxfLogRedoZeroData(__int64 a1, LONGLONG a2, __int64 a3, _QWORD *a4, _QWORD *a5)
{
  _QWORD *v10; // [rsp+28h] [rbp-D8h]
  _WORD v11[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v12[3]; // [rsp+54h] [rbp-ACh] BYREF
  _QWORD v13[16]; // [rsp+60h] [rbp-A0h] BYREF
  CLFS_WRITE_ENTRY v14[3]; // [rsp+E0h] [rbp-20h] BYREF

  v12[0] = 120;
  memset(v13, 0, 0x78uLL);
  v10 = *(_QWORD **)(a3 + 176);
  LOWORD(v13[0]) = 1;
  HIDWORD(v13[0]) = 20;
  v13[1] = v10[38];
  v13[13] = *a4;
  v13[14] = *a5;
  v14[0].Buffer = v13;
  v11[0] = 1;
  v14[0].ByteLength = 120;
  TxfAddFileIdentityToLogRec(a1, (int)v14, (int)v11, (int)v12, (__int64)&v13[10], v10);
  HIDWORD(v13[12]) = *(_DWORD *)(a3 + 248);
  TxfAddUnicodeStringToLogRec((__int64)v14, v11, v12, &v13[12], (unsigned __int16 *)(a3 + 256));
  return TxfTransWriteLogArray(a2, v14, v11[0], 0, a1, 0, 0, 0, 0LL);
}
