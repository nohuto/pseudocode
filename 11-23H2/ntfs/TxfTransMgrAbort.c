/*
 * XREFs of TxfTransMgrAbort @ 0x1C0298F58
 * Callers:
 *     TxfKtmNotification @ 0x1C002CEC0 (TxfKtmNotification.c)
 *     TxfTryAbortTransaction @ 0x1C0063EE8 (TxfTryAbortTransaction.c)
 *     TxfRollforwardUndo @ 0x1C01BE400 (TxfRollforwardUndo.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C0005828 (NtfsSetIrpContextVcb.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000A460 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000A830 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000A9A0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000C500 (NtfsPurgeFileRecordCache.c)
 *     NtfsExceptionFilter @ 0x1C0022EF8 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00231C0 (NtfsProcessException.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     McTemplateU0spjpj_EtwWriteTransfer @ 0x1C0062208 (McTemplateU0spjpj_EtwWriteTransfer.c)
 *     McTemplateU0sdpjpj_EtwWriteTransfer @ 0x1C0068A34 (McTemplateU0sdpjpj_EtwWriteTransfer.c)
 *     ProcessSavepointListForCurrentLogRec @ 0x1C0068CF4 (ProcessSavepointListForCurrentLogRec.c)
 *     LfsFlushToLsn @ 0x1C00D4620 (LfsFlushToLsn.c)
 *     LfsQueryLastLsn @ 0x1C012F9A0 (LfsQueryLastLsn.c)
 *     TxfRemoveTransactionFromList @ 0x1C017D78C (TxfRemoveTransactionFromList.c)
 *     TxfTransFreeze @ 0x1C017DF90 (TxfTransFreeze.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C017E26C (TxfTransCleanupOnTransEnd.c)
 *     TxfDereferenceTxfFcb @ 0x1C017E80C (TxfDereferenceTxfFcb.c)
 *     TxfActOnAllStreamsForTransaction @ 0x1C017E908 (TxfActOnAllStreamsForTransaction.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x1C0180378 (TxfTransCleanupTxfWriterInformation.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C01808C0 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfTransWriteLogArray @ 0x1C018B3F8 (TxfTransWriteLogArray.c)
 *     TxfDereferenceTransaction @ 0x1C019D3A4 (TxfDereferenceTransaction.c)
 *     TxfSetupForDeferredAbortPriv @ 0x1C027C924 (TxfSetupForDeferredAbortPriv.c)
 *     TxfTransDoNextUndo @ 0x1C0297D18 (TxfTransDoNextUndo.c)
 */

__int64 __fastcall TxfTransMgrAbort(__int64 a1, LONGLONG a2)
{
  LONGLONG v4; // r13
  struct _ERESOURCE *v5; // rcx
  volatile signed __int32 *v7; // r12
  volatile signed __int32 *v8; // r12
  __int64 v9; // r14
  int v10; // eax
  int v11; // eax
  _QWORD *v12; // rax
  __int64 *v13; // r15
  __int64 v14; // rcx
  _QWORD *v15; // rcx
  int v16; // eax
  unsigned __int64 v17; // rax
  __int64 v18; // r8
  int appended; // eax
  int v20; // edx
  __int64 v21; // r14
  __int64 v22; // r14
  int v23; // eax
  unsigned __int64 v24; // rax
  __int64 v25; // r8
  unsigned __int64 v26; // rax
  __int64 v27; // rcx
  int v28; // eax
  __int64 v29; // r9
  char v30; // [rsp+50h] [rbp-138h]
  int v31; // [rsp+54h] [rbp-134h]
  int v32[2]; // [rsp+58h] [rbp-130h] BYREF
  CLFS_LSN plsn; // [rsp+60h] [rbp-128h] BYREF
  CLFS_LSN v34; // [rsp+68h] [rbp-120h] BYREF
  volatile signed __int32 *v35; // [rsp+70h] [rbp-118h] BYREF
  LONGLONG v36; // [rsp+78h] [rbp-110h] BYREF
  ULONG_PTR v37; // [rsp+80h] [rbp-108h]
  LONGLONG rgcbReservation[3]; // [rsp+88h] [rbp-100h] BYREF
  volatile signed __int32 *v39; // [rsp+A0h] [rbp-E8h]
  CLFS_WRITE_ENTRY v40; // [rsp+A8h] [rbp-E0h] BYREF
  _OWORD v41[2]; // [rsp+C0h] [rbp-C8h] BYREF
  __int64 v42; // [rsp+E0h] [rbp-A8h]
  _WORD v43[48]; // [rsp+F0h] [rbp-98h] BYREF

  *(_QWORD *)v32 = a1;
  rgcbReservation[2] = a2;
  memset(v41, 0, sizeof(v41));
  v42 = 0LL;
  v30 = 0;
  v31 = 0;
  plsn.ullOffset = 0LL;
  v36 = a2 + 208;
  v4 = *(_QWORD *)(a2 + 208);
  rgcbReservation[1] = v4;
  v34.ullOffset = 0LL;
  TxfTransFreeze(a2, 1);
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 80LL), 1u);
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x8000000) != 0 )
  {
    McTemplateU0spjpj_EtwWriteTransfer(v4 + 672, &txftrans_c7579, "TxfTransMgrAbort", v4, v4 + 672, a2, a2 + 256);
  }
  v35 = (volatile signed __int32 *)(a2 + 16);
  v5 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 24) + 80LL);
  if ( (*(_DWORD *)(a2 + 16) & 0x2000) != 0 )
  {
    ExReleaseResourceLite(v5);
    v35 = (volatile signed __int32 *)a2;
    TxfDereferenceTransaction((__int64 *)&v35, 1);
    return 0LL;
  }
  ExReleaseResourceLite(v5);
  v7 = (volatile signed __int32 *)(v4 + 232);
  v39 = (volatile signed __int32 *)(v4 + 232);
  while ( _InterlockedIncrement(v7) > 10 )
  {
    _InterlockedDecrement(v7);
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(v4 + 24) + 72LL), Executive, 0, 0, 0LL);
  }
  v8 = v35;
  v9 = *(_QWORD *)v32;
  if ( !*(_QWORD *)v32 )
  {
    v37 = NtfsInitializeTopLevelIrp((__int64)v41, 3, *(_QWORD *)(v4 + 16));
    v10 = NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)v32);
    v31 = v10;
    v9 = *(_QWORD *)v32;
    if ( !*(_QWORD *)v32 )
    {
      if ( (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x8000000) != 0 )
        McTemplateU0sdpjpj_EtwWriteTransfer(
          v4 + 672,
          &txftrans_c7677,
          "TxfTransMgrAbort",
          v10,
          a2,
          a2 + 256,
          v4,
          v4 + 672);
      goto LABEL_62;
    }
    NtfsUpdateIrpContextWithTopLevel(*(__int64 *)v32, v37);
    v30 = 1;
  }
  NtfsSetIrpContextVcb(v9, *(_QWORD *)(v4 + 16));
  *(_DWORD *)(v9 + 12) |= 0x10001u;
  v11 = *(_DWORD *)(v9 + 428) | 0x100000;
  *(_DWORD *)(v9 + 428) = v11;
  *(_DWORD *)(v9 + 428) = v11 | 0x80008;
  if ( (*v8 & 0x40) == 0 )
    goto LABEL_62;
  if ( (*v8 & 8) == 0 )
  {
    while ( 1 )
    {
      v12 = (_QWORD *)(a2 + 176);
      v13 = *(__int64 **)(a2 + 176);
      if ( v13 == (__int64 *)(a2 + 176) )
        break;
      v14 = *v13;
      if ( (_QWORD *)v13[1] != v12 || *(__int64 **)(v14 + 8) != v13 )
        __fastfail(3u);
      *v12 = v14;
      *(_QWORD *)(v14 + 8) = v12;
      v15 = (_QWORD *)v13[4];
      if ( v15 )
        TxfDereferenceTxfFcb(v15, 0);
      ExFreeToPagedLookasideList(&TxfDeletedLinkLookasideList, v13);
    }
  }
  if ( (*v8 & 0x20) == 0 )
    *(_DWORD *)(v9 + 428) |= 0x40u;
  ExAcquireFastMutex(*(PFAST_MUTEX *)(v4 + 8912));
  v34 = *(CLFS_LSN *)(v4 + 8920);
  ExReleaseFastMutex(*(PFAST_MUTEX *)(v4 + 8912));
  v16 = TxfActOnAllStreamsForTransaction(v9, a2, 2, 11, 2, &v34);
  v31 = v16;
  if ( v16 >= 0 )
  {
    TxfTransCleanupTxfWriterInformation(v9, a2, 0);
    appended = TxfUsnProcessingForFilesOnModifiedListAtEOT(v9, a2, 0);
    v20 = appended;
    v31 = appended;
    if ( appended >= 0 )
    {
      _InterlockedOr(v8, 8u);
      plsn = *(CLFS_LSN *)(a2 + 48);
      if ( ClfsLsnNull(&plsn) )
      {
        ProcessSavepointListForCurrentLogRec((const CLFS_LSN *)a2);
        v21 = *(_QWORD *)v32;
      }
      else
      {
        v21 = *(_QWORD *)v32;
        do
        {
          if ( ClfsLsnNull(&plsn) )
            break;
          NtfsPurgeFileRecordCache(v21);
          v31 = TxfTransDoNextUndo(v21, a2, &plsn);
        }
        while ( v31 >= 0 );
      }
      if ( *(_QWORD *)(a2 + 224) )
      {
        NtfsPurgeFileRecordCache(v21);
        *(_DWORD *)(v21 + 4) |= 0x200u;
        ClfsTerminateReadLog(*(PVOID *)(a2 + 224));
        *(_DWORD *)(v21 + 4) &= ~0x200u;
        *(_QWORD *)(a2 + 224) = 0LL;
        _InterlockedDecrement((volatile signed __int32 *)(v4 + 528));
      }
      if ( v31 < 0 )
        goto LABEL_62;
      _InterlockedOr(v8, 0x100u);
      if ( ClfsLsnNull((const CLFS_LSN *)(a2 + 40)) )
      {
        v22 = *(_QWORD *)v32;
      }
      else
      {
        ExAcquireFastMutex(*(PFAST_MUTEX *)(v4 + 8912));
        v34 = *(CLFS_LSN *)(v4 + 8920);
        ExReleaseFastMutex(*(PFAST_MUTEX *)(v4 + 8912));
        v22 = *(_QWORD *)v32;
        v16 = TxfActOnAllStreamsForTransaction(*(__int64 *)v32, a2, 100, 0, 9, &v34);
        v31 = v16;
        if ( v16 < 0 )
          goto LABEL_27;
        LfsQueryLastLsn(*(_QWORD *)(*(_QWORD *)(v22 + 96) + 232LL));
        LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(v22 + 96) + 232LL), NtfsLargeMax);
        *(_DWORD *)(*(_QWORD *)(v22 + 136) + 20LL) = 0;
      }
      memset(v43, 0, sizeof(v43));
      v43[0] = 8;
      v23 = *v8 & 0x20;
      v40.Buffer = v43;
      v40.ByteLength = 96;
      TxfTransWriteLogArray(a2, &v40, 1u, v23 != 0 ? 2 : 6, v22, 0, 0, 0, 0LL);
      if ( (*v8 & 0x61) != 0x40 )
        goto LABEL_62;
      rgcbReservation[0] = -96LL;
      NtfsPurgeFileRecordCache(v22);
      *(_DWORD *)(v22 + 4) |= 0x200u;
      appended = ClfsReserveAndAppendLog(*(PVOID *)(v4 + 512), 0LL, 0, 0LL, 0LL, 1u, rgcbReservation, 0, 0LL);
      v20 = appended;
      *(_DWORD *)(v22 + 4) &= ~0x200u;
      if ( !appended )
        goto LABEL_62;
    }
    if ( v20 != -1073741801 )
    {
      v24 = (unsigned int)(appended + 1073741697);
      if ( (unsigned int)v24 > 0x22 || (v25 = 0x408000001LL, !_bittest64(&v25, v24)) )
      {
        if ( v20 == -1072037845
          || v20 == -1073741202
          || v20 == -1073741435
          || v20 == -1073741496
          || (v26 = (unsigned int)(v20 + 1073741667), (unsigned int)v26 <= 0x23)
          && (v27 = 0x800000041LL, _bittest64(&v27, v26))
          || (unsigned int)(v20 + 1073741811) <= 0x15 && (v28 = 2097219, _bittest(&v28, v20 + 1073741811))
          || v20 == -2147483626
          || v20 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        goto LABEL_62;
      }
    }
    goto LABEL_61;
  }
LABEL_27:
  if ( v16 == -1073741801
    || (v17 = (unsigned int)(v16 + 1073741697), (unsigned int)v17 <= 0x22)
    && (v18 = 0x408000001LL, _bittest64(&v18, v17)) )
  {
LABEL_61:
    ++*((_DWORD *)TxfData + 3);
  }
LABEL_62:
  _InterlockedDecrement(v39);
  KeSetEvent((PRKEVENT)(*(_QWORD *)(v4 + 24) + 72LL), 0, 0);
  if ( v31 < 0 )
  {
    TxfSetupForDeferredAbortPriv(a2, v31, "TxfTransMgrAbort", "txftrans.c", 53);
  }
  else
  {
    TxfTransCleanupOnTransEnd(*(__int64 *)v32, a2, 0LL, 0, 0);
    _InterlockedAnd(v8, 0xFFFFFFFE);
    TxfRemoveTransactionFromList(a2);
    _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)v36 + 248LL));
  }
  v36 = a2;
  TxfDereferenceTransaction(&v36, 1);
  if ( v30 )
    *(_DWORD *)(*(_QWORD *)v32 + 12LL) &= ~0x10000u;
  LOBYTE(v29) = 1;
  NtfsExtendedCompleteRequestInternal(*(__int64 *)v32, 0LL, 0, v29, 1);
  return (unsigned int)v31;
}
