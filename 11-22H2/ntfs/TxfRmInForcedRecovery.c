/*
 * XREFs of TxfRmInForcedRecovery @ 0x1C00637E4
 * Callers:
 *     TxfHardErrorFcn @ 0x1C0062BF0 (TxfHardErrorFcn.c)
 *     TxfHandleRecoveryError @ 0x1C0065D2C (TxfHandleRecoveryError.c)
 *     TxfRollforwardUndo @ 0x1C01BE430 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C01BF3E4 (TxfRollforwardRedo.c)
 *     TxfProcessTransactionSummaryRecord @ 0x1C0282F78 (TxfProcessTransactionSummaryRecord.c)
 *     TxfAddLogContainerForLFFInRecovery @ 0x1C02876EC (TxfAddLogContainerForLFFInRecovery.c)
 *     TxfTransDoNextRedo @ 0x1C02973D8 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C0297F18 (TxfTransDoNextUndo.c)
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
