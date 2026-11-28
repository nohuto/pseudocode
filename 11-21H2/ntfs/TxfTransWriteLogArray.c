/*
 * XREFs of TxfTransWriteLogArray @ 0x1C016C1F0
 * Callers:
 *     TxfProcessCancelList @ 0x1C00083E4 (TxfProcessCancelList.c)
 *     TxfLogCurrentAttrSizesUndo @ 0x1C002BDF0 (TxfLogCurrentAttrSizesUndo.c)
 *     TxfLogFcbInfoRecord @ 0x1C002BFB8 (TxfLogFcbInfoRecord.c)
 *     TxfWriteTxfUsnLogRecord @ 0x1C002ED40 (TxfWriteTxfUsnLogRecord.c)
 *     NtfsSetBasicInfo @ 0x1C013550C (NtfsSetBasicInfo.c)
 *     TxfAddLinkForRename @ 0x1C016A980 (TxfAddLinkForRename.c)
 *     TxfWriteAddTxfFileIdLogRecord @ 0x1C016C070 (TxfWriteAddTxfFileIdLogRecord.c)
 *     TxfLogModifySecurityRecord @ 0x1C016CFAC (TxfLogModifySecurityRecord.c)
 *     TxfTransMgrPrepareCommit @ 0x1C0173B00 (TxfTransMgrPrepareCommit.c)
 *     TxfDeleteFile @ 0x1C017E1A0 (TxfDeleteFile.c)
 *     TxfNewFileCreate @ 0x1C0186A28 (TxfNewFileCreate.c)
 *     TxfComputeTargetLsnsForCheckpoint @ 0x1C01AC814 (TxfComputeTargetLsnsForCheckpoint.c)
 *     TxfAddHardLink @ 0x1C0268FA0 (TxfAddHardLink.c)
 *     TxfLogRedoZeroData @ 0x1C026C544 (TxfLogRedoZeroData.c)
 *     TxfSetAttrSize @ 0x1C026E500 (TxfSetAttrSize.c)
 *     TxfSetShortNameInfo @ 0x1C026EB9C (TxfSetShortNameInfo.c)
 *     TxfWriteAttributeLogRecord @ 0x1C0270088 (TxfWriteAttributeLogRecord.c)
 *     TxfWriteBackupFileLogRecord @ 0x1C0270294 (TxfWriteBackupFileLogRecord.c)
 *     TxfWriteMoveAttrLogRecord @ 0x1C0270430 (TxfWriteMoveAttrLogRecord.c)
 *     TxfDoWriteFileLogging @ 0x1C02766BC (TxfDoWriteFileLogging.c)
 *     TxfSatisfyFlushForTopsRange @ 0x1C027992C (TxfSatisfyFlushForTopsRange.c)
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1C027A578 (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C027AE30 (TxfCLRAndUndoWriteFile.c)
 *     TxfDoSetShortNameWork @ 0x1C027E138 (TxfDoSetShortNameWork.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C0285C64 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoFileRename @ 0x1C02866B4 (TxfRedoUndoFileRename.c)
 *     TxfTransMgrAbort @ 0x1C028B94C (TxfTransMgrAbort.c)
 *     TxfTransSetAttrSizes @ 0x1C028C1F8 (TxfTransSetAttrSizes.c)
 *     TxfTransSwitchLoggingMode @ 0x1C028D3B0 (TxfTransSwitchLoggingMode.c)
 *     TxfUndoCreateAttr @ 0x1C028DA60 (TxfUndoCreateAttr.c)
 *     TxfUndoRenameStream @ 0x1C02907D4 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D5A4 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0010F38 (ExFreeToNPagedLookasideList.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     TxfGetRequiredAbortReservation @ 0x1C002C158 (TxfGetRequiredAbortReservation.c)
 *     TxfReleaseSpaceForAbortPriv @ 0x1C002FC20 (TxfReleaseSpaceForAbortPriv.c)
 *     TxfReserveSpaceForAbortPriv @ 0x1C00313EC (TxfReserveSpaceForAbortPriv.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C0032E20 (TxfQueueDelayedRmWorkItem.c)
 *     TxfUpdateHighestFlushedLsn @ 0x1C00352D0 (TxfUpdateHighestFlushedLsn.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0048FE8 (McTemplateK0pq_EtwWriteTransfer.c)
 *     TxfHardErrorFcn @ 0x1C005F880 (TxfHardErrorFcn.c)
 *     McTemplateU0sdpjpj_EtwWriteTransfer @ 0x1C0065710 (McTemplateU0sdpjpj_EtwWriteTransfer.c)
 *     LfsQueryLastLsn @ 0x1C0122A30 (LfsQueryLastLsn.c)
 *     NtfsAddStructToRollbackList @ 0x1C0127DF0 (NtfsAddStructToRollbackList.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C01A8344 (TxfSearchAddTxfFcbCleanupList.c)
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
  char v11; // bl
  __int64 v12; // rdi
  __int64 Buffer; // r15
  unsigned int v14; // ecx
  ULONG v15; // edx
  __int64 v16; // rdx
  __int16 v17; // cx
  int v18; // r9d
  ULONG cReserveRecords; // r12d
  int v20; // ecx
  ULONG v21; // r12d
  int v22; // r9d
  int v23; // r10d
  __int64 v24; // rbx
  PSLIST_ENTRY v25; // rax
  __int16 v26; // ax
  PIRP TopLevelIrp; // rbx
  NTSTATUS appended; // ebx
  NTSTATUS *v29; // r15
  __int64 v30; // rax
  __int64 v31; // rcx
  volatile signed __int64 *v32; // rbx
  signed __int64 v33; // rdx
  unsigned int v34; // ecx
  __int64 v35; // rax
  NTSTATUS v36; // eax
  CLFS_LSN v37; // rax
  __int16 v38; // cx
  _QWORD *v39; // rax
  _QWORD *v40; // rcx
  __int64 v41; // rdx
  __int16 v42; // ax
  ULONG v43; // edx
  NTSTATUS v44; // eax
  char v45; // dl
  _OWORD *v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // rbx
  _OWORD *ActivityIdThread; // rax
  __int64 v51; // rcx
  PCLFS_LSN plsnPrevious; // [rsp+20h] [rbp-118h]
  char v54; // [rsp+50h] [rbp-E8h]
  char v55; // [rsp+51h] [rbp-E7h]
  char v56; // [rsp+52h] [rbp-E6h]
  char v57; // [rsp+53h] [rbp-E5h]
  char v58; // [rsp+54h] [rbp-E4h]
  char v59; // [rsp+55h] [rbp-E3h]
  char v60; // [rsp+56h] [rbp-E2h]
  unsigned __int32 Status; // [rsp+58h] [rbp-E0h]
  CLFS_LSN plsn1; // [rsp+78h] [rbp-C0h] BYREF
  PVOID Entry; // [rsp+80h] [rbp-B8h]
  ULONG cWriteEntries; // [rsp+88h] [rbp-B0h]
  int v66; // [rsp+8Ch] [rbp-ACh]
  __int64 v67[2]; // [rsp+90h] [rbp-A8h] BYREF
  unsigned int v68; // [rsp+A0h] [rbp-98h]
  PIRP v69; // [rsp+A8h] [rbp-90h]
  LONGLONG v70; // [rsp+B0h] [rbp-88h] BYREF
  LONGLONG pcbAlignReservation[2]; // [rsp+B8h] [rbp-80h] BYREF
  PCLFS_WRITE_ENTRY rgWriteEntries; // [rsp+C8h] [rbp-70h]
  LONGLONG rgcbReservation[2]; // [rsp+D0h] [rbp-68h] BYREF
  __int128 v74; // [rsp+E0h] [rbp-58h]
  __int64 v75; // [rsp+F0h] [rbp-48h]

  cWriteEntries = a3;
  rgWriteEntries = a2;
  pcbAlignReservation[1] = a1;
  Entry = 0LL;
  plsn1.ullOffset = CLFS_LSN_NULL_EXT;
  v11 = 0;
  v54 = 0;
  v55 = 0;
  v69 = 0LL;
  v12 = *(_QWORD *)(a1 + 208);
  v67[1] = v12;
  v59 = 0;
  v60 = 0;
  *(_OWORD *)rgcbReservation = 0LL;
  v74 = 0LL;
  v75 = 0LL;
  v66 = -1;
  v70 = 0LL;
  pcbAlignReservation[0] = 0LL;
  v67[0] = 0LL;
  v57 = 0;
  Buffer = (__int64)a2->Buffer;
  if ( a9 )
    *a9 = 0;
  while ( 1 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x4000000) == 0 && ClfsLsnNull((const CLFS_LSN *)(a1 + 32)) )
    {
      KeWaitForSingleObject(*(PVOID *)(v12 + 184), Executive, 0, 0, 0LL);
      v11 = 1;
      v54 = 1;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
    v56 = 1;
    if ( (*(_DWORD *)(a1 + 16) & 0x4000000) != 0 || !ClfsLsnNull((const CLFS_LSN *)(a1 + 32)) )
      break;
    if ( v11 )
      goto LABEL_12;
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
  }
  if ( v11 )
  {
    KeReleaseMutex(*(PRKMUTEX *)(v12 + 184), 0);
    v54 = 0;
  }
LABEL_12:
  *(_QWORD *)(Buffer + 24) = LfsQueryLastLsn(*(_QWORD *)(*(_QWORD *)(v12 + 16) + 232LL));
  *(_OWORD *)(Buffer + 32) = *(_OWORD *)(a1 + 256);
  *(_DWORD *)(Buffer + 64) = a2->ByteLength;
  v14 = 1;
  v15 = cWriteEntries;
  while ( 1 )
  {
    v68 = v14;
    if ( v14 >= v15 )
      break;
    *(_DWORD *)(Buffer + 64) += a2[v14++].ByteLength;
  }
  *(_WORD *)(Buffer + 72) = (8 * (*(_DWORD *)(a1 + 16) & 1)) | ((*(_DWORD *)(a1 + 16) & 0x9000000) != 0) | HIBYTE(*(_DWORD *)(a1 + 16)) & 6 | (*(_DWORD *)(a1 + 16) >> 14) & 0x10;
  *(_QWORD *)(Buffer + 48) = *(_QWORD *)(a1 + 72);
  *(_QWORD *)(Buffer + 56) = MEMORY[0xFFFFF78000000014];
  *(_WORD *)(Buffer + 74) &= 8u;
  v16 = *(_QWORD *)(a1 + 320);
  if ( v16 != a1 + 320
    && !ClfsLsnGreater((const CLFS_LSN *)(a1 + 48), (const CLFS_LSN *)(v16 - 24))
    && (*(_BYTE *)Buffer & 2) != 0 )
  {
    *(_WORD *)(Buffer + 74) |= 1u;
  }
  v17 = *(_WORD *)Buffer;
  if ( (*(_WORD *)Buffer & 1) != 0 && (*(_DWORD *)(a1 + 16) & 0x808) == 0x800 )
  {
    *(_WORD *)(Buffer + 74) |= 2u;
    _InterlockedAnd((volatile signed __int32 *)(a1 + 16), 0xFFFFF7FF);
    v17 = *(_WORD *)Buffer;
  }
  if ( (v17 & 0x40) != 0 && (*(_DWORD *)(a1 + 16) & 8) != 0 )
    *(_WORD *)(Buffer + 74) |= 4u;
  v18 = a6;
  if ( a6 || a7 )
  {
    Entry = ExAllocateFromNPagedLookasideList(&TxfCancelLsnLookasideList);
    v18 = a6;
  }
  if ( a8 )
  {
    rgcbReservation[0] = a8;
    v66 = 0;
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
  if ( *(_DWORD *)(v12 + 504) < 2u && (a4 & 4) == 0 && (v20 & 0x20) == 0 )
  {
    v59 = 1;
    rgcbReservation[cReserveRecords++] = 112LL;
  }
  if ( v18 )
    rgcbReservation[cReserveRecords++] = 88LL;
  if ( (*(_BYTE *)Buffer & 2) != 0 )
  {
    TxfGetRequiredAbortReservation(Buffer, v67);
    v24 = v67[0];
    if ( v67[0] )
    {
      if ( v22 )
      {
        v25 = NtfsAddStructToRollbackList(a5, 1829, (_SLIST_ENTRY *)a1, v23);
        v25[2].Next = (_SLIST_ENTRY *)((char *)v25[2].Next + v24);
        HIDWORD(v25->Next) |= 1u;
        TxfReserveSpaceForAbortPriv(a5, *(_QWORD *)(a1 + 208), a1, v24);
      }
      else
      {
        TxfReserveSpaceForAbortPriv(a5, v12, a1, v67[0]);
        v57 = 1;
      }
    }
  }
  v58 = 0;
  if ( a5 || (v26 = *(_WORD *)Buffer, (*(_WORD *)Buffer & 0xC) != 0) || (v26 & 0x10) != 0 )
  {
    TopLevelIrp = IoGetTopLevelIrp();
    v69 = TopLevelIrp;
    IoWithinStackLimits((ULONG_PTR)TopLevelIrp, 0x28uLL);
    *(_DWORD *)(*((_QWORD *)TopLevelIrp + 4) + 420LL) |= 0x80u;
    v58 = 1;
    v26 = *(_WORD *)Buffer;
  }
  if ( (v26 & 0xC) != 0 || (v26 & 0x10) != 0 )
  {
    KeWaitForSingleObject(*(PVOID *)(v12 + 544), Executive, 0, 0, 0LL);
    v55 = 1;
    *(_QWORD *)(Buffer + 80) = *(_QWORD *)(v12 + 536);
  }
  if ( a5 )
  {
    NtfsPurgeFileRecordCache(a5);
    *(_DWORD *)(a5 + 4) |= 0x200u;
  }
  appended = ClfsReserveAndAppendLog(
               *(PVOID *)(v12 + 512),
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
    TxfHardErrorFcn(a5, v12, appended, 0x313066u);
  }
  if ( v55 )
    KeReleaseMutex(*(PRKMUTEX *)(v12 + 544), 0);
  if ( v58 )
    *(_DWORD *)(*((_QWORD *)v69 + 4) + 420LL) &= ~0x80u;
  if ( appended >= 0 )
  {
    ExAcquireFastMutex(*(PFAST_MUTEX *)(v12 + 472));
    v32 = (volatile signed __int64 *)(v12 + 464);
    if ( ClfsLsnGreater(&plsn1, (const CLFS_LSN *)(v12 + 464)) )
    {
      do
        v33 = _InterlockedCompareExchange64(v32, NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
      while ( v33 != _InterlockedCompareExchange64(v32, plsn1.ullOffset, v33) );
    }
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v12 + 472));
    v34 = *(_DWORD *)(v12 + 484) + 1;
    *(_DWORD *)(v12 + 484) = v34;
    if ( v34 == 7000 * (v34 / 0x1B58) && (*(_DWORD *)(v12 + 136) & 0x10) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(v12 + 136), 0x10u);
      TxfQueueDelayedRmWorkItem(v12);
    }
    if ( (a4 & 2) != 0 )
      TxfUpdateHighestFlushedLsn(v12, &plsn1);
    if ( v59 )
      _InterlockedAdd((volatile signed __int32 *)(v12 + 504), 1u);
    v35 = v66;
    if ( v66 >= 0 )
    {
      ++*(_DWORD *)(a1 + 288);
      *(_QWORD *)(a1 + 280) += rgcbReservation[v35];
      *(_QWORD *)(a1 + 272) += a8;
    }
    v57 = 0;
    if ( (*(_BYTE *)Buffer & 0x40) != 0 && (*(_DWORD *)(a1 + 16) & 0x20) == 0 )
    {
      v70 = *(unsigned int *)(Buffer + 64);
      if ( a5 )
      {
        NtfsPurgeFileRecordCache(a5);
        *(_DWORD *)(a5 + 4) |= 0x200u;
      }
      v36 = ClfsAlignReservedLog(*(PVOID *)(v12 + 512), 1u, &v70, pcbAlignReservation);
      appended = v36;
      Status = v36;
      if ( a5 )
        *(_DWORD *)(a5 + 4) &= ~0x200u;
      if ( v36 < 0 )
      {
        if ( v36 != -1073741670 && v36 != -1073741801 )
          TxfHardErrorFcn(a5, v12, v36, 0x31314Cu);
        goto LABEL_142;
      }
      *(_QWORD *)(a1 + 272) -= *(unsigned int *)(Buffer + 64);
      *(_QWORD *)(a1 + 280) -= pcbAlignReservation[0];
      --*(_DWORD *)(a1 + 288);
    }
    v37 = plsn1;
    *(CLFS_LSN *)(a1 + 40) = plsn1;
    v38 = *(_WORD *)Buffer;
    if ( (*(_WORD *)Buffer & 2) != 0 )
    {
      if ( *(_DWORD *)(Buffer + 4) == 13 )
      {
        *(CLFS_LSN *)(a1 + 72) = v37;
        v38 = *(_WORD *)Buffer;
      }
      if ( (v38 & 2) != 0 )
      {
        *(CLFS_LSN *)(a1 + 48) = v37;
        v38 = *(_WORD *)Buffer;
      }
    }
    if ( (v38 & 1) != 0 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x400000u);
    if ( (*(_DWORD *)(a1 + 16) & 0x4000000) == 0 && ClfsLsnNull((const CLFS_LSN *)(a1 + 32)) )
    {
      *(CLFS_LSN *)(a1 + 32) = plsn1;
      v39 = (_QWORD *)(a1 + 120);
      v40 = (_QWORD *)(v12 + 168);
      v41 = *(_QWORD *)(v12 + 168);
      if ( *(_QWORD *)(v41 + 8) != v12 + 168 )
        __fastfail(3u);
      *v39 = v41;
      *(_QWORD *)(a1 + 128) = v40;
      *(_QWORD *)(v41 + 8) = v39;
      *v40 = v39;
      _InterlockedAdd((volatile signed __int32 *)(v12 + 236), 1u);
    }
    _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x40u);
    v42 = *(_WORD *)Buffer;
    if ( (*(_WORD *)Buffer & 0x10) != 0 && (v43 = *(_DWORD *)(a1 + 288)) != 0 )
    {
      *(_QWORD *)(a1 + 280) = -*(_QWORD *)(a1 + 280);
      if ( a5 )
      {
        NtfsPurgeFileRecordCache(a5);
        *(_DWORD *)(a5 + 4) |= 0x200u;
        v43 = *(_DWORD *)(a1 + 288);
      }
      v44 = ClfsFreeReservedLog(*(PVOID *)(v12 + 512), v43, (PLONGLONG)(a1 + 280));
      appended = v44;
      Status = v44;
      if ( a5 )
        *(_DWORD *)(a5 + 4) &= ~0x200u;
      if ( v44 < 0 )
      {
        TxfHardErrorFcn(a5, v12, v44, 0x3131BBu);
LABEL_142:
        v29 = a9;
        goto LABEL_143;
      }
      *(_DWORD *)(a1 + 288) = 0;
      *(_QWORD *)(a1 + 280) = 0LL;
      *(_QWORD *)(a1 + 272) = 0LL;
      v42 = *(_WORD *)Buffer;
    }
    else
    {
      appended = Status;
    }
    if ( (v42 & 0x40) != 0 )
      *(CLFS_LSN *)(a1 + 296) = plsn1;
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
    v56 = 0;
    if ( v54 )
    {
      KeReleaseMutex(*(PRKMUTEX *)(v12 + 184), 0);
      v54 = 0;
    }
    if ( a6 || a7 )
    {
      v45 = (a6 != 0 ? 2 : 0) | 1;
      if ( !a7 )
        v45 = a6 != 0 ? 2 : 0;
      v46 = Entry;
      *(_OWORD *)Entry = 0LL;
      v46[1] = 0LL;
      *(CLFS_LSN *)v46 = plsn1;
      *((_QWORD *)v46 + 1) = a1;
      *((_WORD *)v46 + 14) = *(_WORD *)Buffer;
      *((_DWORD *)v46 + 6) = *(_DWORD *)(Buffer + 4);
      *((_BYTE *)v46 + 30) = v45;
      *((_QWORD *)v46 + 2) = *(_QWORD *)(a5 + 400);
      *(_QWORD *)(a5 + 400) = v46;
      if ( (v45 & 1) != 0 )
        *(_DWORD *)(a5 + 420) |= 0x400u;
      Entry = 0LL;
    }
    goto LABEL_142;
  }
  if ( appended != -1072037859 )
  {
    if ( appended == -1072037845 )
    {
      TxfHardErrorFcn(a5, v12, -1072037845, 0x3130A0u);
    }
    else if ( (!a5 || (*(_DWORD *)(a5 + 16) & 0x100000) == 0)
           && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) != 0 )
    {
      McTemplateU0sdpjpj_EtwWriteTransfer(
        v12 + 672,
        &txftrans_c12457,
        "TxfTransWriteLogArray",
        appended,
        v12,
        v12 + 672,
        a1,
        a1 + 256);
    }
    goto LABEL_142;
  }
  if ( (a4 & 4) != 0 )
  {
    TxfHardErrorFcn(a5, v12, -1072037859, 0x313091u);
    appended = -1072103419;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 0x313098u);
    Status = -1072103419;
    goto LABEL_142;
  }
  v60 = 1;
  v29 = a9;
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
      v30 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a5 + 136), 0, 5, 0, 1);
      *(_DWORD *)(v30 + 16) |= 0x200u;
      *(_DWORD *)(*(_QWORD *)(a5 + 136) + 420LL) |= 0x20u;
      v31 = *(_QWORD *)(a1 + 208);
      *(_QWORD *)(v30 + 32) = v31;
      _InterlockedAdd((volatile signed __int32 *)(v31 + 64), 1u);
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v30 + 32) + 48LL), 1u);
    }
    appended = -1073741608;
    Status = -1073741608;
  }
LABEL_143:
  if ( Entry )
    ExFreeToNPagedLookasideList(&TxfCancelLsnLookasideList, Entry);
  if ( v56 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
  if ( v54 )
    KeReleaseMutex(*(PRKMUTEX *)(v12 + 184), 0);
  if ( v57 )
    TxfReleaseSpaceForAbortPriv(v12, a1, v67[0]);
  if ( !v60 )
  {
LABEL_166:
    if ( appended >= 0 )
      return plsn1;
    goto LABEL_167;
  }
  if ( (*(_DWORD *)(v12 + 128) & 2) == 0 )
  {
    KeWaitForSingleObject(*(PVOID *)(v12 + 184), Executive, 0, 0, 0LL);
    if ( !*(_BYTE *)(v12 + 480) )
    {
      KeResetEvent((PRKEVENT)(*(_QWORD *)(v12 + 24) + 448LL));
      *(_BYTE *)(v12 + 480) = 1;
      _InterlockedOr((volatile signed __int32 *)(v12 + 136), 8u);
      _m_prefetchw((const void *)(v12 + 136));
      v48 = *(_DWORD *)(v12 + 136) | 1u;
      if ( (_InterlockedOr((volatile signed __int32 *)(v12 + 136), 1u) & 1) == 0 )
      {
        v49 = *(_QWORD *)(v12 + 24);
        ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v48, v47);
        if ( ActivityIdThread )
        {
          v51 = v49 + 1160;
          *(_OWORD *)(v49 + 1160) = *ActivityIdThread;
        }
        else
        {
          v51 = 0LL;
        }
        *(_QWORD *)(v49 + 1152) = v51;
        if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
        {
          LODWORD(plsnPrevious) = 10;
          McTemplateK0pq_EtwWriteTransfer(
            v51,
            &WORKITEM_QUEUE,
            *(const GUID **)(*(_QWORD *)(v12 + 24) + 1152LL),
            *(_QWORD *)(v12 + 24),
            plsnPrevious);
        }
        _InterlockedAdd((volatile signed __int32 *)(v12 + 64), 1u);
        _InterlockedAdd((volatile signed __int32 *)(v12 + 56), 1u);
        ExQueueWorkItem((PWORK_QUEUE_ITEM)(*(_QWORD *)(v12 + 24) + 1120LL), CriticalWorkQueue);
      }
      appended = Status;
    }
    KeReleaseMutex(*(PRKMUTEX *)(v12 + 184), 0);
    goto LABEL_166;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC01A001D, 0x313279u);
  appended = -1072037859;
  Status = -1072037859;
LABEL_167:
  if ( !v29 )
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
  *v29 = appended;
  return plsn1;
}
