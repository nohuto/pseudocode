/*
 * XREFs of TxfWriteAttributeLogRecord @ 0x1C0270088
 * Callers:
 *     NtfsOpenNewAttr @ 0x1C00E6918 (NtfsOpenNewAttr.c)
 *     NtfsCommonCleanup @ 0x1C012A370 (NtfsCommonCleanup.c)
 *     NtfsRemoveDataAttributes @ 0x1C0146EF8 (NtfsRemoveDataAttributes.c)
 *     NtfsSetReparsePointInternal @ 0x1C017CB84 (NtfsSetReparsePointInternal.c)
 *     TxfNewFileCreate @ 0x1C0186A28 (TxfNewFileCreate.c)
 *     NtfsRemoveReparsePoint @ 0x1C020F43C (NtfsRemoveReparsePoint.c)
 *     NtfsDeleteReparsePoint @ 0x1C024D51C (NtfsDeleteReparsePoint.c)
 *     TxfChangeReparsePoint @ 0x1C0269C04 (TxfChangeReparsePoint.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     TxfTransWriteLogArray @ 0x1C016C1F0 (TxfTransWriteLogArray.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C016D534 (TxfAddFileIdentityToLogRec.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1C016D66C (TxfAddUnicodeStringToLogRec.c)
 *     TxfAddLogRecAlignment @ 0x1C016D788 (TxfAddLogRecAlignment.c)
 */

CLFS_LSN __fastcall TxfWriteAttributeLogRecord(
        __int64 a1,
        _QWORD *a2,
        int a3,
        unsigned __int16 *a4,
        void *a5,
        ULONG a6,
        int a7,
        int a8,
        int a9)
{
  LONGLONG v9; // rbx
  __int16 v14; // cx
  __int64 v15; // rax
  unsigned int v16; // r8d
  unsigned __int16 v17; // r9
  _WORD v19[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v20[3]; // [rsp+54h] [rbp-ACh] BYREF
  _QWORD v21[14]; // [rsp+60h] [rbp-A0h] BYREF
  CLFS_WRITE_ENTRY v22[5]; // [rsp+D0h] [rbp-30h] BYREF

  v9 = *(_QWORD *)(a1 + 384);
  v20[0] = 108;
  memset(v21, 0, 0x6CuLL);
  v22[0].ByteLength = 108;
  v19[0] = 1;
  v14 = 0;
  v22[0].Buffer = v21;
  if ( a7 )
  {
    v14 = 0;
    if ( (*(_DWORD *)(v9 + 16) & 0x2000000) != 0 )
      v14 = 2;
  }
  HIDWORD(v21[0]) = a9;
  v21[1] = a2[38];
  v21[2] = a2[1];
  LOWORD(v21[0]) = v14 | 1;
  TxfAddFileIdentityToLogRec(a1, (int)v22, (int)v19, (int)v20, (__int64)&v21[10], a2);
  HIDWORD(v21[12]) = a3;
  TxfAddUnicodeStringToLogRec((__int64)v22, v19, v20, &v21[12], a4);
  LODWORD(v21[13]) = 0;
  if ( a5 )
  {
    TxfAddLogRecAlignment((__int64)v22, v19, v20, 8u);
    if ( v20[0] > 0xFFFF )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000095, 0x282F2Du);
      ExRaiseStatus(-1073741675);
    }
    WORD1(v21[13]) = v20[0];
    v15 = v19[0];
    LOWORD(v21[13]) = a6;
    v16 = a6 + v20[0];
    v17 = v19[0] + 1;
    v22[v15].Buffer = a5;
    v22[v15].ByteLength = a6;
  }
  else
  {
    v17 = v19[0];
    v16 = v20[0];
  }
  return TxfTransWriteLogArray(v9, v22, v17, 0, a1, 1, a8, (v21[0] & 2) != 0 ? v16 : 0, 0LL);
}
