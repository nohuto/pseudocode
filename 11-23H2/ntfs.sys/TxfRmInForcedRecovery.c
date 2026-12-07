/*
 * XREFs of TxfRmInForcedRecovery
 * Callers:
 *     TxfAddLogContainerForLFFInRecovery
 *     TxfHandleRecoveryError
 *     TxfHardErrorFcn
 *     TxfProcessTransactionSummaryRecord
 *     TxfRollforwardRedo
 *     TxfRollforwardUndo
 *     TxfTransDoNextRedo
 *     TxfTransDoNextUndo
 * Callees:
 *     <none>
 */

char __fastcall TxfRmInForcedRecovery(__int64 a1)
{
  char v1; // dl

  if ( (*(_DWORD *)(a1 + 128) & 2) == 0 )
  {
    return 0;
  }
  v1 = 1;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) != 1
    || (*(_DWORD *)(a1 + 128) & 0x2000) == 0 )
  {
    return 0;
  }
  return v1;
}
