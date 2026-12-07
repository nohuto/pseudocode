/*
 * XREFs of TxfProcessTxfFcbCleanupList
 * Callers:
 *     NtfsAbortTransaction
 *     NtfsCommitCurrentTransaction
 *     NtfsExtendedCompleteRequestInternal
 *     TxfCompleteRequest
 * Callees:
 *     TxfProcessTxfFcbCleanupListInternal
 */

void __fastcall TxfProcessTxfFcbCleanupList(__int64 a1, char a2, char a3, char a4)
{
  __int64 v4; // r10

  v4 = *(_QWORD *)(a1 + 432);
  if ( v4 )
  {
    if ( v4 != a1 + 432 )
    {
      TxfProcessTxfFcbCleanupListInternal(a1, a2, a3, a4);
    }
  }
}
