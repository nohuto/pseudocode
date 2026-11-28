/*
 * XREFs of TxfRollbackToSavepoint @ 0x1C0296894
 * Callers:
 *     TxfFsctlSavepoint @ 0x1C027FEFC (TxfFsctlSavepoint.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C0005828 (NtfsSetIrpContextVcb.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000A460 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000A830 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000A9A0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000B630 (NtfsCleanupIrpContext.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000C500 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     ProcessSavepointListForCurrentLogRec @ 0x1C0068CB4 (ProcessSavepointListForCurrentLogRec.c)
 *     TxfTransFreeze @ 0x1C017DFC0 (TxfTransFreeze.c)
 *     TxfDereferenceTxfFcb @ 0x1C017E83C (TxfDereferenceTxfFcb.c)
 *     TxfActOnAllStreamsForTransaction @ 0x1C017E938 (TxfActOnAllStreamsForTransaction.c)
 *     TxfCloseHandlesForTransaction @ 0x1C0180360 (TxfCloseHandlesForTransaction.c)
 *     TxfDereferenceTransaction @ 0x1C019D3D4 (TxfDereferenceTransaction.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C019D880 (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfSetupForDeferredAbortPriv @ 0x1C027CB24 (TxfSetupForDeferredAbortPriv.c)
 *     TxfTransDoNextUndo @ 0x1C0297F18 (TxfTransDoNextUndo.c)
 */

__int64 __fastcall TxfRollbackToSavepoint(__int64 a1, CLFS_CONTAINER_ID a2)
{
  __int64 v4; // rsi
  _QWORD *v5; // rax
  char v6; // dl
  CLFS_LSN *v7; // rcx
  unsigned int v8; // r8d
  CLFS_LSN *v9; // r14
  int Undo; // edi
  _QWORD *v11; // rcx
  int v12; // edx
  __int64 v13; // rax
  __int64 v14; // r8
  unsigned __int32 v15; // eax
  _DWORD *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rdi
  void *v19; // r14
  const CLFS_LSN *v20; // rsi
  const CLFS_LSN ***v21; // r12
  ULONGLONG ullOffset; // rcx
  const CLFS_LSN **v23; // rax
  _QWORD *v24; // rcx
  __int64 v25; // r9
  char v27; // [rsp+50h] [rbp-358h]
  char v28; // [rsp+51h] [rbp-357h]
  char v29; // [rsp+52h] [rbp-356h]
  unsigned __int32 Status; // [rsp+54h] [rbp-354h]
  CLFS_LSN plsn1; // [rsp+60h] [rbp-348h] BYREF
  _QWORD *v32; // [rsp+68h] [rbp-340h]
  __int64 v33; // [rsp+70h] [rbp-338h] BYREF
  CLFS_LSN plsn2; // [rsp+78h] [rbp-330h] BYREF
  _QWORD *v35; // [rsp+80h] [rbp-328h]
  __int64 v36; // [rsp+88h] [rbp-320h]
  int *v37; // [rsp+90h] [rbp-318h] BYREF
  CLFS_LSN v38[2]; // [rsp+98h] [rbp-310h] BYREF
  ULONG_PTR v39; // [rsp+A8h] [rbp-300h]
  _OWORD v40[2]; // [rsp+B0h] [rbp-2F8h] BYREF
  __int64 v41; // [rsp+D0h] [rbp-2D8h]
  int v42[162]; // [rsp+E0h] [rbp-2C8h] BYREF

  v36 = a1;
  Status = 0;
  v29 = 0;
  v27 = 0;
  v28 = 0;
  plsn1.ullOffset = 0LL;
  plsn2.ullOffset = 0LL;
  v4 = *(_QWORD *)(a1 + 208);
  v33 = v4;
  v32 = 0LL;
  v38[0].ullOffset = 0LL;
  memset(v42, 0, sizeof(v42));
  v38[1].ullOffset = (ULONGLONG)v42;
  memset(v40, 0, sizeof(v40));
  v41 = 0LL;
  while ( _InterlockedIncrement((volatile signed __int32 *)(v4 + 232)) > 10 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 232));
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(v4 + 24) + 72LL), Executive, 0, 0, 0LL);
  }
  v37 = v42;
  memset(v42, 0, 0x220uLL);
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)&v37) )
    *((_WORD *)v37 + 1) = 648;
  v39 = NtfsInitializeTopLevelIrp((__int64)v40, 3, *(_QWORD *)(v4 + 16));
  NtfsUpdateIrpContextWithTopLevel((__int64)v42, v39);
  v42[3] |= 0x10001u;
  NtfsSetIrpContextVcb((__int64)v42, *(_QWORD *)(v4 + 16));
  v42[107] |= 0x80048u;
  TxfTransFreeze(a1, 0);
  if ( (*(_DWORD *)(a1 + 16) & 0x80u) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0x31158Bu);
    Status = -1073741431;
    goto LABEL_63;
  }
  if ( a2 > *(_DWORD *)(a1 + 352) || !a2 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_25;
    v8 = 3216791;
    goto LABEL_24;
  }
  if ( *(_DWORD *)(a1 + 448) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190048, 0x3115A1u);
    Status = -1072103352;
    goto LABEL_63;
  }
  v5 = *(_QWORD **)(a1 + 320);
  v35 = v5;
  v6 = 0;
  while ( v5 != (_QWORD *)(a1 + 320) )
  {
    v7 = (CLFS_LSN *)(v5 - 4);
    v32 = v5 - 4;
    if ( *((_DWORD *)v5 - 7) <= a2 )
    {
      v6 = 1;
      plsn2 = v7[1];
      if ( v7->offset.cidContainer < a2 )
      {
        v27 = 1;
        v7[3].offset.idxRecord |= 3u;
      }
      break;
    }
    v5 = (_QWORD *)*v5;
    v35 = v5;
  }
  if ( !v6 )
  {
    if ( !NtfsStatusDebugFlags )
    {
LABEL_25:
      Status = -1073741811;
      goto LABEL_63;
    }
    v8 = 3216847;
LABEL_24:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v8);
    goto LABEL_25;
  }
  _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x400u);
  v9 = (CLFS_LSN *)(a1 + 48);
  if ( ClfsLsnGreater((const CLFS_LSN *)(a1 + 48), &plsn2) )
  {
    ExAcquireFastMutex(*(PFAST_MUTEX *)(v4 + 8912));
    v38[0] = *(CLFS_LSN *)(v4 + 8920);
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v4 + 8912));
    v15 = TxfActOnAllStreamsForTransaction((__int64)v42, a1, 16, 4, 2, v38);
    Undo = v15;
    Status = v15;
    v29 = 1;
    if ( v15 )
    {
      if ( v15 == -30 )
      {
        v16 = TxfSearchAddTxfFcbCleanupList(*(__int64 *)&v42[34], 0LL, 5, 0, 1);
        v16[4] |= 0x200u;
        *(_DWORD *)(*(_QWORD *)&v42[34] + 428LL) |= 0x20u;
        v17 = *(_QWORD *)(a1 + 208);
        *((_QWORD *)v16 + 4) = v17;
        _InterlockedAdd((volatile signed __int32 *)(v17 + 64), 1u);
        _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)v16 + 4) + 48LL), 1u);
        Status = -1073741608;
      }
      if ( NtfsStatusDebugFlags
        && Status != 294
        && Status
        && Status - 298 > 1
        && Status < 0xFFFFFFED
        && Status != -1073741608
        && Status != -1073741802
        && Status != -1073741807
        && Status + 2147483643 > 1
        && Status != 259 )
      {
        NtfsStatusTraceAndDebugInternal((__int64)v42, Status, 0x31162Du);
      }
      ExRaiseStatus(Status);
    }
    plsn1 = *v9;
    do
    {
      if ( !ClfsLsnGreater(&plsn1, &plsn2) )
        break;
      v28 = 1;
      Undo = TxfTransDoNextUndo((int)v42);
      Status = Undo;
    }
    while ( Undo >= 0 );
  }
  else
  {
    plsn1 = *v9;
    ProcessSavepointListForCurrentLogRec((const CLFS_LSN *)a1);
    Undo = 0;
  }
  if ( Undo < 0 )
    TxfSetupForDeferredAbortPriv(a1, Undo, "TxfRollbackToSavepoint", "txftrans.c", 90);
  if ( v27 )
    v32[1] = *(_QWORD *)(a1 + 40);
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
  *(_DWORD *)(a1 + 352) = a2 - 1;
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
  v11 = *(_QWORD **)(a1 + 192);
  v35 = v11;
  while ( v11 != (_QWORD *)(a1 + 192) )
  {
    v12 = *((_DWORD *)v11 - 17);
    if ( (v12 & 0x60000) != 0 )
    {
      *((_DWORD *)v11 - 17) = v12 & 0xFFFDFFFF;
      if ( (v12 & 0x40000) != 0 )
      {
        v13 = *(v11 - 3);
        if ( v13 )
        {
          v14 = *(_QWORD *)(v13 + 8);
          if ( v14 )
          {
            if ( (*(_DWORD *)(v14 + 176) & 0x400) == 0 )
              *((_DWORD *)v11 - 17) = v12 & 0xFFF9FFFF;
          }
        }
      }
    }
    v11 = (_QWORD *)*v11;
    v35 = v11;
  }
LABEL_63:
  if ( *(_QWORD *)(a1 + 224) )
  {
    NtfsPurgeFileRecordCache((__int64)v42);
    v42[1] |= 0x200u;
    ClfsTerminateReadLog(*(PVOID *)(a1 + 224));
    v42[1] &= ~0x200u;
    *(_QWORD *)(a1 + 224) = 0LL;
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 528));
  }
  if ( v27 )
    *((_DWORD *)v32 + 6) &= ~1u;
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 232));
  KeSetEvent((PRKEVENT)(*(_QWORD *)(v4 + 24) + 72LL), 0, 0);
  if ( v28 )
  {
    v18 = *(_QWORD *)(a1 + 184);
    while ( v18 != a1 + 176 )
    {
      v19 = (void *)v18;
      v20 = (const CLFS_LSN *)v18;
      v21 = (const CLFS_LSN ***)(v18 + 8);
      v18 = *(_QWORD *)(v18 + 8);
      if ( !ClfsLsnNull(v20 + 2) )
      {
        if ( !ClfsLsnGreater(v20 + 2, &plsn1) )
          break;
        ullOffset = v20->ullOffset;
        v23 = *v21;
        if ( *(const CLFS_LSN **)(v20->ullOffset + 8) != v20 || *v23 != v20 )
          __fastfail(3u);
        *v23 = (const CLFS_LSN *)ullOffset;
        *(_QWORD *)(ullOffset + 8) = v23;
        v24 = (_QWORD *)v20[4].ullOffset;
        if ( v24 )
          TxfDereferenceTxfFcb(v24, 0);
        ExFreeToPagedLookasideList(&TxfDeletedLinkLookasideList, v19);
      }
    }
    TxfCloseHandlesForTransaction((__int64)v42, a1, 0);
  }
  if ( v29 )
    Status = TxfActOnAllStreamsForTransaction((__int64)v42, a1, 0, 0, 4, 0LL);
  v33 = a1;
  TxfDereferenceTransaction(&v33, 1);
  NtfsCleanupIrpContext((__int64)v42, 0);
  v42[3] &= ~0x10000u;
  LOBYTE(v25) = 1;
  NtfsExtendedCompleteRequestInternal((__int64)v42, 0LL, 0, v25, 1);
  return Status;
}
