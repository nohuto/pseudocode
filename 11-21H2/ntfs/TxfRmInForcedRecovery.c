/*
 * XREFs of TxfRmInForcedRecovery @ 0x1C0060470
 * Callers:
 *     TxfHardErrorFcn @ 0x1C005F880 (TxfHardErrorFcn.c)
 *     TxfHandleRecoveryError @ 0x1C00629B4 (TxfHandleRecoveryError.c)
 *     TxfRollforwardUndo @ 0x1C01B5858 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C01B67A4 (TxfRollforwardRedo.c)
 *     TxfProcessTransactionSummaryRecord @ 0x1C0275B54 (TxfProcessTransactionSummaryRecord.c)
 *     TxfAddLogContainerForLFFInRecovery @ 0x1C027A284 (TxfAddLogContainerForLFFInRecovery.c)
 *     TxfTransDoNextRedo @ 0x1C0289CB8 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C028A7D4 (TxfTransDoNextUndo.c)
 * Callees:
 *     <none>
 */

char __fastcall TxfRmInForcedRecovery(__int64 a1)
{
  char v1; // dl

  if ( (*(_DWORD *)(a1 + 128) & 2) == 0 )
    return 0;
  v1 = 1;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) != 1
    || (*(_DWORD *)(a1 + 128) & 0x2000) == 0 )
  {
    return 0;
  }
  return v1;
}
