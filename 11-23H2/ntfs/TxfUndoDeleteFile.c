/*
 * XREFs of TxfUndoDeleteFile @ 0x1C029C13C
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x1C028D0EC (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextUndo @ 0x1C0297D18 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C027B80C (TxfRaiseBoundsCheckFailure.c)
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1C02877E8 (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfRebuildNamespaceIsolationDuringRecovery @ 0x1C028DC7C (TxfRebuildNamespaceIsolationDuringRecovery.c)
 */

void __fastcall TxfUndoDeleteFile(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        CLFS_LSN *a4,
        CLFS_LSN *a5,
        HANDLE *a6,
        _QWORD *a7)
{
  bool v7; // cf
  __int64 v9; // rbp
  CLFS_LSN *plsn2; // rdx
  signed int v13; // eax
  NTSTATUS v14; // ebx
  _QWORD *v15; // rax
  _QWORD *v16; // rsi
  __int64 v17; // rdx
  _QWORD *v18; // rcx
  __int64 v19; // [rsp+80h] [rbp+18h] BYREF

  v7 = *(_DWORD *)(a3 + 64) < 0xC8u;
  v9 = (__int64)a5;
  LOBYTE(v19) = 0;
  if ( v7 )
    TxfRaiseBoundsCheckFailure();
  if ( (*(_DWORD *)(a2 + 16) & 0x1000) != 0 )
  {
    TxfRebuildNamespaceIsolationDuringRecovery(a1, (PRTL_AVL_TABLE *)a2, a3, (__int64 *)(a3 + 96), a3 + 80, a3 + 112, 0);
  }
  else
  {
    plsn2 = a5;
    if ( !a5 )
      plsn2 = a4;
    v13 = TxfAddRemoveLinkOnAbortRecovery(a1, a2, a3, a5 == 0LL, a5 != 0LL, plsn2, (__int64)&v19, a6, a7);
    v14 = v13;
    if ( v13 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v13 < 0xFFFFFFED
        && v13 != -1073741802
        && v13 != -1073741807
        && (unsigned int)(v13 + 2147483643) > 1
        && v13 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v13, 0x317058u);
      }
      ExRaiseStatus(v14);
    }
    if ( (_BYTE)v19 )
    {
      if ( v9 )
      {
        v15 = *(_QWORD **)(a2 + 184);
        v16 = (_QWORD *)(a2 + 176);
        if ( v15 != v16 )
        {
          while ( v15[3] != *(_QWORD *)(a3 + 8) )
          {
            v15 = (_QWORD *)v15[1];
            if ( v15 == v16 )
              return;
          }
          v17 = *v15;
          if ( *(_QWORD **)(*v15 + 8LL) != v15 || (v18 = (_QWORD *)v15[1], (_QWORD *)*v18 != v15) )
            __fastfail(3u);
          *v18 = v17;
          *(_QWORD *)(v17 + 8) = v18;
        }
      }
    }
  }
}
