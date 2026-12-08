/*
 * XREFs of TxfCompleteRequest
 * Callers:
 *     NtfsUpdateAllInformation
 *     TxfActOnFile
 * Callees:
 *     TxfCleanupIsoSnapshots
 *     TxfDereferenceTransaction
 *     TxfProcessCancelList
 *     TxfProcessTxfFcbCleanupList
 *     TxfRestoreIsoSnapshots
 */

void __fastcall TxfCompleteRequest(__int64 *a1, char a2, char a3)
{
  _QWORD *v6; // rcx
  _QWORD *v7; // rcx

  if ( a1[51] )
  {
    TxfProcessCancelList((__int64)a1, a2 == 0);
  }
  v6 = (_QWORD *)a1[52];
  if ( v6 && !a2 )
  {
    TxfRestoreIsoSnapshots(v6);
    a1[52] = 0LL;
  }
  if ( a1[54] )
  {
    TxfProcessTxfFcbCleanupList((__int64)a1, a2 == 0, a3, 0);
  }
  if ( !a2 || a3 )
  {
    if ( a3 && a1[54] )
    {
      TxfProcessTxfFcbCleanupList((__int64)a1, 0, 1, 1);
    }
    v7 = (_QWORD *)a1[52];
    if ( v7 )
    {
      TxfCleanupIsoSnapshots(v7);
      a1[52] = 0LL;
    }
    if ( a1[49] )
    {
      TxfDereferenceTransaction((CLFS_WRITE_ENTRY *)(a1 + 49), 1);
    }
  }
}
