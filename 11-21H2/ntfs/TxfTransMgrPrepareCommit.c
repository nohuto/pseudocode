/*
 * XREFs of TxfTransMgrPrepareCommit @ 0x1C0173B00
 * Callers:
 *     TxfKtmNotification @ 0x1C002F030 (TxfKtmNotification.c)
 * Callees:
 *     NtfsExceptionFilter @ 0x1C00063F0 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00066F4 (NtfsProcessException.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AFD0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B060 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000B200 (NtfsInitializeIrpContextInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsSetIrpContextVcb @ 0x1C0010664 (NtfsSetIrpContextVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     TxfWriteTxfUsnLogRecord @ 0x1C002ED40 (TxfWriteTxfUsnLogRecord.c)
 *     NtfsIoCallSelf @ 0x1C002EE74 (NtfsIoCallSelf.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0spjd_EtwWriteTransfer @ 0x1C005EB3C (McTemplateU0spjd_EtwWriteTransfer.c)
 *     TxfHardErrorFcn @ 0x1C005F880 (TxfHardErrorFcn.c)
 *     LfsFlushToLsn @ 0x1C01154C0 (LfsFlushToLsn.c)
 *     TxfTransWriteLogArray @ 0x1C016C1F0 (TxfTransWriteLogArray.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C0173918 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfTransFreeze @ 0x1C0174070 (TxfTransFreeze.c)
 *     TxfRemoveTransactionFromList @ 0x1C017417C (TxfRemoveTransactionFromList.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C0174580 (TxfTransCleanupOnTransEnd.c)
 *     TxfActOnAllStreamsForTransaction @ 0x1C0174C1C (TxfActOnAllStreamsForTransaction.c)
 *     TxfWriteUsnRecordsAtCommit @ 0x1C01769C4 (TxfWriteUsnRecordsAtCommit.c)
 *     TxfDereferenceTransaction @ 0x1C0192A90 (TxfDereferenceTransaction.c)
 *     TxfDoStdInfoLoggingForExpiredHandles @ 0x1C027F2D0 (TxfDoStdInfoLoggingForExpiredHandles.c)
 */

__int64 __fastcall TxfTransMgrPrepareCommit(__int64 a1, int a2, bool *a3)
{
  struct _ERESOURCE *v6; // rcx
  ULONG_PTR v7; // rax
  int v8; // ecx
  __int64 v9; // rdx
  int v10; // ecx
  int v11; // ecx
  __int64 v12; // r14
  int v13; // eax
  int v14; // ecx
  ULONG v15; // r14d
  __int64 v16; // r8
  __int64 v17; // rcx
  int v18; // eax
  int v19; // edx
  __int64 v20; // r9
  NTSTATUS appended; // eax
  unsigned __int64 v23; // rax
  __int64 v24; // rcx
  unsigned __int64 v25; // rax
  __int64 v26; // rcx
  int v27; // ecx
  NTSTATUS v28; // [rsp+50h] [rbp-398h] BYREF
  __int64 v29; // [rsp+58h] [rbp-390h] BYREF
  LONGLONG rgcbReservation; // [rsp+60h] [rbp-388h] BYREF
  int *v31; // [rsp+68h] [rbp-380h] BYREF
  CLFS_LSN v32; // [rsp+70h] [rbp-378h] BYREF
  CLFS_WRITE_ENTRY v33; // [rsp+78h] [rbp-370h] BYREF
  _OWORD v34[2]; // [rsp+90h] [rbp-358h] BYREF
  __int64 v35; // [rsp+B0h] [rbp-338h]
  _QWORD v36[12]; // [rsp+C0h] [rbp-328h] BYREF
  int v37[160]; // [rsp+120h] [rbp-2C8h] BYREF

  v29 = a1;
  rgcbReservation = (LONGLONG)a3;
  memset(v34, 0, sizeof(v34));
  v35 = 0LL;
  memset(&v37[134], 0, 0x68uLL);
  v28 = 0;
  memset(v36, 0, sizeof(v36));
  v32.ullOffset = 0LL;
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
  v6 = (struct _ERESOURCE *)(*(_QWORD *)(a1 + 24) + 80LL);
  if ( (*(_DWORD *)(a1 + 16) & 0x80000) == 0 )
  {
    ExReleaseResourceLite(v6);
    v31 = v37;
    memset(v37, 0, 0x218uLL);
    if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v31) )
      *((_WORD *)v31 + 1) = 640;
    NtfsSetIrpContextVcb((__int64)v37, *(_QWORD *)(*(_QWORD *)(a1 + 208) + 16LL));
    v7 = NtfsInitializeTopLevelIrp((__int64)v34, 3, *(__int64 *)&v37[24]);
    NtfsUpdateIrpContextWithTopLevel((__int64)v37, v7);
    v37[3] |= 0x10001u;
    v8 = v37[105] | 0x100000;
    v37[105] |= 0x100000u;
    if ( (*(_DWORD *)(a1 + 16) & 0x20) == 0 )
      v37[105] = v8 | 0x40;
    TxfTransFreeze(a1, 1LL);
    _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x8000u);
    v10 = *(_DWORD *)(a1 + 16) & 0x40;
    *a3 = v10 == 0;
    if ( !a2
      && v10
      && (*(_DWORD *)(a1 + 16) & 4) != 0
      && *(_QWORD *)(a1 + 232)
      && !(unsigned __int8)TmIsKTMCommitCoordinator() )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190012, 0x311BA7u);
      v28 = -1072103406;
    }
    if ( *a3 )
    {
      a2 = 1;
    }
    else if ( v28 >= 0 )
    {
      v11 = *(_DWORD *)(a1 + 16);
      if ( (v11 & 1) == 0 )
      {
        v12 = *(_QWORD *)(a1 + 208);
        v13 = *(_DWORD *)(v12 + 128);
        if ( (v13 & 0x10000000) == 0 && ((v13 & 0x40000000) == 0 || (v11 & 0x9000000) == 0) )
        {
          ExAcquireFastMutex(*(PFAST_MUTEX *)(v12 + 8912));
          v32 = *(CLFS_LSN *)(v12 + 8920);
          ExReleaseFastMutex(*(PFAST_MUTEX *)(v12 + 8912));
          v28 = TxfActOnAllStreamsForTransaction((unsigned int)v37, 3, &v32);
          NtfsPurgeFileRecordCache((__int64)v37);
          if ( v28 >= 0 && (*(_DWORD *)(a1 + 16) & 0x9000000) == 0 )
            LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)&v37[24] + 232LL), NtfsLargeMax);
        }
        if ( v28 >= 0 )
        {
          if ( (*(_DWORD *)(a1 + 16) & 0x9000000) != 0 && (*(_DWORD *)(*(_QWORD *)(a1 + 208) + 128LL) & 0x40000000) == 0 )
            v28 = TxfDoStdInfoLoggingForExpiredHandles(v37, a1);
          if ( v28 >= 0 )
          {
            v28 = TxfUsnProcessingForFilesOnModifiedListAtEOT((__int64)v37, a1, 1);
            if ( v28 >= 0 )
              v28 = TxfWriteTxfUsnLogRecord(a1, 0);
          }
        }
        if ( (*(_DWORD *)(a1 + 16) & 0x80000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0190015, 0x311C64u);
          v28 = -1072103403;
        }
      }
    }
    if ( *a3 )
    {
      TxfTransCleanupOnTransEnd((unsigned int)v37, a1, 1, 0, 0);
    }
    else
    {
      if ( v28 < 0 )
        goto LABEL_43;
      if ( *(int *)(*(_QWORD *)(a1 + 208) + 128LL) >= 0 || a2 && (*(_DWORD *)(a1 + 16) & 1) == 0 )
        v14 = 2;
      else
        v14 = 1;
      v15 = v14 | 4;
      if ( (*(_DWORD *)(a1 + 16) & 0x20) != 0 )
        v15 = v14;
      memset((char *)v36 + 2, 0, 0x56uLL);
      if ( a2 )
        LOWORD(v36[0]) = 16;
      else
        LOWORD(v36[0]) = 4;
      v36[11] = *(_QWORD *)(a1 + 384);
      v33.Buffer = v36;
      v33.ByteLength = 96;
      TxfTransWriteLogArray(a1, &v33, 1u, v15, (__int64)v37, 0, 0, 0, &v28);
      if ( !a2 )
      {
        if ( v28 >= 0 )
        {
          KeClearEvent((PRKEVENT)(*(_QWORD *)(a1 + 24) + 56LL));
          _InterlockedOr((volatile signed __int32 *)(a1 + 16), 1u);
        }
        goto LABEL_43;
      }
      if ( v28 < 0 )
      {
LABEL_43:
        v29 = a1;
        LOBYTE(v9) = 1;
        TxfDereferenceTransaction(&v29, v9);
        v37[3] &= ~0x10000u;
        LOBYTE(v20) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)v37, 0LL, 0, v20, 1);
        return (unsigned int)v28;
      }
      if ( (int)NtfsIoCallSelf((__int64)v37, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 208) + 280LL) + 272LL), v16, 0) < 0
        && (v37[4] & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spjd_EtwWriteTransfer(v17, &txftrans_c7388, "TxfTransMgrPrepareCommit");
      }
      _InterlockedAdd64((volatile signed __int64 *)(*(_QWORD *)(a1 + 208) + 240LL), 1uLL);
      if ( (*(_DWORD *)(a1 + 16) & 0x21) == 0 && !*a3 )
      {
        rgcbReservation = -96LL;
        NtfsPurgeFileRecordCache((__int64)v37);
        v37[1] |= 0x200u;
        appended = ClfsReserveAndAppendLog(
                     *(PVOID *)(*(_QWORD *)(a1 + 208) + 512LL),
                     0LL,
                     0,
                     0LL,
                     0LL,
                     1u,
                     &rgcbReservation,
                     0,
                     0LL);
        v37[1] &= ~0x200u;
        if ( appended < 0 )
          TxfHardErrorFcn((__int64)v37, *(_QWORD *)(a1 + 208), appended, 0x311D10u);
      }
      v18 = TxfWriteUsnRecordsAtCommit((unsigned int)v37);
      v19 = v18;
      v28 = v18;
      if ( v18 < 0 )
      {
        if ( v18 == -1073741801
          || (v23 = (unsigned int)(v18 + 1073741697), (unsigned int)v23 <= 0x22)
          && (v24 = 0x408000001LL, _bittest64(&v24, v23)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v19 == -1072037845
               || v19 == -1073741202
               || v19 == -1073741435
               || v19 == -1073741496
               || (v25 = (unsigned int)(v19 + 1073741667), (unsigned int)v25 <= 0x23)
               && (v26 = 0x800000041LL, _bittest64(&v26, v25))
               || (unsigned int)(v19 + 1073741811) <= 0x15 && (v27 = 2097219, _bittest(&v27, v19 + 1073741811))
               || v19 == -2147483626
               || v19 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
      }
      v28 = 0;
      TxfTransCleanupOnTransEnd((unsigned int)v37, a1, 1, 0, 0);
      _InterlockedAnd((volatile signed __int32 *)(a1 + 16), 0xFFFFFFFE);
    }
    TxfRemoveTransactionFromList(a1);
    goto LABEL_43;
  }
  ExReleaseResourceLite(v6);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190003, 0x311B4Eu);
  return 3222863875LL;
}
