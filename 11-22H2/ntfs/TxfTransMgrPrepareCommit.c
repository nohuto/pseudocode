/*
 * XREFs of TxfTransMgrPrepareCommit @ 0x1C017DA0C
 * Callers:
 *     TxfKtmNotification @ 0x1C002CEB0 (TxfKtmNotification.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C0005828 (NtfsSetIrpContextVcb.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000A460 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000A830 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000A9A0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000C500 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExceptionFilter @ 0x1C0022EF8 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00231C0 (NtfsProcessException.c)
 *     TxfWriteTxfUsnLogRecord @ 0x1C002DAB8 (TxfWriteTxfUsnLogRecord.c)
 *     NtfsIoCallSelf @ 0x1C002DBEC (NtfsIoCallSelf.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     McTemplateU0spjd_EtwWriteTransfer @ 0x1C0061E90 (McTemplateU0spjd_EtwWriteTransfer.c)
 *     TxfHardErrorFcn @ 0x1C0062BF0 (TxfHardErrorFcn.c)
 *     LfsFlushToLsn @ 0x1C00D4620 (LfsFlushToLsn.c)
 *     TxfRemoveTransactionFromList @ 0x1C017D7BC (TxfRemoveTransactionFromList.c)
 *     TxfTransFreeze @ 0x1C017DFC0 (TxfTransFreeze.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C017E29C (TxfTransCleanupOnTransEnd.c)
 *     TxfActOnAllStreamsForTransaction @ 0x1C017E938 (TxfActOnAllStreamsForTransaction.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C01808F0 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfWriteUsnRecordsAtCommit @ 0x1C0180AE0 (TxfWriteUsnRecordsAtCommit.c)
 *     TxfTransWriteLogArray @ 0x1C018B428 (TxfTransWriteLogArray.c)
 *     TxfDereferenceTransaction @ 0x1C019D3D4 (TxfDereferenceTransaction.c)
 *     TxfDoStdInfoLoggingForExpiredHandles @ 0x1C028C900 (TxfDoStdInfoLoggingForExpiredHandles.c)
 */

__int64 __fastcall TxfTransMgrPrepareCommit(__int64 a1, int a2, bool *a3)
{
  int v4; // r13d
  volatile signed __int32 *v6; // r14
  struct _ERESOURCE *v7; // rcx
  __int64 *v8; // r15
  ULONG_PTR v9; // rax
  int v10; // ecx
  __int64 v11; // rdx
  __int64 v12; // r8
  int v13; // ecx
  bool *v14; // rax
  __int64 v15; // r13
  int v16; // eax
  int v17; // ecx
  int v18; // r9d
  __int64 v19; // r8
  __int64 v20; // rcx
  int v21; // eax
  int v22; // edx
  __int64 v23; // r9
  NTSTATUS appended; // eax
  unsigned __int64 v26; // rax
  __int64 v27; // rcx
  unsigned __int64 v28; // rax
  __int64 v29; // rcx
  int v30; // ecx
  int v31; // [rsp+50h] [rbp-3C8h] BYREF
  bool *v32; // [rsp+58h] [rbp-3C0h]
  LONGLONG rgcbReservation; // [rsp+60h] [rbp-3B8h] BYREF
  __int64 v34; // [rsp+68h] [rbp-3B0h] BYREF
  __int64 *v35; // [rsp+70h] [rbp-3A8h] BYREF
  CLFS_LSN v36; // [rsp+78h] [rbp-3A0h] BYREF
  volatile signed __int32 *v37; // [rsp+80h] [rbp-398h]
  _QWORD *v38; // [rsp+88h] [rbp-390h] BYREF
  int v39; // [rsp+90h] [rbp-388h]
  __int64 v40; // [rsp+98h] [rbp-380h]
  bool *v41; // [rsp+A0h] [rbp-378h]
  _OWORD v42[2]; // [rsp+B0h] [rbp-368h] BYREF
  __int64 v43; // [rsp+D0h] [rbp-348h]
  _QWORD v44[12]; // [rsp+E0h] [rbp-338h] BYREF
  __int64 v45[82]; // [rsp+140h] [rbp-2D8h] BYREF

  v32 = a3;
  v4 = a2;
  v40 = a1;
  v41 = a3;
  memset(v42, 0, sizeof(v42));
  v43 = 0LL;
  memset(&v45[68], 0, 0x68uLL);
  v31 = 0;
  memset(v44, 0, sizeof(v44));
  v36.ullOffset = 0LL;
  v34 = a1 + 24;
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
  v6 = (volatile signed __int32 *)(a1 + 16);
  v38 = (_QWORD *)(a1 + 16);
  v37 = (volatile signed __int32 *)(a1 + 16);
  v7 = (struct _ERESOURCE *)(*(_QWORD *)(a1 + 24) + 80LL);
  if ( (*(_DWORD *)(a1 + 16) & 0x80000) == 0 )
  {
    ExReleaseResourceLite(v7);
    v35 = v45;
    memset(v45, 0, 0x220uLL);
    if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)&v35) )
      *((_WORD *)v35 + 1) = 648;
    v8 = (__int64 *)(a1 + 208);
    rgcbReservation = a1 + 208;
    NtfsSetIrpContextVcb((__int64)v45, *(_QWORD *)(*(_QWORD *)(a1 + 208) + 16LL));
    v9 = NtfsInitializeTopLevelIrp((__int64)v42, 3, v45[12]);
    NtfsUpdateIrpContextWithTopLevel((__int64)v45, v9);
    HIDWORD(v45[1]) |= 0x10001u;
    v10 = HIDWORD(v45[53]) | 0x100000;
    HIDWORD(v45[53]) |= 0x100000u;
    if ( (*v6 & 0x20) == 0 )
      HIDWORD(v45[53]) = v10 | 0x40;
    TxfTransFreeze(a1, 1LL);
    _InterlockedOr(v6, 0x8000u);
    v13 = *v6 & 0x40;
    *a3 = v13 == 0;
    if ( !v4 && v13 && (*v6 & 4) != 0 && *(_QWORD *)(a1 + 232) && !(unsigned __int8)TmIsKTMCommitCoordinator() )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190012, 0x311BA7u);
      v31 = -1072103406;
    }
    v14 = v32;
    if ( *v32 )
    {
      v4 = 1;
    }
    else if ( v31 >= 0 && (*v6 & 1) == 0 )
    {
      v15 = *v8;
      v16 = *(_DWORD *)(*v8 + 128);
      if ( (v16 & 0x10000000) == 0 && ((v16 & 0x40000000) == 0 || (*v6 & 0x9000000) == 0) )
      {
        ExAcquireFastMutex(*(PFAST_MUTEX *)(v15 + 8912));
        v36 = *(CLFS_LSN *)(v15 + 8920);
        ExReleaseFastMutex(*(PFAST_MUTEX *)(v15 + 8912));
        v31 = TxfActOnAllStreamsForTransaction((unsigned int)v45, 3, &v36);
        NtfsPurgeFileRecordCache((__int64)v45);
        if ( v31 >= 0 && (*v6 & 0x9000000) == 0 )
          LfsFlushToLsn(*(_QWORD *)(v45[12] + 232), NtfsLargeMax);
      }
      v4 = a2;
      if ( v31 >= 0 )
      {
        if ( (*v6 & 0x9000000) != 0 && (*(_DWORD *)(*v8 + 128) & 0x40000000) == 0 )
          v31 = TxfDoStdInfoLoggingForExpiredHandles(v45, a1);
        if ( v31 >= 0 )
        {
          LOBYTE(v12) = 1;
          v31 = TxfUsnProcessingForFilesOnModifiedListAtEOT(v45, a1, v12);
          if ( v31 >= 0 )
            v31 = TxfWriteTxfUsnLogRecord(a1, 0);
        }
      }
      if ( (*v6 & 0x80000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0190015, 0x311C64u);
        v31 = -1072103403;
      }
      v14 = v32;
    }
    if ( *v14 )
    {
      TxfTransCleanupOnTransEnd((unsigned int)v45, a1, 1, 0, 0);
    }
    else
    {
      if ( v31 < 0 )
        goto LABEL_44;
      if ( *(int *)(*v8 + 128) >= 0 || v4 && (*v6 & 1) == 0 )
        v17 = 2;
      else
        v17 = 1;
      v18 = v17 | 4;
      if ( (*v6 & 0x20) != 0 )
        v18 = v17;
      if ( v4 )
        LOWORD(v44[0]) = 16;
      else
        LOWORD(v44[0]) = 4;
      v44[11] = *(_QWORD *)(a1 + 384);
      v38 = v44;
      v39 = 96;
      TxfTransWriteLogArray(a1, (unsigned int)&v38, 1, v18, (__int64)v45, 0, 0, 0, (__int64)&v31);
      if ( !v4 )
      {
        if ( v31 >= 0 )
        {
          KeClearEvent((PRKEVENT)(*(_QWORD *)v34 + 56LL));
          _InterlockedOr(v37, 1u);
        }
        goto LABEL_44;
      }
      if ( v31 < 0 )
      {
LABEL_44:
        v34 = a1;
        LOBYTE(v11) = 1;
        TxfDereferenceTransaction(&v34, v11);
        HIDWORD(v45[1]) &= ~0x10000u;
        LOBYTE(v23) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)v45, 0LL, 0, v23, 1);
        return (unsigned int)v31;
      }
      if ( (int)NtfsIoCallSelf((__int64)v45, *(_QWORD *)(*(_QWORD *)(*v8 + 280) + 272LL), v19, 0) < 0
        && (v45[2] & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spjd_EtwWriteTransfer(v20, &txftrans_c7388, "TxfTransMgrPrepareCommit");
      }
      _InterlockedAdd64((volatile signed __int64 *)(*v8 + 240), 1uLL);
      if ( (*v6 & 0x21) == 0 && !*v32 )
      {
        rgcbReservation = -96LL;
        NtfsPurgeFileRecordCache((__int64)v45);
        HIDWORD(v45[0]) |= 0x200u;
        appended = ClfsReserveAndAppendLog(*(PVOID *)(*v8 + 512), 0LL, 0, 0LL, 0LL, 1u, &rgcbReservation, 0, 0LL);
        HIDWORD(v45[0]) &= ~0x200u;
        if ( appended < 0 )
          TxfHardErrorFcn((__int64)v45, *v8, appended, 0x311D10u);
      }
      v21 = TxfWriteUsnRecordsAtCommit(v45, a1);
      v22 = v21;
      v31 = v21;
      if ( v21 < 0 )
      {
        if ( v21 == -1073741801
          || (v26 = (unsigned int)(v21 + 1073741697), (unsigned int)v26 <= 0x22)
          && (v27 = 0x408000001LL, _bittest64(&v27, v26)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v22 == -1072037845
               || v22 == -1073741202
               || v22 == -1073741435
               || v22 == -1073741496
               || (v28 = (unsigned int)(v22 + 1073741667), (unsigned int)v28 <= 0x23)
               && (v29 = 0x800000041LL, _bittest64(&v29, v28))
               || (unsigned int)(v22 + 1073741811) <= 0x15 && (v30 = 2097219, _bittest(&v30, v22 + 1073741811))
               || v22 == -2147483626
               || v22 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
      }
      v31 = 0;
      TxfTransCleanupOnTransEnd((unsigned int)v45, a1, 1, 0, 0);
      _InterlockedAnd(v37, 0xFFFFFFFE);
    }
    TxfRemoveTransactionFromList(a1);
    goto LABEL_44;
  }
  ExReleaseResourceLite(v7);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190003, 0x311B4Eu);
  return 3222863875LL;
}
