/*
 * XREFs of TxfAddUnicodeStringToLogRec @ 0x1C016D66C
 * Callers:
 *     NtfsSetBasicInfo @ 0x1C013550C (NtfsSetBasicInfo.c)
 *     TxfAddStreamIdentityToLogRec @ 0x1C016AE8C (TxfAddStreamIdentityToLogRec.c)
 *     TxfWriteAddTxfFileIdLogRecord @ 0x1C016C070 (TxfWriteAddTxfFileIdLogRecord.c)
 *     TxfLogModifySecurityRecord @ 0x1C016CFAC (TxfLogModifySecurityRecord.c)
 *     TxfFillLogRecFileNameAttribute @ 0x1C016D48C (TxfFillLogRecFileNameAttribute.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C016D534 (TxfAddFileIdentityToLogRec.c)
 *     TxfDeleteFile @ 0x1C017E1A0 (TxfDeleteFile.c)
 *     TxfLogRedoZeroData @ 0x1C026C544 (TxfLogRedoZeroData.c)
 *     TxfSetAttrSize @ 0x1C026E500 (TxfSetAttrSize.c)
 *     TxfSetShortNameInfo @ 0x1C026EB9C (TxfSetShortNameInfo.c)
 *     TxfWriteAttributeLogRecord @ 0x1C0270088 (TxfWriteAttributeLogRecord.c)
 *     TxfWriteMoveAttrLogRecord @ 0x1C0270430 (TxfWriteMoveAttrLogRecord.c)
 *     TxfDoWriteFileLogging @ 0x1C02766BC (TxfDoWriteFileLogging.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfAddLogRecAlignment @ 0x1C016D788 (TxfAddLogRecAlignment.c)
 */

__int64 __fastcall TxfAddUnicodeStringToLogRec(
        __int64 a1,
        _WORD *a2,
        unsigned int *a3,
        _WORD *a4,
        unsigned __int16 *a5)
{
  unsigned __int16 *v5; // rsi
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
