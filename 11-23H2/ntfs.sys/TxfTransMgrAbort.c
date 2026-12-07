/*
 * XREFs of TxfTransMgrAbort
 * Callers:
 *     TxfKtmNotification
 *     TxfRollforwardUndo
 *     TxfTryAbortTransaction
 * Callees:
 *     __security_check_cookie
 *     LfsFlushToLsn
 *     LfsQueryLastLsn
 *     McTemplateU0sdpjpj_EtwWriteTransfer
 *     McTemplateU0spjpj_EtwWriteTransfer
 *     memset
 *     NtfsExceptionFilter
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsProcessException
 *     NtfsPurgeFileRecordCache
 *     NtfsSetIrpContextVcb
 *     NtfsUpdateIrpContextWithTopLevel
 *     ProcessSavepointListForCurrentLogRec
 *     TxfActOnAllStreamsForTransaction
 *     TxfDereferenceTransaction
 *     TxfDereferenceTxfFcb
 *     TxfRemoveTransactionFromList
 *     TxfSetupForDeferredAbortPriv
 *     TxfTransCleanupOnTransEnd
 *     TxfTransCleanupTxfWriterInformation
 *     TxfTransDoNextUndo
 *     TxfTransFreeze
 *     TxfTransWriteLogArray
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT
 */

__int64 __fastcall TxfTransMgrAbort(__int64 a1, LONGLONG a2)
{
  LONGLONG v4; // r13
  _ERESOURCE *v5; // rcx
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
  char v29; // [rsp+50h] [rbp-138h]
  int v30; // [rsp+54h] [rbp-134h]
  int v31[2]; // [rsp+58h] [rbp-130h] BYREF
  CLFS_LSN plsn; // [rsp+60h] [rbp-128h] BYREF
  CLFS_LSN v33; // [rsp+68h] [rbp-120h] BYREF
  volatile signed __int32 *v34; // [rsp+70h] [rbp-118h] BYREF
  LONGLONG v35; // [rsp+78h] [rbp-110h] BYREF
  ULONG_PTR v36; // [rsp+80h] [rbp-108h]
  LONGLONG rgcbReservation[3]; // [rsp+88h] [rbp-100h] BYREF
  volatile signed __int32 *v38; // [rsp+A0h] [rbp-E8h]
  CLFS_WRITE_ENTRY v39; // [rsp+A8h] [rbp-E0h] BYREF
  _OWORD v40[2]; // [rsp+C0h] [rbp-C8h] BYREF
  __int64 v41; // [rsp+E0h] [rbp-A8h]
  _WORD v42[48]; // [rsp+F0h] [rbp-98h] BYREF

  *(_QWORD *)v31 = a1;
  rgcbReservation[2] = a2;
  memset(v40, 0, sizeof(v40));
  v41 = 0LL;
  v29 = 0;
  v30 = 0;
  plsn.Internal = 0LL;
  v35 = a2 + 208;
  v4 = *(_QWORD *)(a2 + 208);
  rgcbReservation[1] = v4;
  v33.Internal = 0LL;
  TxfTransFreeze(a2, 1);
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 80LL), 1u);
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x8000000) != 0 )
  {
    McTemplateU0spjpj_EtwWriteTransfer(v4 + 672, &txftrans_c7579, "TxfTransMgrAbort", v4, v4 + 672, a2, a2 + 256);
  }
  v34 = (volatile signed __int32 *)(a2 + 16);
  v5 = (_ERESOURCE *)(*(_QWORD *)(a2 + 24) + 80LL);
  if ( (*(_DWORD *)(a2 + 16) & 0x2000) != 0 )
  {
    ExReleaseResourceLite(v5);
    v34 = (volatile signed __int32 *)a2;
    TxfDereferenceTransaction((__int64 *)&v34, 1);
    return 0LL;
  }
  ExReleaseResourceLite(v5);
  v7 = (volatile signed __int32 *)(v4 + 232);
  v38 = (volatile signed __int32 *)(v4 + 232);
  while ( _InterlockedIncrement(v7) > 10 )
  {
    _InterlockedDecrement(v7);
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(v4 + 24) + 72LL), Executive, 0, 0, 0LL);
  }
  v8 = v34;
  v9 = *(_QWORD *)v31;
  if ( !*(_QWORD *)v31 )
  {
    v36 = NtfsInitializeTopLevelIrp((__int64)v40, 3, *(_QWORD *)(v4 + 16));
    v10 = NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)v31);
    v30 = v10;
    v9 = *(_QWORD *)v31;
    if ( !*(_QWORD *)v31 )
    {
      if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x8000000) != 0 )
      {
        McTemplateU0sdpjpj_EtwWriteTransfer(
          v4 + 672,
          &txftrans_c7677,
          "TxfTransMgrAbort",
          v10,
          a2,
          a2 + 256,
          v4,
          v4 + 672);
      }
      goto LABEL_62;
    }
    NtfsUpdateIrpContextWithTopLevel(*(__int64 *)v31, v36);
    v29 = 1;
  }
  NtfsSetIrpContextVcb(v9, *(_QWORD *)(v4 + 16));
  *(_DWORD *)(v9 + 12) |= 0x10001u;
  v11 = *(_DWORD *)(v9 + 428) | 0x100000;
  *(_DWORD *)(v9 + 428) = v11;
  *(_DWORD *)(v9 + 428) = v11 | 0x80008;
  if ( (*v8 & 0x40) == 0 )
  {
    goto LABEL_62;
  }
  if ( (*v8 & 8) == 0 )
  {
    while ( 1 )
    {
      v12 = (_QWORD *)(a2 + 176);
      v13 = *(__int64 **)(a2 + 176);
      if ( v13 == (__int64 *)(a2 + 176) )
      {
        break;
      }
      v14 = *v13;
      if ( (_QWORD *)v13[1] != v12 || *(__int64 **)(v14 + 8) != v13 )
      {
        __fastfail(3u);
      }
      *v12 = v14;
      *(_QWORD *)(v14 + 8) = v12;
      v15 = (_QWORD *)v13[4];
      if ( v15 )
      {
        TxfDereferenceTxfFcb(v15, 0);
      }
      ExFreeToPagedLookasideList(&TxfDeletedLinkLookasideList, v13);
    }
  }
  if ( (*v8 & 0x20) == 0 )
  {
    *(_DWORD *)(v9 + 428) |= 0x40u;
  }
  ExAcquireFastMutex(*(PFAST_MUTEX *)(v4 + 8912));
  v33.Internal = *(_QWORD *)(v4 + 8920);
  ExReleaseFastMutex(*(PFAST_MUTEX *)(v4 + 8912));
  v16 = TxfActOnAllStreamsForTransaction(v9, a2, 2, 11, 2, &v33);
  v30 = v16;
  if ( v16 >= 0 )
  {
    TxfTransCleanupTxfWriterInformation(v9, a2, 0);
    appended = TxfUsnProcessingForFilesOnModifiedListAtEOT(v9, a2, 0);
    v20 = appended;
    v30 = appended;
    if ( appended >= 0 )
    {
      _InterlockedOr(v8, 8u);
      plsn.Internal = *(_QWORD *)(a2 + 48);
      if ( ClfsLsnNull(&plsn) )
      {
        ProcessSavepointListForCurrentLogRec(a2);
        v21 = *(_QWORD *)v31;
      }
      else
      {
        v21 = *(_QWORD *)v31;
        do
        {
          if ( ClfsLsnNull(&plsn) )
          {
            break;
          }
          NtfsPurgeFileRecordCache(v21);
          v30 = TxfTransDoNextUndo(v21, a2, &plsn);
        }
        while ( v30 >= 0 );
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
      if ( v30 < 0 )
      {
        goto LABEL_62;
      }
      _InterlockedOr(v8, 0x100u);
      if ( ClfsLsnNull((const CLFS_LSN *)(a2 + 40)) )
      {
        v22 = *(_QWORD *)v31;
      }
      else
      {
        ExAcquireFastMutex(*(PFAST_MUTEX *)(v4 + 8912));
        v33.Internal = *(_QWORD *)(v4 + 8920);
        ExReleaseFastMutex(*(PFAST_MUTEX *)(v4 + 8912));
        v22 = *(_QWORD *)v31;
        v16 = TxfActOnAllStreamsForTransaction(*(__int64 *)v31, a2, 100, 0, 9, &v33);
        v30 = v16;
        if ( v16 < 0 )
        {
          goto LABEL_27;
        }
        LfsQueryLastLsn(*(_QWORD *)(*(_QWORD *)(v22 + 96) + 232LL));
        LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(v22 + 96) + 232LL), NtfsLargeMax);
        *(_DWORD *)(*(_QWORD *)(v22 + 136) + 20LL) = 0;
      }
      memset(v42, 0, sizeof(v42));
      v42[0] = 8;
      v23 = *v8 & 0x20;
      v39.Buffer = v42;
      v39.ByteLength = 96;
      TxfTransWriteLogArray(a2, &v39, 1u, v23 != 0 ? 2 : 6, v22, 0, 0, 0, 0LL);
      if ( (*v8 & 0x61) != 0x40 )
      {
        goto LABEL_62;
      }
      rgcbReservation[0] = -96LL;
      NtfsPurgeFileRecordCache(v22);
      *(_DWORD *)(v22 + 4) |= 0x200u;
      appended = ClfsReserveAndAppendLog(*(PVOID *)(v4 + 512), 0LL, 0, 0LL, 0LL, 1u, rgcbReservation, 0, 0LL);
      v20 = appended;
      *(_DWORD *)(v22 + 4) &= ~0x200u;
      if ( !appended )
      {
        goto LABEL_62;
      }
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
  _InterlockedDecrement(v38);
  KeSetEvent((PRKEVENT)(*(_QWORD *)(v4 + 24) + 72LL), 0, 0);
  if ( v30 < 0 )
  {
    TxfSetupForDeferredAbortPriv(a2, v30, "TxfTransMgrAbort", "txftrans.c", 53);
  }
  else
  {
    TxfTransCleanupOnTransEnd(*(__int64 *)v31, a2, 0, 0, 0);
    _InterlockedAnd(v8, 0xFFFFFFFE);
    TxfRemoveTransactionFromList(a2);
    _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)v35 + 248LL));
  }
  v35 = a2;
  TxfDereferenceTransaction(&v35, 1);
  if ( v29 )
  {
    *(_DWORD *)(*(_QWORD *)v31 + 12LL) &= ~0x10000u;
  }
  NtfsExtendedCompleteRequestInternal(*(__int64 *)v31, 0LL, 0, 1, 1);
  return (unsigned int)v30;
}
