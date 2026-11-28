/*
 * XREFs of TxfCompleteRequest @ 0x1C002FB64
 * Callers:
 *     NtfsUpdateAllInformation @ 0x1C013B63C (NtfsUpdateAllInformation.c)
 *     TxfActOnFile @ 0x1C0174CD0 (TxfActOnFile.c)
 * Callees:
 *     TxfProcessCancelList @ 0x1C00083E4 (TxfProcessCancelList.c)
 *     TxfProcessTxfFcbCleanupList @ 0x1C00346FC (TxfProcessTxfFcbCleanupList.c)
 *     TxfCleanupIsoSnapshots @ 0x1C01744D0 (TxfCleanupIsoSnapshots.c)
 *     TxfDereferenceTransaction @ 0x1C0192A90 (TxfDereferenceTransaction.c)
 *     TxfRestoreIsoSnapshots @ 0x1C026E2E0 (TxfRestoreIsoSnapshots.c)
 */

void __fastcall TxfCompleteRequest(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // si
  char v5; // di
  void *v7; // rcx
  void *v8; // rcx

  v4 = a3;
  v5 = a2;
  if ( a1[50] )
  {
    LOBYTE(a2) = (_BYTE)a2 == 0;
    TxfProcessCancelList((__int64)a1, a2);
  }
  v7 = (void *)a1[51];
  if ( v7 && !v5 )
  {
    TxfRestoreIsoSnapshots(v7);
    a1[51] = 0LL;
  }
  if ( a1[53] )
  {
    LOBYTE(a3) = v4;
    LOBYTE(a2) = v5 == 0;
    TxfProcessTxfFcbCleanupList(a1, a2, a3, 0LL);
  }
  if ( !v5 || v4 )
  {
    if ( v4 && a1[53] )
    {
      LOBYTE(a4) = 1;
      LOBYTE(a3) = 1;
      TxfProcessTxfFcbCleanupList(a1, 0LL, a3, a4);
    }
    v8 = (void *)a1[51];
    if ( v8 )
    {
      TxfCleanupIsoSnapshots(v8);
      a1[51] = 0LL;
    }
    if ( a1[48] )
    {
      LOBYTE(a2) = 1;
      TxfDereferenceTransaction(a1 + 48, a2);
    }
  }
}
