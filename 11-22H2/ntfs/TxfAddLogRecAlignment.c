/*
 * XREFs of TxfAddLogRecAlignment @ 0x1C018D294
 * Callers:
 *     TxfLogModifySecurityRecord @ 0x1C018CD28 (TxfLogModifySecurityRecord.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1C018D178 (TxfAddUnicodeStringToLogRec.c)
 *     TxfNewFileCreate @ 0x1C018F9F8 (TxfNewFileCreate.c)
 *     TxfWriteAttributeLogRecord @ 0x1C027DB44 (TxfWriteAttributeLogRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall TxfAddLogRecAlignment(__int64 a1, _WORD *a2, unsigned int *a3, unsigned __int16 a4)
{
  int v4; // eax
  unsigned int v6; // r9d
  unsigned int v7; // ecx
  unsigned int v8; // eax
  unsigned int v9; // ecx
  unsigned int v11; // r8d

  v4 = a4;
  v6 = *a3;
  v7 = *a3 + v4 - 1;
  if ( v7 < *a3 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_11;
    v11 = 3222622;
    goto LABEL_10;
  }
  v8 = v7 & -v4;
  v9 = v8 - v6;
  if ( v8 != v6 )
  {
    if ( v8 >= v6 )
    {
      *a3 = v8;
      *(_QWORD *)(a1 + 16LL * (unsigned __int16)*a2) = "        ";
      *(_DWORD *)(a1 + 16LL * (unsigned __int16)(*a2)++ + 8) = v9;
      return v9;
    }
    *a3 = -1;
    if ( !NtfsStatusDebugFlags )
LABEL_11:
      ExRaiseStatus(-1073741437);
    v11 = 3222636;
LABEL_10:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, v11);
    goto LABEL_11;
  }
  return v9;
}
