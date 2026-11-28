/*
 * XREFs of TxfRollbackToSavepoint @ 0x1C02891A8
 * Callers:
 *     TxfFsctlSavepoint @ 0x1C02723F8 (TxfFsctlSavepoint.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AFD0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B060 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000B200 (NtfsInitializeIrpContextInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000BE20 (NtfsCleanupIrpContext.c)
 *     NtfsSetIrpContextVcb @ 0x1C0010664 (NtfsSetIrpContextVcb.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0010F38 (ExFreeToNPagedLookasideList.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     ProcessSavepointListForCurrentLogRec @ 0x1C00659D0 (ProcessSavepointListForCurrentLogRec.c)
 *     TxfTransFreeze @ 0x1C0174070 (TxfTransFreeze.c)
 *     TxfDereferenceTxfFcb @ 0x1C0174B28 (TxfDereferenceTxfFcb.c)
 *     TxfActOnAllStreamsForTransaction @ 0x1C0174C1C (TxfActOnAllStreamsForTransaction.c)
 *     TxfCloseHandlesForTransaction @ 0x1C01763A8 (TxfCloseHandlesForTransaction.c)
 *     TxfDereferenceTransaction @ 0x1C0192A90 (TxfDereferenceTransaction.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C01A8344 (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfSetupForDeferredAbortPriv @ 0x1C026F168 (TxfSetupForDeferredAbortPriv.c)
 *     TxfTransDoNextUndo @ 0x1C028A7D4 (TxfTransDoNextUndo.c)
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
  unsigned int v13; // edx
  __int64 v14; // rax
  __int64 v15; // r8
  unsigned __int32 v16; // eax
  _DWORD *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rdi
  void *v20; // r14
  const CLFS_LSN *v21; // rsi
  const CLFS_LSN ***v22; // r15
  ULONGLONG ullOffset; // rcx
  const CLFS_LSN **v24; // rax
  PERESOURCE *v25; // rcx
  __int64 v26; // r9
  char v28; // [rsp+60h] [rbp-348h]
  char v29; // [rsp+61h] [rbp-347h]
  char v30; // [rsp+62h] [rbp-346h]
  unsigned __int32 Status; // [rsp+64h] [rbp-344h]
  CLFS_LSN plsn1; // [rsp+70h] [rbp-338h] BYREF
  _QWORD *v33; // [rsp+78h] [rbp-330h]
  __int64 v34; // [rsp+80h] [rbp-328h] BYREF
  CLFS_LSN plsn2; // [rsp+88h] [rbp-320h] BYREF
  _QWORD *v36; // [rsp+90h] [rbp-318h]
  __int64 v37; // [rsp+98h] [rbp-310h]
  int *v38; // [rsp+A0h] [rbp-308h] BYREF
  CLFS_LSN v39[2]; // [rsp+A8h] [rbp-300h] BYREF
  ULONG_PTR v40; // [rsp+B8h] [rbp-2F0h]
  _OWORD v41[2]; // [rsp+C0h] [rbp-2E8h] BYREF
  __int64 v42; // [rsp+E0h] [rbp-2C8h]
  int v43[160]; // [rsp+F0h] [rbp-2B8h] BYREF

  v37 = a1;
  Status = 0;
  v30 = 0;
  v28 = 0;
  v29 = 0;
  plsn1.ullOffset = 0LL;
  plsn2.ullOffset = 0LL;
  v4 = *(_QWORD *)(a1 + 208);
  v34 = v4;
  v33 = 0LL;
  v39[0].ullOffset = 0LL;
  memset(v43, 0, sizeof(v43));
  v39[1].ullOffset = (ULONGLONG)v43;
  memset(v41, 0, sizeof(v41));
  v42 = 0LL;
  while ( _InterlockedIncrement((volatile signed __int32 *)(v4 + 232)) > 10 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 232));
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(v4 + 24) + 72LL), Executive, 0, 0, 0LL);
  }
  v38 = v43;
  memset(v43, 0, 0x218uLL);
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v38) )
    *((_WORD *)v38 + 1) = 640;
  v40 = NtfsInitializeTopLevelIrp((__int64)v41, 3, *(_QWORD *)(v4 + 16));
  NtfsUpdateIrpContextWithTopLevel((__int64)v43, v40);
  v43[3] |= 0x10001u;
  NtfsSetIrpContextVcb((__int64)v43, *(_QWORD *)(v4 + 16));
  v43[105] |= 0x80048u;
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
  v36 = v5;
  v6 = 0;
  while ( v5 != (_QWORD *)(a1 + 320) )
  {
    v7 = (CLFS_LSN *)(v5 - 4);
    v33 = v5 - 4;
    if ( *((_DWORD *)v5 - 7) <= a2 )
    {
      v6 = 1;
      plsn2 = v7[1];
      if ( v7->offset.cidContainer < a2 )
      {
        v28 = 1;
        v7[3].offset.idxRecord |= 3u;
      }
      break;
    }
    v5 = (_QWORD *)*v5;
    v36 = v5;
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
    v39[0] = *(CLFS_LSN *)(v4 + 8920);
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v4 + 8912));
    v16 = TxfActOnAllStreamsForTransaction((__int64)v43, a1, 16, 4, 2, v39);
    Undo = v16;
    Status = v16;
    v30 = 1;
    if ( v16 )
    {
      if ( v16 == -30 )
      {
        v17 = TxfSearchAddTxfFcbCleanupList(*(__int64 *)&v43[34], 0LL, 5, 0, 1);
        v17[4] |= 0x200u;
        *(_DWORD *)(*(_QWORD *)&v43[34] + 420LL) |= 0x20u;
        v18 = *(_QWORD *)(a1 + 208);
        *((_QWORD *)v17 + 4) = v18;
        _InterlockedAdd((volatile signed __int32 *)(v18 + 64), 1u);
        _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)v17 + 4) + 48LL), 1u);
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
        NtfsStatusTraceAndDebugInternal((__int64)v43, Status, 0x31162Du);
      }
      ExRaiseStatus(Status);
    }
    plsn1 = *v9;
    do
    {
      if ( !ClfsLsnGreater(&plsn1, &plsn2) )
        break;
      v29 = 1;
      Undo = TxfTransDoNextUndo((int)v43);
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
  if ( v28 )
    v33[1] = *(_QWORD *)(a1 + 40);
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
  *(_DWORD *)(a1 + 352) = a2 - 1;
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
  v11 = *(_QWORD **)(a1 + 192);
  v36 = v11;
  while ( v11 != (_QWORD *)(a1 + 192) )
  {
    v12 = *((_DWORD *)v11 - 17);
    if ( (v12 & 0x60000) != 0 )
    {
      v13 = v12 & 0xFFFDFFFF;
      *((_DWORD *)v11 - 17) = v13;
      if ( (v13 & 0x40000) != 0 )
      {
        v14 = *(v11 - 3);
        if ( v14 )
        {
          v15 = *(_QWORD *)(v14 + 8);
          if ( v15 )
          {
            if ( (*(_DWORD *)(v15 + 176) & 0x400) == 0 )
              *((_DWORD *)v11 - 17) = v13 & 0xFFFBFFFF;
          }
        }
      }
    }
    v11 = (_QWORD *)*v11;
    v36 = v11;
  }
LABEL_63:
  if ( *(_QWORD *)(a1 + 224) )
  {
    NtfsPurgeFileRecordCache((__int64)v43);
    v43[1] |= 0x200u;
    ClfsTerminateReadLog(*(PVOID *)(a1 + 224));
    v43[1] &= ~0x200u;
    *(_QWORD *)(a1 + 224) = 0LL;
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 528));
  }
  if ( v28 )
    *((_DWORD *)v33 + 6) &= ~1u;
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 232));
  KeSetEvent((PRKEVENT)(*(_QWORD *)(v4 + 24) + 72LL), 0, 0);
  if ( v29 )
  {
    v19 = *(_QWORD *)(a1 + 184);
    while ( v19 != a1 + 176 )
    {
      v20 = (void *)v19;
      v21 = (const CLFS_LSN *)v19;
      v22 = (const CLFS_LSN ***)(v19 + 8);
      v19 = *(_QWORD *)(v19 + 8);
      if ( !ClfsLsnNull(v21 + 2) )
      {
        if ( !ClfsLsnGreater(v21 + 2, &plsn1) )
          break;
        ullOffset = v21->ullOffset;
        v24 = *v22;
        if ( *(const CLFS_LSN **)(v21->ullOffset + 8) != v21 || *v24 != v21 )
          __fastfail(3u);
        *v24 = (const CLFS_LSN *)ullOffset;
        *(_QWORD *)(ullOffset + 8) = v24;
        v25 = (PERESOURCE *)v21[4].ullOffset;
        if ( v25 )
          TxfDereferenceTxfFcb(v25, 0);
        ExFreeToNPagedLookasideList(&TxfDeletedLinkLookasideList, v20);
      }
    }
    TxfCloseHandlesForTransaction((__int64)v43, a1, 0);
  }
  if ( v30 )
    Status = TxfActOnAllStreamsForTransaction((__int64)v43, a1, 0, 0, 4, 0LL);
  v34 = a1;
  TxfDereferenceTransaction(&v34, 1);
  NtfsCleanupIrpContext((__int64)v43, 0);
  v43[3] &= ~0x10000u;
  LOBYTE(v26) = 1;
  NtfsExtendedCompleteRequestInternal((__int64)v43, 0LL, 0, v26, 1);
  return Status;
}
