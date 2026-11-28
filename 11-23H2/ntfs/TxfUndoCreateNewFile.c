/*
 * XREFs of TxfUndoCreateNewFile @ 0x1C029C034
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x1C028D0EC (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextUndo @ 0x1C0297D18 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C027B80C (TxfRaiseBoundsCheckFailure.c)
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1C02877E8 (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfRebuildNamespaceIsolationDuringRecovery @ 0x1C028DC7C (TxfRebuildNamespaceIsolationDuringRecovery.c)
 */

void __fastcall TxfUndoCreateNewFile(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        CLFS_LSN *a4,
        CLFS_LSN *a5,
        int a6,
        HANDLE *a7,
        _QWORD *a8)
{
  bool v8; // cf
  CLFS_LSN *plsn2; // rdx
  signed int v12; // eax
  NTSTATUS v13; // ebx
  __int64 v14; // [rsp+70h] [rbp+18h] BYREF

  v8 = *(_DWORD *)(a3 + 64) < 0xC8u;
  LOBYTE(v14) = 1;
  if ( v8 )
    TxfRaiseBoundsCheckFailure();
  if ( (*(_DWORD *)(a2 + 16) & 0x1000) != 0 )
  {
    TxfRebuildNamespaceIsolationDuringRecovery(a1, (PRTL_AVL_TABLE *)a2, a3, (__int64 *)(a3 + 96), a3 + 80, a3 + 112, 1);
  }
  else
  {
    plsn2 = a5;
    if ( !a5 )
      plsn2 = a4;
    v12 = TxfAddRemoveLinkOnAbortRecovery(a1, a2, a3, a5 == 0LL, a5 != 0LL, plsn2, (__int64)&v14, a7, a8);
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
        NtfsStatusTraceAndDebugInternal(a1, v12, 0x316DF9u);
      }
      ExRaiseStatus(v13);
    }
  }
}
