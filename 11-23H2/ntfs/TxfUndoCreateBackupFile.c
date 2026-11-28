/*
 * XREFs of TxfUndoCreateBackupFile @ 0x1C029BDA4
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x1C028D0EC (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextRedo @ 0x1C02971D8 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C0297D18 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     TxfAlreadyWroteClr @ 0x1C0069A78 (TxfAlreadyWroteClr.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C027B80C (TxfRaiseBoundsCheckFailure.c)
 *     TxfWriteBackupFileLogRecord @ 0x1C027DB50 (TxfWriteBackupFileLogRecord.c)
 *     TxfOpenFileCheckId @ 0x1C0281360 (TxfOpenFileCheckId.c)
 */

void __fastcall TxfUndoCreateBackupFile(__int64 a1, LONGLONG a2, __int64 a3, char a4, _QWORD *a5)
{
  __int64 v9; // rax
  __int64 v10; // r14
  __int64 v11; // rax
  __int64 v12; // rax
  _OWORD *v13; // rbx
  __int64 v14; // rax
  _QWORD *v15; // rcx
  __int64 v16; // [rsp+50h] [rbp-58h] BYREF
  __int64 v17[2]; // [rsp+58h] [rbp-50h] BYREF

  v16 = 0LL;
  if ( (*(_DWORD *)(a2 + 16) & 0x1000) == 0 )
  {
    if ( *(_DWORD *)(a3 + 64) < 0x68u )
      TxfRaiseBoundsCheckFailure();
    v9 = *(_QWORD *)(a3 + 80);
    v17[1] = 0LL;
    v17[0] = v9;
    if ( (int)TxfOpenFileCheckId(a1, (PRTL_AVL_TABLE *)a2, a3, v17, 0LL, 1, *(_BYTE *)(a3 + 74) & 8, 0LL, a5, &v16) < 0 )
    {
      if ( (*(_DWORD *)(a2 + 16) & 0x10) == 0 )
        return;
      if ( (*(_BYTE *)a3 & 2) != 0 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 18594, "Status", -1073741566);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x3148A3u);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3148A4u);
        ExRaiseStatus(-1073741566);
      }
    }
    else
    {
      v10 = *(_QWORD *)(*(_QWORD *)(v16 + 24) + 176LL);
      v11 = *(_QWORD *)(v10 + 320);
      if ( !v11 || (v12 = *(_QWORD *)(v11 + 48)) == 0 || !*(_QWORD *)(v12 + 32) )
      {
        v13 = ExAllocateFromPagedLookasideList(&TxfDeletedLinkLookasideList);
        *v13 = 0LL;
        v13[1] = 0LL;
        *((_QWORD *)v13 + 4) = 0LL;
        *((_QWORD *)v13 + 3) = *(_QWORD *)(a3 + 80);
        v14 = *(_QWORD *)(v10 + 320);
        if ( v14 )
        {
          *((_QWORD *)v13 + 4) = v14;
          ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v14 + 40) + 16LL) + 6256LL));
          ++*(_WORD *)(*((_QWORD *)v13 + 4) + 16LL);
          ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v13 + 4) + 40LL) + 16LL) + 6256LL));
        }
        ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 80LL), 1u);
        v15 = *(_QWORD **)(a2 + 184);
        if ( *v15 != a2 + 176 )
          __fastfail(3u);
        *((_QWORD *)v13 + 1) = v15;
        *(_QWORD *)v13 = a2 + 176;
        *v15 = v13;
        *(_QWORD *)(a2 + 184) = v13;
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 80LL));
      }
    }
    if ( a4 && (*(_BYTE *)a3 & 2) != 0 && !TxfAlreadyWroteClr(a1, (const CLFS_LSN *)a2, 14, 0) )
      TxfWriteBackupFileLogRecord(a1, a2, 0LL, 0LL, a3);
  }
}
