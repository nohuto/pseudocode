/*
 * XREFs of TxfUndoAddFileName @ 0x1C028D914
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x1C027FCAC (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextUndo @ 0x1C028A7D4 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C026E074 (TxfRaiseBoundsCheckFailure.c)
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1C027A578 (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfDoSetShortNameWork @ 0x1C027E138 (TxfDoSetShortNameWork.c)
 *     TxfRebuildNamespaceIsolationDuringRecovery @ 0x1C0280814 (TxfRebuildNamespaceIsolationDuringRecovery.c)
 */

void __fastcall TxfUndoAddFileName(
        __int64 a1,
        CLFS_LSN *a2,
        __int64 a3,
        CLFS_LSN *a4,
        CLFS_LSN *a5,
        int a6,
        HANDLE *a7,
        _QWORD *a8)
{
  bool v8; // cf
  int v10; // ecx
  CLFS_LSN *plsn2; // r10
  signed int v12; // eax
  NTSTATUS v13; // ebx
  __int64 v14; // [rsp+70h] [rbp+18h] BYREF

  v8 = *(_DWORD *)(a3 + 64) < 0xC8u;
  LOBYTE(v14) = 0;
  if ( v8 )
    TxfRaiseBoundsCheckFailure();
  if ( (a2[2].offset.idxRecord & 0x1000) != 0 )
  {
    TxfRebuildNamespaceIsolationDuringRecovery(a1, a2, a3, (__int64 *)(a3 + 96), a3 + 80, a3 + 112, 1);
    return;
  }
  v10 = *(_DWORD *)(a3 + 4);
  plsn2 = a5;
  if ( !a5 )
    plsn2 = a4;
  if ( v10 == 2 )
  {
    v12 = TxfAddRemoveLinkOnAbortRecovery(a1, a2, a3, a5 == 0LL, a5 != 0LL, plsn2, (__int64)&v14, a7, a8);
  }
  else
  {
    if ( v10 != 5 )
      return;
    v12 = TxfDoSetShortNameWork(a1, a2, a3, a5 == 0LL, a5 != 0LL, plsn2, a7);
  }
  v13 = v12;
  if ( v12 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v12 < 0xFFFFFFED
      && v12 != -1073741802
      && v12 != -1073741807
      && (unsigned int)(v12 + 2147483643) > 1
      && v12 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v12, 0x316CFFu);
    }
    ExRaiseStatus(v13);
  }
}
