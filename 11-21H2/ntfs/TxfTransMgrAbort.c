/*
 * XREFs of TxfTransMgrAbort @ 0x1C028B94C
 * Callers:
 *     TxfKtmNotification @ 0x1C002F030 (TxfKtmNotification.c)
 *     TxfTryAbortTransaction @ 0x1C0060B4C (TxfTryAbortTransaction.c)
 *     TxfRollforwardUndo @ 0x1C01B5858 (TxfRollforwardUndo.c)
 * Callees:
 *     NtfsExceptionFilter @ 0x1C00063F0 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00066F4 (NtfsProcessException.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AFD0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B060 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000B200 (NtfsInitializeIrpContextInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsSetIrpContextVcb @ 0x1C0010664 (NtfsSetIrpContextVcb.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0010F38 (ExFreeToNPagedLookasideList.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0spjpj_EtwWriteTransfer @ 0x1C005EE74 (McTemplateU0spjpj_EtwWriteTransfer.c)
 *     McTemplateU0sdpjpj_EtwWriteTransfer @ 0x1C0065710 (McTemplateU0sdpjpj_EtwWriteTransfer.c)
 *     ProcessSavepointListForCurrentLogRec @ 0x1C00659D0 (ProcessSavepointListForCurrentLogRec.c)
 *     LfsFlushToLsn @ 0x1C01154C0 (LfsFlushToLsn.c)
 *     LfsQueryLastLsn @ 0x1C0122A30 (LfsQueryLastLsn.c)
 *     TxfTransWriteLogArray @ 0x1C016C1F0 (TxfTransWriteLogArray.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C0173918 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfTransFreeze @ 0x1C0174070 (TxfTransFreeze.c)
 *     TxfRemoveTransactionFromList @ 0x1C017417C (TxfRemoveTransactionFromList.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C0174580 (TxfTransCleanupOnTransEnd.c)
 *     TxfDereferenceTxfFcb @ 0x1C0174B28 (TxfDereferenceTxfFcb.c)
 *     TxfActOnAllStreamsForTransaction @ 0x1C0174C1C (TxfActOnAllStreamsForTransaction.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x1C01763F0 (TxfTransCleanupTxfWriterInformation.c)
 *     TxfDereferenceTransaction @ 0x1C0192A90 (TxfDereferenceTransaction.c)
 *     TxfSetupForDeferredAbortPriv @ 0x1C026F168 (TxfSetupForDeferredAbortPriv.c)
 *     TxfTransDoNextUndo @ 0x1C028A7D4 (TxfTransDoNextUndo.c)
 */

__int64 __fastcall TxfTransMgrAbort(__int64 a1, LONGLONG a2)
{
  __int64 v4; // r15
  struct _ERESOURCE *v5; // rcx
  volatile signed __int32 *v7; // rbx
  LONGLONG v8; // rbx
  __int64 v9; // r14
  ULONG_PTR v10; // r12
  int v11; // eax
  volatile signed __int32 v12; // eax
  _QWORD *v13; // rax
  __int64 *v14; // r12
  int v15; // eax
  unsigned __int64 v16; // rax
  __int64 v17; // r8
  __int64 v18; // rcx
  PERESOURCE *v19; // rcx
  int appended; // eax
  int v21; // edx
  LARGE_INTEGER *v22; // r14
  __int64 v23; // r14
  unsigned __int64 v24; // rax
  __int64 v25; // r8
  unsigned __int64 v26; // rax
  __int64 v27; // rcx
  int v28; // eax
  __int64 v29; // r9
  char v30; // [rsp+50h] [rbp-128h]
  int v31; // [rsp+54h] [rbp-124h]
  int v32[2]; // [rsp+58h] [rbp-120h] BYREF
  CLFS_LSN plsn; // [rsp+60h] [rbp-118h] BYREF
  CLFS_LSN v34; // [rsp+68h] [rbp-110h] BYREF
  volatile signed __int32 *v35; // [rsp+70h] [rbp-108h] BYREF
  LONGLONG rgcbReservation; // [rsp+78h] [rbp-100h] BYREF
  volatile signed __int32 *v37[3]; // [rsp+80h] [rbp-F8h] BYREF
  CLFS_WRITE_ENTRY v38; // [rsp+98h] [rbp-E0h] BYREF
  ULONG_PTR v39; // [rsp+A8h] [rbp-D0h]
  _OWORD v40[2]; // [rsp+B8h] [rbp-C0h] BYREF
  __int64 v41; // [rsp+D8h] [rbp-A0h]
  _WORD v42[48]; // [rsp+E0h] [rbp-98h] BYREF

  rgcbReservation = a2;
  *(_QWORD *)v32 = a1;
  v37[2] = (volatile signed __int32 *)a2;
  memset(v40, 0, sizeof(v40));
  v41 = 0LL;
  v30 = 0;
  v31 = 0;
  plsn.ullOffset = 0LL;
  v4 = *(_QWORD *)(a2 + 208);
  v37[1] = (volatile signed __int32 *)v4;
  v34.ullOffset = 0LL;
  TxfTransFreeze(a2, 1);
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 80LL), 1u);
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) != 0 )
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
  v37[0] = (volatile signed __int32 *)(v4 + 232);
  while ( _InterlockedIncrement(v7) > 10 )
  {
    _InterlockedDecrement(v7);
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(v4 + 24) + 72LL), Executive, 0, 0, 0LL);
  }
  v8 = rgcbReservation;
  v9 = *(_QWORD *)v32;
  if ( !*(_QWORD *)v32 )
  {
    v10 = NtfsInitializeTopLevelIrp((__int64)v40, 3, *(_QWORD *)(v4 + 16));
    v39 = v10;
    v11 = NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)v32);
    v31 = v11;
    v9 = *(_QWORD *)v32;
    if ( !*(_QWORD *)v32 )
    {
      if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) != 0 )
        McTemplateU0sdpjpj_EtwWriteTransfer(
          v4 + 672,
          &txftrans_c7677,
          "TxfTransMgrAbort",
          v11,
          v8,
          v8 + 256,
          v4,
          v4 + 672);
      goto LABEL_63;
    }
    NtfsUpdateIrpContextWithTopLevel(*(__int64 *)v32, v10);
    v30 = 1;
  }
  NtfsSetIrpContextVcb(v9, *(_QWORD *)(v4 + 16));
  *(_DWORD *)(v9 + 12) |= 0x10001u;
  *(_DWORD *)(v9 + 420) |= 0x100000u;
  *(_DWORD *)(v9 + 420) |= 0x80008u;
  v12 = *v35;
  if ( (*v35 & 0x40) == 0 )
    goto LABEL_63;
  if ( (v12 & 8) == 0 )
  {
    while ( 1 )
    {
      v13 = (_QWORD *)(v8 + 176);
      v14 = *(__int64 **)(v8 + 176);
      if ( v14 == (__int64 *)(v8 + 176) )
        break;
      v18 = *v14;
      if ( (_QWORD *)v14[1] != v13 || *(__int64 **)(v18 + 8) != v14 )
        __fastfail(3u);
      *v13 = v18;
      *(_QWORD *)(v18 + 8) = v13;
      v19 = (PERESOURCE *)v14[4];
      if ( v19 )
        TxfDereferenceTxfFcb(v19, 0);
      ExFreeToNPagedLookasideList(&TxfDeletedLinkLookasideList, v14);
    }
    v12 = *(_DWORD *)(v8 + 16);
  }
  if ( (v12 & 0x20) == 0 )
    *(_DWORD *)(v9 + 420) |= 0x40u;
  ExAcquireFastMutex(*(PFAST_MUTEX *)(v4 + 8912));
  v34 = *(CLFS_LSN *)(v4 + 8920);
  ExReleaseFastMutex(*(PFAST_MUTEX *)(v4 + 8912));
  v15 = TxfActOnAllStreamsForTransaction(v9, v8, 2, 11, 2, &v34);
  v31 = v15;
  if ( v15 >= 0 )
  {
    TxfTransCleanupTxfWriterInformation(v9, v8, 0);
    appended = TxfUsnProcessingForFilesOnModifiedListAtEOT(v9, v8, 0);
    v21 = appended;
    v31 = appended;
    if ( appended >= 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(v8 + 16), 8u);
      plsn = *(CLFS_LSN *)(v8 + 48);
      if ( ClfsLsnNull(&plsn) )
      {
        ProcessSavepointListForCurrentLogRec((const CLFS_LSN *)v8);
        v22 = *(LARGE_INTEGER **)v32;
      }
      else
      {
        v22 = *(LARGE_INTEGER **)v32;
        do
        {
          if ( ClfsLsnNull(&plsn) )
            break;
          NtfsPurgeFileRecordCache((__int64)v22);
          v31 = TxfTransDoNextUndo(v22, v8, &plsn);
        }
        while ( v31 >= 0 );
      }
      if ( *(_QWORD *)(v8 + 224) )
      {
        NtfsPurgeFileRecordCache((__int64)v22);
        v22->HighPart |= 0x200u;
        ClfsTerminateReadLog(*(PVOID *)(v8 + 224));
        v22->HighPart &= ~0x200u;
        *(_QWORD *)(v8 + 224) = 0LL;
        _InterlockedDecrement((volatile signed __int32 *)(v4 + 528));
      }
      if ( v31 < 0 )
        goto LABEL_63;
      _InterlockedOr((volatile signed __int32 *)(v8 + 16), 0x100u);
      if ( ClfsLsnNull((const CLFS_LSN *)(v8 + 40)) )
      {
        v23 = *(_QWORD *)v32;
      }
      else
      {
        ExAcquireFastMutex(*(PFAST_MUTEX *)(v4 + 8912));
        v34 = *(CLFS_LSN *)(v4 + 8920);
        ExReleaseFastMutex(*(PFAST_MUTEX *)(v4 + 8912));
        v23 = *(_QWORD *)v32;
        v15 = TxfActOnAllStreamsForTransaction(*(__int64 *)v32, v8, 100, 0, 9, &v34);
        v31 = v15;
        if ( v15 < 0 )
          goto LABEL_22;
        LfsQueryLastLsn(*(_QWORD *)(*(_QWORD *)(v23 + 96) + 232LL));
        LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(v23 + 96) + 232LL), NtfsLargeMax);
        *(_DWORD *)(*(_QWORD *)(v23 + 136) + 20LL) = 0;
      }
      memset(v42, 0, sizeof(v42));
      v42[0] = 8;
      v38.Buffer = v42;
      v38.ByteLength = 96;
      TxfTransWriteLogArray(v8, &v38, 1u, ~(unsigned __int8)(*(_DWORD *)(v8 + 16) >> 3) & 4 | 2, v23, 0, 0, 0, 0LL);
      if ( (*(_DWORD *)(v8 + 16) & 0x61) != 0x40 )
        goto LABEL_63;
      rgcbReservation = -96LL;
      NtfsPurgeFileRecordCache(v23);
      *(_DWORD *)(v23 + 4) |= 0x200u;
      appended = ClfsReserveAndAppendLog(*(PVOID *)(v4 + 512), 0LL, 0, 0LL, 0LL, 1u, &rgcbReservation, 0, 0LL);
      v21 = appended;
      *(_DWORD *)(v23 + 4) &= ~0x200u;
      if ( !appended )
        goto LABEL_63;
    }
    if ( v21 != -1073741801 )
    {
      v24 = (unsigned int)(appended + 1073741697);
      if ( (unsigned int)v24 > 0x22 || (v25 = 0x408000001LL, !_bittest64(&v25, v24)) )
      {
        if ( v21 == -1072037845
          || v21 == -1073741202
          || v21 == -1073741435
          || v21 == -1073741496
          || (v26 = (unsigned int)(v21 + 1073741667), (unsigned int)v26 <= 0x23)
          && (v27 = 0x800000041LL, _bittest64(&v27, v26))
          || (unsigned int)(v21 + 1073741811) <= 0x15 && (v28 = 2097219, _bittest(&v28, v21 + 1073741811))
          || v21 == -2147483626
          || v21 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        goto LABEL_63;
      }
    }
    goto LABEL_62;
  }
LABEL_22:
  if ( v15 == -1073741801
    || (v16 = (unsigned int)(v15 + 1073741697), (unsigned int)v16 <= 0x22)
    && (v17 = 0x408000001LL, _bittest64(&v17, v16)) )
  {
LABEL_62:
    ++*((_DWORD *)TxfData + 3);
  }
LABEL_63:
  _InterlockedDecrement(v37[0]);
  KeSetEvent((PRKEVENT)(*(_QWORD *)(v4 + 24) + 72LL), 0, 0);
  if ( v31 < 0 )
  {
    TxfSetupForDeferredAbortPriv(v8, v31, "TxfTransMgrAbort", "txftrans.c", 53);
  }
  else
  {
    TxfTransCleanupOnTransEnd(*(__int64 *)v32, v8, 0LL, 0, 0);
    _InterlockedAnd(v35, 0xFFFFFFFE);
    TxfRemoveTransactionFromList(v8);
    _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(v8 + 208) + 248LL));
  }
  v37[0] = (volatile signed __int32 *)v8;
  TxfDereferenceTransaction((__int64 *)v37, 1);
  if ( v30 )
    *(_DWORD *)(*(_QWORD *)v32 + 12LL) &= ~0x10000u;
  LOBYTE(v29) = 1;
  NtfsExtendedCompleteRequestInternal(*(__int64 *)v32, 0LL, 0, v29, 1);
  return (unsigned int)v31;
}
