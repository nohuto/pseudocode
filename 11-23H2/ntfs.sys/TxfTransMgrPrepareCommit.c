/*
 * XREFs of TxfTransMgrPrepareCommit
 * Callers:
 *     TxfKtmNotification
 * Callees:
 *     __security_check_cookie
 *     LfsFlushToLsn
 *     McTemplateU0spjd_EtwWriteTransfer
 *     memset
 *     NtfsExceptionFilter
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsIoCallSelf
 *     NtfsProcessException
 *     NtfsPurgeFileRecordCache
 *     NtfsSetIrpContextVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateIrpContextWithTopLevel
 *     TxfActOnAllStreamsForTransaction
 *     TxfDereferenceTransaction
 *     TxfDoStdInfoLoggingForExpiredHandles
 *     TxfHardErrorFcn
 *     TxfRemoveTransactionFromList
 *     TxfTransCleanupOnTransEnd
 *     TxfTransFreeze
 *     TxfTransWriteLogArray
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT
 *     TxfWriteTxfUsnLogRecord
 *     TxfWriteUsnRecordsAtCommit
 */

__int64 __fastcall TxfTransMgrPrepareCommit(_QWORD *a1, int a2, bool *a3)
{
  int v4; // r13d
  volatile signed __int32 *v6; // r14
  _ERESOURCE *v7; // rcx
  __int64 *v8; // r15
  ULONG_PTR v9; // rax
  int v10; // ecx
  int v11; // ecx
  bool *v12; // rax
  __int64 v13; // r13
  int v14; // eax
  int v15; // ecx
  ULONG v16; // r9d
  __int64 v17; // r8
  __int64 v18; // rcx
  int v19; // eax
  int v20; // edx
  NTSTATUS appended; // eax
  unsigned __int64 v23; // rax
  __int64 v24; // rcx
  unsigned __int64 v25; // rax
  __int64 v26; // rcx
  int v27; // ecx
  NTSTATUS v28; // [rsp+50h] [rbp-3C8h] BYREF
  bool *v29; // [rsp+58h] [rbp-3C0h]
  LONGLONG rgcbReservation; // [rsp+60h] [rbp-3B8h] BYREF
  _QWORD *v31; // [rsp+68h] [rbp-3B0h] BYREF
  __int64 *v32; // [rsp+70h] [rbp-3A8h] BYREF
  CLFS_LSN v33; // [rsp+78h] [rbp-3A0h] BYREF
  volatile signed __int32 *v34; // [rsp+80h] [rbp-398h]
  CLFS_WRITE_ENTRY v35; // [rsp+88h] [rbp-390h] BYREF
  _QWORD *v36; // [rsp+98h] [rbp-380h]
  bool *v37; // [rsp+A0h] [rbp-378h]
  _OWORD v38[2]; // [rsp+B0h] [rbp-368h] BYREF
  __int64 v39; // [rsp+D0h] [rbp-348h]
  _QWORD v40[12]; // [rsp+E0h] [rbp-338h] BYREF
  __int64 v41[82]; // [rsp+140h] [rbp-2D8h] BYREF

  v29 = a3;
  v4 = a2;
  v36 = a1;
  v37 = a3;
  memset(v38, 0, sizeof(v38));
  v39 = 0LL;
  memset(&v41[68], 0, 0x68uLL);
  v28 = 0;
  memset(v40, 0, sizeof(v40));
  v33.Internal = 0LL;
  v31 = a1 + 3;
  ExAcquireResourceExclusiveLite((PERESOURCE)(a1[3] + 80LL), 1u);
  v6 = (volatile signed __int32 *)(a1 + 2);
  v35.Buffer = a1 + 2;
  v34 = (volatile signed __int32 *)(a1 + 2);
  v7 = (_ERESOURCE *)(a1[3] + 80LL);
  if ( (a1[2] & 0x80000) == 0 )
  {
    ExReleaseResourceLite(v7);
    v32 = v41;
    memset(v41, 0, 0x220uLL);
    if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)&v32) )
    {
      *((_WORD *)v32 + 1) = 648;
    }
    v8 = a1 + 26;
    rgcbReservation = (LONGLONG)(a1 + 26);
    NtfsSetIrpContextVcb((__int64)v41, *(_QWORD *)(a1[26] + 16LL));
    v9 = NtfsInitializeTopLevelIrp((__int64)v38, 3, v41[12]);
    NtfsUpdateIrpContextWithTopLevel((__int64)v41, v9);
    HIDWORD(v41[1]) |= 0x10001u;
    v10 = HIDWORD(v41[53]) | 0x100000;
    HIDWORD(v41[53]) |= 0x100000u;
    if ( (*v6 & 0x20) == 0 )
    {
      HIDWORD(v41[53]) = v10 | 0x40;
    }
    TxfTransFreeze((__int64)a1, 1);
    _InterlockedOr(v6, 0x8000u);
    v11 = *v6 & 0x40;
    *a3 = v11 == 0;
    if ( !v4 && v11 && (*v6 & 4) != 0 && a1[29] && !(unsigned __int8)TmIsKTMCommitCoordinator() )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190012, 0x311BA7u);
      }
      v28 = STATUS_TRANSACTION_SUPERIOR_EXISTS;
    }
    v12 = v29;
    if ( *v29 )
    {
      v4 = 1;
    }
    else if ( v28 >= 0 && (*v6 & 1) == 0 )
    {
      v13 = *v8;
      v14 = *(_DWORD *)(*v8 + 128);
      if ( (v14 & 0x10000000) == 0 && ((v14 & 0x40000000) == 0 || (*v6 & 0x9000000) == 0) )
      {
        ExAcquireFastMutex(*(PFAST_MUTEX *)(v13 + 8912));
        v33.Internal = *(_QWORD *)(v13 + 8920);
        ExReleaseFastMutex(*(PFAST_MUTEX *)(v13 + 8912));
        v28 = TxfActOnAllStreamsForTransaction((__int64)v41, (__int64)a1, (*v6 & 0x400 | 0x2C0u) >> 4, 5, 3, &v33);
        NtfsPurgeFileRecordCache((__int64)v41);
        if ( v28 >= 0 && (*v6 & 0x9000000) == 0 )
        {
          LfsFlushToLsn(*(_QWORD *)(v41[12] + 232), NtfsLargeMax);
        }
      }
      v4 = a2;
      if ( v28 >= 0 )
      {
        if ( (*v6 & 0x9000000) != 0 && (*(_DWORD *)(*v8 + 128) & 0x40000000) == 0 )
        {
          v28 = TxfDoStdInfoLoggingForExpiredHandles((__int64)v41, (LONGLONG)a1);
        }
        if ( v28 >= 0 )
        {
          v28 = TxfUsnProcessingForFilesOnModifiedListAtEOT((__int64)v41, (__int64)a1, 1);
          if ( v28 >= 0 )
          {
            v28 = TxfWriteTxfUsnLogRecord((LONGLONG)a1, 0);
          }
        }
      }
      if ( (*v6 & 0x80000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0190015, 0x311C64u);
        }
        v28 = STATUS_TRANSACTION_ALREADY_ABORTED;
      }
      v12 = v29;
    }
    if ( *v12 )
    {
      TxfTransCleanupOnTransEnd((__int64)v41, (__int64)a1, 1, 0, 0);
    }
    else
    {
      if ( v28 < 0 )
      {
        goto LABEL_44;
      }
      if ( *(int *)(*v8 + 128) >= 0 || v4 && (*v6 & 1) == 0 )
      {
        v15 = 2;
      }
      else
      {
        v15 = 1;
      }
      v16 = v15 | 4;
      if ( (*v6 & 0x20) != 0 )
      {
        v16 = v15;
      }
      if ( v4 )
      {
        LOWORD(v40[0]) = 16;
      }
      else
      {
        LOWORD(v40[0]) = 4;
      }
      v40[11] = a1[48];
      v35.Buffer = v40;
      v35.ByteLength = 96;
      TxfTransWriteLogArray((LONGLONG)a1, &v35, 1u, v16, (__int64)v41, 0, 0, 0, &v28);
      if ( !v4 )
      {
        if ( v28 >= 0 )
        {
          KeClearEvent((PRKEVENT)(*v31 + 56LL));
          _InterlockedOr(v34, 1u);
        }
        goto LABEL_44;
      }
      if ( v28 < 0 )
      {
LABEL_44:
        v31 = a1;
        TxfDereferenceTransaction((__int64 *)&v31, 1);
        HIDWORD(v41[1]) &= ~0x10000u;
        NtfsExtendedCompleteRequestInternal((__int64)v41, 0LL, 0, 1, 1);
        return (unsigned int)v28;
      }
      if ( (int)NtfsIoCallSelf((__int64)v41, *(_FILE_OBJECT **)(*(_QWORD *)(*v8 + 280) + 272LL), v17, 0) < 0
        && (v41[2] & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spjd_EtwWriteTransfer(v18, &txftrans_c7388, "TxfTransMgrPrepareCommit");
      }
      _InterlockedAdd64((volatile signed __int64 *)(*v8 + 240), 1uLL);
      if ( (*v6 & 0x21) == 0 && !*v29 )
      {
        rgcbReservation = -96LL;
        NtfsPurgeFileRecordCache((__int64)v41);
        HIDWORD(v41[0]) |= 0x200u;
        appended = ClfsReserveAndAppendLog(*(PVOID *)(*v8 + 512), 0LL, 0, 0LL, 0LL, 1u, &rgcbReservation, 0, 0LL);
        HIDWORD(v41[0]) &= ~0x200u;
        if ( appended < 0 )
        {
          TxfHardErrorFcn((__int64)v41, *v8, appended, 0x311D10u);
        }
      }
      v19 = TxfWriteUsnRecordsAtCommit((__int64)v41, (__int64)a1);
      v20 = v19;
      v28 = v19;
      if ( v19 < 0 )
      {
        if ( v19 == -1073741801
          || (v23 = (unsigned int)(v19 + 1073741697), (unsigned int)v23 <= 0x22)
          && (v24 = 0x408000001LL, _bittest64(&v24, v23)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v20 == -1072037845
               || v20 == -1073741202
               || v20 == -1073741435
               || v20 == -1073741496
               || (v25 = (unsigned int)(v20 + 1073741667), (unsigned int)v25 <= 0x23)
               && (v26 = 0x800000041LL, _bittest64(&v26, v25))
               || (unsigned int)(v20 + 1073741811) <= 0x15 && (v27 = 2097219, _bittest(&v27, v20 + 1073741811))
               || v20 == -2147483626
               || v20 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
      }
      v28 = 0;
      TxfTransCleanupOnTransEnd((__int64)v41, (__int64)a1, 1, 0, 0);
      _InterlockedAnd(v34, 0xFFFFFFFE);
    }
    TxfRemoveTransactionFromList((__int64)a1);
    goto LABEL_44;
  }
  ExReleaseResourceLite(v7);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190003, 0x311B4Eu);
  }
  return 3222863875LL;
}
