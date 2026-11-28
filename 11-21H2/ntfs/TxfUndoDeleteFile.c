/*
 * XREFs of TxfUndoDeleteFile @ 0x1C028EB50
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x1C027FCAC (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextUndo @ 0x1C028A7D4 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C026E074 (TxfRaiseBoundsCheckFailure.c)
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1C027A578 (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfRebuildNamespaceIsolationDuringRecovery @ 0x1C0280814 (TxfRebuildNamespaceIsolationDuringRecovery.c)
 */

void __fastcall TxfUndoDeleteFile(
        __int64 a1,
        CLFS_LSN *a2,
        __int64 a3,
        CLFS_LSN *a4,
        CLFS_LSN *a5,
        HANDLE *a6,
        _QWORD *a7)
{
  bool v7; // cf
  __int64 v11; // r14
  CLFS_LSN *plsn2; // rdx
  signed int v13; // eax
  NTSTATUS v14; // ebx
  CLFS_LSN *ullOffset; // rax
  CLFS_LSN *v16; // rsi
  ULONGLONG v17; // rcx
  CLFS_LSN **v18; // rdx
  __int64 v19; // [rsp+80h] [rbp+18h] BYREF

  v7 = *(_DWORD *)(a3 + 64) < 0xC8u;
  LOBYTE(v19) = 0;
  if ( v7 )
    TxfRaiseBoundsCheckFailure();
  if ( (a2[2].offset.idxRecord & 0x1000) != 0 )
  {
    TxfRebuildNamespaceIsolationDuringRecovery(a1, a2, a3, (__int64 *)(a3 + 96), a3 + 80, a3 + 112, 0);
  }
  else
  {
    v11 = (__int64)a5;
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
        NtfsStatusTraceAndDebugInternal(a1, v13, 0x31705Bu);
      }
      ExRaiseStatus(v14);
    }
    if ( (_BYTE)v19 )
    {
      if ( v11 )
      {
        ullOffset = (CLFS_LSN *)a2[23].ullOffset;
        v16 = a2 + 22;
        if ( ullOffset != v16 )
        {
          while ( ullOffset[3].ullOffset != *(_QWORD *)(a3 + 8) )
          {
            ullOffset = (CLFS_LSN *)ullOffset[1].ullOffset;
            if ( ullOffset == v16 )
              return;
          }
          v17 = ullOffset->ullOffset;
          if ( *(CLFS_LSN **)(ullOffset->ullOffset + 8) != ullOffset
            || (v18 = (CLFS_LSN **)ullOffset[1].ullOffset, *v18 != ullOffset) )
          {
            __fastfail(3u);
          }
          *v18 = (CLFS_LSN *)v17;
          *(_QWORD *)(v17 + 8) = v18;
        }
      }
    }
  }
}
