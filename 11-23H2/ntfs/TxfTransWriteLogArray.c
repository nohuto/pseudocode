/*
 * XREFs of TxfTransWriteLogArray @ 0x1C018B3F8
 * Callers:
 *     TxfProcessCancelList @ 0x1C0025348 (TxfProcessCancelList.c)
 *     TxfWriteTxfUsnLogRecord @ 0x1C002DAC8 (TxfWriteTxfUsnLogRecord.c)
 *     TxfLogCurrentAttrSizesUndo @ 0x1C0030034 (TxfLogCurrentAttrSizesUndo.c)
 *     TxfLogFcbInfoRecord @ 0x1C0030298 (TxfLogFcbInfoRecord.c)
 *     NtfsSetBasicInfo @ 0x1C01260C0 (NtfsSetBasicInfo.c)
 *     TxfTransMgrPrepareCommit @ 0x1C017D9DC (TxfTransMgrPrepareCommit.c)
 *     TxfAddLinkForRename @ 0x1C018A334 (TxfAddLinkForRename.c)
 *     TxfWriteAddTxfFileIdLogRecord @ 0x1C018B278 (TxfWriteAddTxfFileIdLogRecord.c)
 *     TxfLogModifySecurityRecord @ 0x1C018CCF8 (TxfLogModifySecurityRecord.c)
 *     TxfDeleteFile @ 0x1C018EDF0 (TxfDeleteFile.c)
 *     TxfNewFileCreate @ 0x1C018F9C8 (TxfNewFileCreate.c)
 *     TxfComputeTargetLsnsForCheckpoint @ 0x1C01B550C (TxfComputeTargetLsnsForCheckpoint.c)
 *     TxfAddHardLink @ 0x1C0276580 (TxfAddHardLink.c)
 *     TxfLogRedoZeroData @ 0x1C0279C38 (TxfLogRedoZeroData.c)
 *     TxfSetAttrSize @ 0x1C027BCA8 (TxfSetAttrSize.c)
 *     TxfSetShortNameInfo @ 0x1C027C34C (TxfSetShortNameInfo.c)
 *     TxfWriteAttributeLogRecord @ 0x1C027D944 (TxfWriteAttributeLogRecord.c)
 *     TxfWriteBackupFileLogRecord @ 0x1C027DB50 (TxfWriteBackupFileLogRecord.c)
 *     TxfWriteMoveAttrLogRecord @ 0x1C027DCEC (TxfWriteMoveAttrLogRecord.c)
 *     TxfDoWriteFileLogging @ 0x1C028391C (TxfDoWriteFileLogging.c)
 *     TxfSatisfyFlushForTopsRange @ 0x1C0286B74 (TxfSatisfyFlushForTopsRange.c)
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1C02877E8 (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C02880A4 (TxfCLRAndUndoWriteFile.c)
 *     TxfDoSetShortNameWork @ 0x1C028B4DC (TxfDoSetShortNameWork.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C02930DC (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoFileRename @ 0x1C0293B60 (TxfRedoUndoFileRename.c)
 *     TxfTransMgrAbort @ 0x1C0298F58 (TxfTransMgrAbort.c)
 *     TxfTransSetAttrSizes @ 0x1C0299844 (TxfTransSetAttrSizes.c)
 *     TxfTransSwitchLoggingMode @ 0x1C029A950 (TxfTransSwitchLoggingMode.c)
 *     TxfUndoCreateAttr @ 0x1C029B00C (TxfUndoCreateAttr.c)
 *     TxfUndoRenameStream @ 0x1C029DE40 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C000C500 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfReleaseSpaceForAbortPriv @ 0x1C002DDB0 (TxfReleaseSpaceForAbortPriv.c)
 *     TxfReserveSpaceForAbortPriv @ 0x1C002F3E0 (TxfReserveSpaceForAbortPriv.c)
 *     TxfGetRequiredAbortReservation @ 0x1C0030438 (TxfGetRequiredAbortReservation.c)
 *     TxfUpdateHighestFlushedLsn @ 0x1C00325A0 (TxfUpdateHighestFlushedLsn.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C0033D4C (TxfQueueDelayedRmWorkItem.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C004BBB4 (McTemplateK0pq_EtwWriteTransfer.c)
 *     TxfHardErrorFcn @ 0x1C0062C30 (TxfHardErrorFcn.c)
 *     McTemplateU0sdpjpj_EtwWriteTransfer @ 0x1C0068A34 (McTemplateU0sdpjpj_EtwWriteTransfer.c)
 *     LfsQueryLastLsn @ 0x1C012F9A0 (LfsQueryLastLsn.c)
 *     NtfsAddStructToRollbackList @ 0x1C0134360 (NtfsAddStructToRollbackList.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C019D850 (TxfSearchAddTxfFcbCleanupList.c)
 */

CLFS_LSN __fastcall TxfTransWriteLogArray(
        LONGLONG a1,
        CLFS_WRITE_ENTRY *a2,
        ULONG a3,
        ULONG a4,
        __int64 a5,
        int a6,
        int a7,
        unsigned int a8,
        NTSTATUS *a9)
{
  char v12; // bl
  __int64 v13; // rdi
  __int64 Buffer; // r15
  ULONG ByteLength; // r8d
  unsigned int i; // edx
  __int64 v17; // rdx
  int v18; // r9d
  ULONG cReserveRecords; // r12d
  int v20; // ecx
  ULONG v21; // r12d
  int v22; // r9d
  int v23; // r10d
  __int64 v24; // rbx
  _WORD *v25; // rax
  PIRP TopLevelIrp; // rbx
  NTSTATUS appended; // ebx
  NTSTATUS *v28; // r15
  __int64 v29; // rax
  __int64 v30; // rcx
  volatile signed __int64 *v31; // rbx
  signed __int64 v32; // rdx
  unsigned int v33; // ecx
  __int64 v34; // rcx
  NTSTATUS v35; // eax
  CLFS_LSN v36; // rax
  _QWORD *v37; // rax
  _QWORD *v38; // rcx
  __int64 v39; // rdx
  NTSTATUS v40; // eax
  char v41; // dl
  _OWORD *v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rbx
  _OWORD *ActivityIdThread; // rax
  __int64 v46; // r9
  __int64 v47; // rcx
  PCLFS_LSN plsnPrevious; // [rsp+20h] [rbp-118h]
  char v50; // [rsp+50h] [rbp-E8h]
  char v51; // [rsp+51h] [rbp-E7h]
  char v52; // [rsp+52h] [rbp-E6h]
  char v53; // [rsp+53h] [rbp-E5h]
  char v54; // [rsp+54h] [rbp-E4h]
  char v55; // [rsp+55h] [rbp-E3h]
  char v56; // [rsp+56h] [rbp-E2h]
  unsigned __int32 Status; // [rsp+58h] [rbp-E0h]
  CLFS_LSN plsn1; // [rsp+78h] [rbp-C0h] BYREF
  PVOID Entry; // [rsp+80h] [rbp-B8h]
  int v61; // [rsp+88h] [rbp-B0h]
  __int64 v62[2]; // [rsp+90h] [rbp-A8h] BYREF
  unsigned int v63; // [rsp+A0h] [rbp-98h]
  ULONG cWriteEntries; // [rsp+A4h] [rbp-94h]
  PIRP v65; // [rsp+A8h] [rbp-90h]
  LONGLONG v66; // [rsp+B0h] [rbp-88h] BYREF
  LONGLONG pcbAlignReservation[2]; // [rsp+B8h] [rbp-80h] BYREF
  PCLFS_WRITE_ENTRY rgWriteEntries; // [rsp+C8h] [rbp-70h]
  LONGLONG rgcbReservation[2]; // [rsp+D0h] [rbp-68h] BYREF
  __int128 v70; // [rsp+E0h] [rbp-58h]
  __int64 v71; // [rsp+F0h] [rbp-48h]

  cWriteEntries = a3;
  rgWriteEntries = a2;
  pcbAlignReservation[1] = a1;
  Entry = 0LL;
  plsn1.ullOffset = CLFS_LSN_NULL_EXT;
  v12 = 0;
  v50 = 0;
  v51 = 0;
  v65 = 0LL;
  v13 = *(_QWORD *)(a1 + 208);
  v62[1] = v13;
  v55 = 0;
  v56 = 0;
  *(_OWORD *)rgcbReservation = 0LL;
  v70 = 0LL;
  v71 = 0LL;
  v61 = -1;
  v66 = 0LL;
  pcbAlignReservation[0] = 0LL;
  v62[0] = 0LL;
  v53 = 0;
  Buffer = (__int64)a2->Buffer;
  if ( a9 )
    *a9 = 0;
  while ( 1 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x4000000) == 0 && ClfsLsnNull((const CLFS_LSN *)(a1 + 32)) )
    {
      KeWaitForSingleObject(*(PVOID *)(v13 + 184), Executive, 0, 0, 0LL);
      v12 = 1;
      v50 = 1;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
    v52 = 1;
    if ( (*(_DWORD *)(a1 + 16) & 0x4000000) != 0 || !ClfsLsnNull((const CLFS_LSN *)(a1 + 32)) )
      break;
    if ( v12 )
      goto LABEL_12;
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
  }
  if ( v12 )
  {
    KeReleaseMutex(*(PRKMUTEX *)(v13 + 184), 0);
    v50 = 0;
  }
LABEL_12:
  *(_QWORD *)(Buffer + 24) = LfsQueryLastLsn(*(_QWORD *)(*(_QWORD *)(v13 + 16) + 232LL));
  *(_OWORD *)(Buffer + 32) = *(_OWORD *)(a1 + 256);
  ByteLength = a2->ByteLength;
  *(_DWORD *)(Buffer + 64) = ByteLength;
  for ( i = 1; ; ++i )
  {
    v63 = i;
    if ( i >= a3 )
      break;
    ByteLength += a2[i].ByteLength;
    *(_DWORD *)(Buffer + 64) = ByteLength;
  }
  *(_WORD *)(Buffer + 72) = (8 * (*(_DWORD *)(a1 + 16) & 1)) | ((*(_DWORD *)(a1 + 16) & 0x9000000) != 0) | HIBYTE(*(_DWORD *)(a1 + 16)) & 6 | (*(_DWORD *)(a1 + 16) >> 14) & 0x10;
  *(_QWORD *)(Buffer + 48) = *(_QWORD *)(a1 + 72);
  *(_QWORD *)(Buffer + 56) = MEMORY[0xFFFFF78000000014];
  *(_WORD *)(Buffer + 74) &= 8u;
  v17 = *(_QWORD *)(a1 + 320);
  if ( v17 != a1 + 320
    && !ClfsLsnGreater((const CLFS_LSN *)(a1 + 48), (const CLFS_LSN *)(v17 - 24))
    && (*(_BYTE *)Buffer & 2) != 0 )
  {
    *(_WORD *)(Buffer + 74) |= 1u;
  }
  if ( (*(_BYTE *)Buffer & 1) != 0 && (*(_DWORD *)(a1 + 16) & 0x808) == 0x800 )
  {
    *(_WORD *)(Buffer + 74) |= 2u;
    _InterlockedAnd((volatile signed __int32 *)(a1 + 16), 0xFFFFF7FF);
  }
  if ( (*(_BYTE *)Buffer & 0x40) != 0 && (*(_DWORD *)(a1 + 16) & 8) != 0 )
    *(_WORD *)(Buffer + 74) |= 4u;
  v18 = a6;
  if ( a6 || a7 )
  {
    Entry = ExAllocateFromPagedLookasideList(&TxfCancelLsnLookasideList);
    v18 = a6;
  }
  if ( a8 )
  {
    rgcbReservation[0] = a8;
    v61 = 0;
    cReserveRecords = 1;
    *(_DWORD *)(Buffer + 68) = a8;
  }
  else
  {
    *(_DWORD *)(Buffer + 68) = 0;
    cReserveRecords = 0;
  }
  v20 = *(_DWORD *)(a1 + 16);
  if ( (v20 & 0x4000040) == 0 )
  {
    rgcbReservation[cReserveRecords] = 96LL;
    v21 = cReserveRecords + 1;
    rgcbReservation[v21] = 96LL;
    cReserveRecords = v21 + 1;
  }
  if ( *(_DWORD *)(v13 + 504) < 2u && (a4 & 4) == 0 && (v20 & 0x20) == 0 )
  {
    v55 = 1;
    rgcbReservation[cReserveRecords++] = 112LL;
  }
  if ( v18 )
    rgcbReservation[cReserveRecords++] = 88LL;
  if ( (*(_BYTE *)Buffer & 2) != 0 )
  {
    TxfGetRequiredAbortReservation(Buffer, v62);
    v24 = v62[0];
    if ( v62[0] )
    {
      if ( v22 )
      {
        v25 = NtfsAddStructToRollbackList(a5, 1829, a1, v23);
        *((_QWORD *)v25 + 4) += v24;
        *((_DWORD *)v25 + 1) |= 1u;
        TxfReserveSpaceForAbortPriv(a5, *(_QWORD *)(a1 + 208), a1, v24);
      }
      else
      {
        TxfReserveSpaceForAbortPriv(a5, v13, a1, v62[0]);
        v53 = 1;
      }
    }
  }
  v54 = 0;
  if ( a5 || (*(_WORD *)Buffer & 0xC) != 0 || (*(_WORD *)Buffer & 0x10) != 0 )
  {
    TopLevelIrp = IoGetTopLevelIrp();
    v65 = TopLevelIrp;
    IoWithinStackLimits((ULONG_PTR)TopLevelIrp, 0x28uLL);
    *(_DWORD *)(*((_QWORD *)TopLevelIrp + 4) + 428LL) |= 0x80u;
    v54 = 1;
  }
  if ( (*(_WORD *)Buffer & 0xC) != 0 || (*(_WORD *)Buffer & 0x10) != 0 )
  {
    KeWaitForSingleObject(*(PVOID *)(v13 + 544), Executive, 0, 0, 0LL);
    v51 = 1;
    *(_QWORD *)(Buffer + 80) = *(_QWORD *)(v13 + 536);
  }
  if ( a5 )
  {
    NtfsPurgeFileRecordCache(a5);
    *(_DWORD *)(a5 + 4) |= 0x200u;
  }
  appended = ClfsReserveAndAppendLog(
               *(PVOID *)(v13 + 512),
               rgWriteEntries,
               cWriteEntries,
               (PCLFS_LSN)(a1 + 48),
               (PCLFS_LSN)(a1 + 40),
               cReserveRecords,
               rgcbReservation,
               a4,
               &plsn1);
  Status = appended;
  if ( a5 )
    *(_DWORD *)(a5 + 4) &= ~0x200u;
  if ( appended < 0
    && (a4 & 4) != 0
    && ((*(_BYTE *)Buffer & 0x10) != 0 && (*(_DWORD *)(a1 + 16) & 1) != 0
     || appended != -1073741670 && appended != -1073741801) )
  {
    TxfHardErrorFcn(a5, v13, appended, 0x313066u);
  }
  if ( v51 )
    KeReleaseMutex(*(PRKMUTEX *)(v13 + 544), 0);
  if ( v54 )
    *(_DWORD *)(*((_QWORD *)v65 + 4) + 428LL) &= ~0x80u;
  if ( appended >= 0 )
  {
    ExAcquireFastMutex(*(PFAST_MUTEX *)(v13 + 472));
    v31 = (volatile signed __int64 *)(v13 + 464);
    if ( ClfsLsnGreater(&plsn1, (const CLFS_LSN *)(v13 + 464)) )
    {
      do
        v32 = _InterlockedCompareExchange64(v31, NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
      while ( v32 != _InterlockedCompareExchange64(v31, plsn1.ullOffset, v32) );
    }
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v13 + 472));
    v33 = *(_DWORD *)(v13 + 484) + 1;
    *(_DWORD *)(v13 + 484) = v33;
    if ( v33 == 7000 * (v33 / 0x1B58) && (*(_DWORD *)(v13 + 136) & 0x10) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(v13 + 136), 0x10u);
      TxfQueueDelayedRmWorkItem(v13);
    }
    if ( (a4 & 2) != 0 )
      TxfUpdateHighestFlushedLsn(v13, &plsn1);
    if ( v55 )
      _InterlockedAdd((volatile signed __int32 *)(v13 + 504), 1u);
    v34 = v61;
    if ( v61 >= 0 )
    {
      ++*(_DWORD *)(a1 + 288);
      *(_QWORD *)(a1 + 280) += rgcbReservation[v34];
      *(_QWORD *)(a1 + 272) += a8;
    }
    v53 = 0;
    if ( (*(_BYTE *)Buffer & 0x40) != 0 && (*(_DWORD *)(a1 + 16) & 0x20) == 0 )
    {
      v66 = *(unsigned int *)(Buffer + 64);
      if ( a5 )
      {
        NtfsPurgeFileRecordCache(a5);
        *(_DWORD *)(a5 + 4) |= 0x200u;
      }
      v35 = ClfsAlignReservedLog(*(PVOID *)(v13 + 512), 1u, &v66, pcbAlignReservation);
      appended = v35;
      Status = v35;
      if ( a5 )
        *(_DWORD *)(a5 + 4) &= ~0x200u;
      if ( v35 < 0 )
      {
        if ( v35 != -1073741670 && v35 != -1073741801 )
          TxfHardErrorFcn(a5, v13, v35, 0x31314Cu);
        goto LABEL_142;
      }
      *(_QWORD *)(a1 + 272) -= *(unsigned int *)(Buffer + 64);
      *(_QWORD *)(a1 + 280) -= pcbAlignReservation[0];
      --*(_DWORD *)(a1 + 288);
    }
    v36 = plsn1;
    *(CLFS_LSN *)(a1 + 40) = plsn1;
    if ( (*(_BYTE *)Buffer & 2) != 0 )
    {
      if ( *(_DWORD *)(Buffer + 4) == 13 )
        *(CLFS_LSN *)(a1 + 72) = v36;
      if ( (*(_BYTE *)Buffer & 2) != 0 )
        *(CLFS_LSN *)(a1 + 48) = v36;
    }
    if ( (*(_BYTE *)Buffer & 1) != 0 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x400000u);
    if ( (*(_DWORD *)(a1 + 16) & 0x4000000) == 0 && ClfsLsnNull((const CLFS_LSN *)(a1 + 32)) )
    {
      *(CLFS_LSN *)(a1 + 32) = plsn1;
      v37 = (_QWORD *)(a1 + 120);
      v38 = (_QWORD *)(v13 + 168);
      v39 = *(_QWORD *)(v13 + 168);
      if ( *(_QWORD *)(v39 + 8) != v13 + 168 )
        __fastfail(3u);
      *v37 = v39;
      *(_QWORD *)(a1 + 128) = v38;
      *(_QWORD *)(v39 + 8) = v37;
      *v38 = v37;
      _InterlockedAdd((volatile signed __int32 *)(v13 + 236), 1u);
    }
    _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x40u);
    if ( (*(_BYTE *)Buffer & 0x10) != 0 && *(_DWORD *)(a1 + 288) )
    {
      *(_QWORD *)(a1 + 280) = -*(_QWORD *)(a1 + 280);
      if ( a5 )
      {
        NtfsPurgeFileRecordCache(a5);
        *(_DWORD *)(a5 + 4) |= 0x200u;
      }
      v40 = ClfsFreeReservedLog(*(PVOID *)(v13 + 512), *(_DWORD *)(a1 + 288), (PLONGLONG)(a1 + 280));
      appended = v40;
      Status = v40;
      if ( a5 )
        *(_DWORD *)(a5 + 4) &= ~0x200u;
      if ( v40 < 0 )
      {
        TxfHardErrorFcn(a5, v13, v40, 0x3131BBu);
LABEL_142:
        v28 = a9;
        goto LABEL_143;
      }
      *(_DWORD *)(a1 + 288) = 0;
      *(_QWORD *)(a1 + 280) = 0LL;
      *(_QWORD *)(a1 + 272) = 0LL;
    }
    else
    {
      appended = Status;
    }
    if ( (*(_BYTE *)Buffer & 0x40) != 0 )
      *(CLFS_LSN *)(a1 + 296) = plsn1;
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
    v52 = 0;
    if ( v50 )
    {
      KeReleaseMutex(*(PRKMUTEX *)(v13 + 184), 0);
      v50 = 0;
    }
    if ( a6 || a7 )
    {
      v41 = (a6 != 0 ? 2 : 0) | 1;
      if ( !a7 )
        v41 = a6 != 0 ? 2 : 0;
      v42 = Entry;
      *(_OWORD *)Entry = 0LL;
      v42[1] = 0LL;
      *(CLFS_LSN *)v42 = plsn1;
      *((_QWORD *)v42 + 1) = a1;
      *((_WORD *)v42 + 14) = *(_WORD *)Buffer;
      *((_DWORD *)v42 + 6) = *(_DWORD *)(Buffer + 4);
      *((_BYTE *)v42 + 30) = v41;
      *((_QWORD *)v42 + 2) = *(_QWORD *)(a5 + 408);
      *(_QWORD *)(a5 + 408) = v42;
      if ( (v41 & 1) != 0 )
        *(_DWORD *)(a5 + 428) |= 0x400u;
      Entry = 0LL;
    }
    goto LABEL_142;
  }
  if ( appended != -1072037859 )
  {
    if ( appended == -1072037845 )
    {
      TxfHardErrorFcn(a5, v13, -1072037845, 0x3130A0u);
    }
    else if ( (!a5 || (*(_DWORD *)(a5 + 16) & 0x100000) == 0)
           && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x8000000) != 0 )
    {
      McTemplateU0sdpjpj_EtwWriteTransfer(
        a1 + 256,
        &txftrans_c12457,
        "TxfTransWriteLogArray",
        appended,
        v13,
        v13 + 672,
        a1,
        a1 + 256);
    }
    goto LABEL_142;
  }
  if ( (a4 & 4) != 0 )
  {
    TxfHardErrorFcn(a5, v13, -1072037859, 0x313091u);
    appended = -1072103419;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 0x313098u);
    Status = -1072103419;
    goto LABEL_142;
  }
  v56 = 1;
  v28 = a9;
  if ( a9 )
  {
    appended = -30;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFE2, 0x3130CDu);
    Status = -30;
  }
  else
  {
    if ( a5 && _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(a1 + 208) + 132LL), 4, 4) == 2 )
    {
      v29 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a5 + 136), 0, 5, 0, 1);
      *(_DWORD *)(v29 + 16) |= 0x200u;
      *(_DWORD *)(*(_QWORD *)(a5 + 136) + 428LL) |= 0x20u;
      v30 = *(_QWORD *)(a1 + 208);
      *(_QWORD *)(v29 + 32) = v30;
      _InterlockedAdd((volatile signed __int32 *)(v30 + 64), 1u);
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v29 + 32) + 48LL), 1u);
    }
    appended = -1073741608;
    Status = -1073741608;
  }
LABEL_143:
  if ( Entry )
    ExFreeToPagedLookasideList(&TxfCancelLsnLookasideList, Entry);
  if ( v52 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
  if ( v50 )
    KeReleaseMutex(*(PRKMUTEX *)(v13 + 184), 0);
  if ( v53 )
    TxfReleaseSpaceForAbortPriv(v13, a1, v62[0]);
  if ( !v56 )
  {
LABEL_166:
    if ( appended >= 0 )
      return plsn1;
    goto LABEL_167;
  }
  if ( (*(_DWORD *)(v13 + 128) & 2) == 0 )
  {
    KeWaitForSingleObject(*(PVOID *)(v13 + 184), Executive, 0, 0, 0LL);
    if ( !*(_BYTE *)(v13 + 480) )
    {
      KeResetEvent((PRKEVENT)(*(_QWORD *)(v13 + 24) + 448LL));
      *(_BYTE *)(v13 + 480) = 1;
      _InterlockedOr((volatile signed __int32 *)(v13 + 136), 8u);
      _m_prefetchw((const void *)(v13 + 136));
      v43 = *(_DWORD *)(v13 + 136) | 1u;
      if ( (_InterlockedOr((volatile signed __int32 *)(v13 + 136), 1u) & 1) == 0 )
      {
        v44 = *(_QWORD *)(v13 + 24);
        ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v43);
        if ( ActivityIdThread )
        {
          v47 = v44 + 1160;
          *(_OWORD *)(v44 + 1160) = *ActivityIdThread;
        }
        else
        {
          v47 = 0LL;
        }
        *(_QWORD *)(v44 + 1152) = v47;
        if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
        {
          LODWORD(plsnPrevious) = 10;
          McTemplateK0pq_EtwWriteTransfer(
            v47,
            &WORKITEM_QUEUE,
            *(const GUID **)(*(_QWORD *)(v13 + 24) + 1152LL),
            v46,
            (__int64)plsnPrevious);
        }
        _InterlockedAdd((volatile signed __int32 *)(v13 + 64), 1u);
        _InterlockedAdd((volatile signed __int32 *)(v13 + 56), 1u);
        ExQueueWorkItem((PWORK_QUEUE_ITEM)(*(_QWORD *)(v13 + 24) + 1120LL), CriticalWorkQueue);
      }
      appended = Status;
    }
    KeReleaseMutex(*(PRKMUTEX *)(v13 + 184), 0);
    goto LABEL_166;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC01A001D, 0x313279u);
  appended = -1072037859;
  Status = -1072037859;
LABEL_167:
  if ( !v28 )
  {
    if ( NtfsStatusDebugFlags
      && Status < 0xFFFFFFED
      && Status != -1073741802
      && Status + 2147483643 > 1
      && Status != -1073741807
      && Status != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a5, Status, 0x3132BAu);
    }
    ExRaiseStatus(Status);
  }
  *v28 = appended;
  return plsn1;
}
