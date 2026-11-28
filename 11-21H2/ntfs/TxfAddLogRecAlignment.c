/*
 * XREFs of TxfAddLogRecAlignment @ 0x1C016D788
 * Callers:
 *     TxfLogModifySecurityRecord @ 0x1C016CFAC (TxfLogModifySecurityRecord.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1C016D66C (TxfAddUnicodeStringToLogRec.c)
 *     TxfNewFileCreate @ 0x1C0186A28 (TxfNewFileCreate.c)
 *     TxfWriteAttributeLogRecord @ 0x1C0270088 (TxfWriteAttributeLogRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall TxfAddLogRecAlignment(__int64 a1, _WORD *a2, unsigned int *a3, unsigned __int16 a4)
{
  unsigned int v4; // eax
  unsigned int v6; // ecx
  unsigned int v7; // r10d
  unsigned int v9; // r8d

  v4 = *a3;
  v6 = *a3 + a4 - 1;
  if ( v6 < *a3 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_11;
    v9 = 3222622;
    goto LABEL_10;
  }
  v7 = (v6 & -a4) - v4;
  if ( v7 )
  {
    if ( (v6 & -a4) >= v4 )
    {
      *a3 = v6 & -a4;
      *(_QWORD *)(a1 + 16LL * (unsigned __int16)*a2) = "        ";
      *(_DWORD *)(a1 + 16LL * (unsigned __int16)(*a2)++ + 8) = v7;
      return v7;
    }
    *a3 = -1;
    if ( !NtfsStatusDebugFlags )
LABEL_11:
      ExRaiseStatus(-1073741437);
    v9 = 3222636;
LABEL_10:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, v9);
    goto LABEL_11;
  }
  return v7;
}
