/*
 * XREFs of TxfAddUnicodeStringToLogRec @ 0x1C018D178
 * Callers:
 *     NtfsSetBasicInfo @ 0x1C01260C0 (NtfsSetBasicInfo.c)
 *     TxfWriteAddTxfFileIdLogRecord @ 0x1C018B2A8 (TxfWriteAddTxfFileIdLogRecord.c)
 *     TxfLogModifySecurityRecord @ 0x1C018CD28 (TxfLogModifySecurityRecord.c)
 *     TxfFillLogRecFileNameAttribute @ 0x1C018CF94 (TxfFillLogRecFileNameAttribute.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C018D03C (TxfAddFileIdentityToLogRec.c)
 *     TxfAddStreamIdentityToLogRec @ 0x1C018D710 (TxfAddStreamIdentityToLogRec.c)
 *     TxfDeleteFile @ 0x1C018EE20 (TxfDeleteFile.c)
 *     TxfLogRedoZeroData @ 0x1C0279E38 (TxfLogRedoZeroData.c)
 *     TxfSetAttrSize @ 0x1C027BEA8 (TxfSetAttrSize.c)
 *     TxfSetShortNameInfo @ 0x1C027C54C (TxfSetShortNameInfo.c)
 *     TxfWriteAttributeLogRecord @ 0x1C027DB44 (TxfWriteAttributeLogRecord.c)
 *     TxfWriteMoveAttrLogRecord @ 0x1C027DEEC (TxfWriteMoveAttrLogRecord.c)
 *     TxfDoWriteFileLogging @ 0x1C0283B1C (TxfDoWriteFileLogging.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfAddLogRecAlignment @ 0x1C018D294 (TxfAddLogRecAlignment.c)
 */

__int64 __fastcall TxfAddUnicodeStringToLogRec(
        __int64 a1,
        _WORD *a2,
        unsigned int *a3,
        _WORD *a4,
        unsigned __int16 *a5)
{
  unsigned __int16 *v5; // r14
  __int64 result; // rax
  unsigned int v11; // edx
  _QWORD v12[5]; // [rsp+20h] [rbp-28h] BYREF

  v5 = (unsigned __int16 *)v12;
  v12[0] = 0LL;
  v12[1] = 0LL;
  result = (__int64)a5;
  if ( a5 )
    v5 = a5;
  if ( *v5 )
  {
    TxfAddLogRecAlignment(a1, a2, a3, 2LL);
    if ( *a3 > 0xFFFF )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000095, 0x312CB5u);
      ExRaiseStatus(-1073741675);
    }
    *a4 = *v5 >> 1;
    a4[1] = *(_WORD *)a3;
    v11 = *a3 + *v5;
    if ( v11 < *a3 )
    {
      *a3 = -1;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x312CBDu);
      ExRaiseStatus(-1073741437);
    }
    *a3 = v11;
    *(_QWORD *)(a1 + 16LL * (unsigned __int16)*a2) = *((_QWORD *)v5 + 1);
    result = 2LL * (unsigned __int16)*a2;
    *(_DWORD *)(a1 + 16LL * (unsigned __int16)(*a2)++ + 8) = *v5;
  }
  else
  {
    *(_DWORD *)a4 = 0;
  }
  return result;
}
