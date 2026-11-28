/*
 * XREFs of TxfTransDoNextUndo @ 0x1C0297D18
 * Callers:
 *     TxfTransMgrRebuildIsolation @ 0x1C02830F0 (TxfTransMgrRebuildIsolation.c)
 *     TxfRollbackToSavepoint @ 0x1C0296694 (TxfRollbackToSavepoint.c)
 *     TxfTransMgrAbort @ 0x1C0298F58 (TxfTransMgrAbort.c)
 * Callees:
 *     NtfsPreRequestProcessingExtend @ 0x1C000A4F0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsCleanupIrpContext @ 0x1C000B630 (NtfsCleanupIrpContext.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000C500 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExceptionFilter @ 0x1C0022EF8 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00231C0 (NtfsProcessException.c)
 *     TxfReleaseSpaceForAbortPriv @ 0x1C002DDB0 (TxfReleaseSpaceForAbortPriv.c)
 *     TxfReserveSpaceForAbortPriv @ 0x1C002F3E0 (TxfReserveSpaceForAbortPriv.c)
 *     TxfGetRequiredAbortReservation @ 0x1C0030438 (TxfGetRequiredAbortReservation.c)
 *     TxfHardErrorFcn @ 0x1C0062C30 (TxfHardErrorFcn.c)
 *     TxfRmInForcedRecovery @ 0x1C0063824 (TxfRmInForcedRecovery.c)
 *     TxfHandleRecoveryError @ 0x1C0065D6C (TxfHandleRecoveryError.c)
 *     ProcessSavepointListForCurrentLogRec @ 0x1C0068CF4 (ProcessSavepointListForCurrentLogRec.c)
 *     TxfFindRecordInCancelList @ 0x1C0069D3C (TxfFindRecordInCancelList.c)
 *     TxfMarkTempTxLockAsDoomed @ 0x1C0069F74 (TxfMarkTempTxLockAsDoomed.c)
 *     TxfReleaseTempTxLock @ 0x1C006A10C (TxfReleaseTempTxLock.c)
 *     TxfCloseHandlesForTransaction @ 0x1C0180330 (TxfCloseHandlesForTransaction.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0189ECC (NtfsCheckpointForLogFileFull.c)
 *     TxfValidateLogRecord @ 0x1C01B56A8 (TxfValidateLogRecord.c)
 *     TxfSetupForDeferredAbortPriv @ 0x1C027C924 (TxfSetupForDeferredAbortPriv.c)
 *     TxfUndoAddTxfFileId @ 0x1C028216C (TxfUndoAddTxfFileId.c)
 *     TxfAddLogContainerForLFFInRecovery @ 0x1C02874EC (TxfAddLogContainerForLFFInRecovery.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C02880A4 (TxfCLRAndUndoWriteFile.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C02930DC (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoFileRename @ 0x1C0293B60 (TxfRedoUndoFileRename.c)
 *     TxfTransSetAttrSizes @ 0x1C0299844 (TxfTransSetAttrSizes.c)
 *     TxfUndoAddFileName @ 0x1C029AEC0 (TxfUndoAddFileName.c)
 *     TxfUndoCreateAttr @ 0x1C029B00C (TxfUndoCreateAttr.c)
 *     TxfUndoCreateBackupFile @ 0x1C029BDA4 (TxfUndoCreateBackupFile.c)
 *     TxfUndoCreateNewFile @ 0x1C029C034 (TxfUndoCreateNewFile.c)
 *     TxfUndoDeleteFile @ 0x1C029C13C (TxfUndoDeleteFile.c)
 *     TxfUndoModifySecurityFile @ 0x1C029C2C8 (TxfUndoModifySecurityFile.c)
 *     TxfUndoMoveAttr @ 0x1C029C784 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C029DE40 (TxfUndoRenameStream.c)
 *     TxfUndoTempBitChangeFile @ 0x1C029EFBC (TxfUndoTempBitChangeFile.c)
 */

__int64 __fastcall TxfTransDoNextUndo(__int64 a1, LONGLONG a2, CLFS_LSN *a3)
{
  LONGLONG ullOffset; // rbx
  __int64 v6; // r14
  PVOID *ppvReadContext; // r12
  CLFS_LSN *v9; // r13
  _DWORD *v10; // rcx
  CLFS_LSN v11; // rax
  _DWORD *v12; // r13
  int appended; // r12d
  _DWORD *v14; // r8
  unsigned int v15; // r9d
  __int64 v16; // rcx
  unsigned int v17; // r8d
  __int64 v18; // r9
  _QWORD *v19; // rdx
  _QWORD *v20; // rcx
  PCLFS_LSN v21; // r8
  CLFS_LSN *v22; // rcx
  CLFS_LSN *v23; // r8
  _DWORD *v24; // r8
  unsigned int v25; // ebx
  unsigned int v26; // r8d
  CLFS_LSN *v27; // rdx
  int v28; // r10d
  _DWORD *v29; // r8
  unsigned int v30; // eax
  volatile signed __int32 *v31; // roff
  PVOID v32; // rcx
  int v33; // ecx
  int v34; // r9d
  int v35; // ecx
  int v36; // ecx
  int v37; // ecx
  int v38; // ecx
  int v39; // ecx
  int v40; // ecx
  int v41; // ecx
  int v42; // ecx
  int v43; // ecx
  int v44; // ecx
  int v45; // ecx
  int v46; // ecx
  int v47; // ecx
  int v48; // ecx
  int v49; // ecx
  int v50; // ecx
  CLFS_LSN *v51; // rdx
  CLFS_LSN **v52; // rax
  ULONGLONG v53; // r8
  __int64 v54; // rax
  __int64 v55; // rcx
  signed __int32 v56; // eax
  struct _KEVENT *v57; // rcx
  PULONG pcbReadBuffer; // [rsp+20h] [rbp-128h]
  char pcbReadBuffera; // [rsp+20h] [rbp-128h]
  int peRecordType; // [rsp+28h] [rbp-120h]
  unsigned int i; // [rsp+50h] [rbp-F8h]
  CLS_RECORD_TYPE v62[4]; // [rsp+54h] [rbp-F4h] BYREF
  PVOID ppvReadBuffer; // [rsp+58h] [rbp-F0h] BYREF
  CLFS_LSN plsnFirst; // [rsp+60h] [rbp-E8h] BYREF
  ULONG pcbBuffer; // [rsp+68h] [rbp-E0h] BYREF
  _DWORD *v66; // [rsp+70h] [rbp-D8h]
  CLFS_LSN *plsn1; // [rsp+78h] [rbp-D0h]
  HANDLE Handle; // [rsp+80h] [rbp-C8h] BYREF
  HANDLE v69; // [rsp+88h] [rbp-C0h] BYREF
  LONGLONG pcbAlignReservation; // [rsp+90h] [rbp-B8h] BYREF
  int v71; // [rsp+98h] [rbp-B0h]
  __int64 v72; // [rsp+A0h] [rbp-A8h]
  unsigned __int64 v73; // [rsp+A8h] [rbp-A0h] BYREF
  CLFS_LSN plsnPrevious; // [rsp+B0h] [rbp-98h] BYREF
  PCLFS_LSN plsn2; // [rsp+B8h] [rbp-90h]
  volatile signed __int32 *v76; // [rsp+C0h] [rbp-88h]
  LONGLONG v77; // [rsp+C8h] [rbp-80h] BYREF
  CLFS_LSN v78; // [rsp+D0h] [rbp-78h] BYREF
  LONGLONG v79[2]; // [rsp+D8h] [rbp-70h] BYREF
  volatile signed __int32 *v80; // [rsp+E8h] [rbp-60h]
  LONGLONG v81; // [rsp+F0h] [rbp-58h]
  __int64 v82; // [rsp+F8h] [rbp-50h]
  LONGLONG rgcbReservation; // [rsp+158h] [rbp+10h] BYREF
  PCLFS_LSN plsnUser; // [rsp+160h] [rbp+18h]
  char v85; // [rsp+168h] [rbp+20h]

  plsnUser = a3;
  rgcbReservation = a2;
  v81 = a2;
  v62[0] = 0;
  plsnPrevious.ullOffset = 0LL;
  plsnFirst.ullOffset = 0LL;
  ullOffset = 0LL;
  pcbAlignReservation = 0LL;
  ppvReadBuffer = 0LL;
  pcbBuffer = 0;
  v71 = 0;
  v6 = *(_QWORD *)(a2 + 208);
  v72 = v6;
  v82 = v6;
  v73 = 0LL;
  v85 = 0;
  if ( (*(_DWORD *)(v6 + 136) & 0x8000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 0x31333Du);
    return 3222863877LL;
  }
  ppvReadContext = (PVOID *)(a2 + 224);
  v9 = (CLFS_LSN *)(a2 + 48);
  plsn1 = (CLFS_LSN *)(a2 + 48);
  plsn2 = (PCLFS_LSN)(a2 + 48);
  v10 = (_DWORD *)(a1 + 428);
  v66 = v10;
  if ( !*(_QWORD *)(a2 + 224) )
  {
    *v10 |= 0x10u;
    if ( ClfsLsnNull((const CLFS_LSN *)(a2 + 48)) )
      v11 = *(CLFS_LSN *)(a2 + 40);
    else
      v11 = *v9;
    plsnFirst = v11;
    ullOffset = v9->ullOffset;
    *(CLFS_LSN *)(a2 + 64) = *v9;
    pcbAlignReservation = ullOffset;
    NtfsPurgeFileRecordCache(a1);
    v12 = (_DWORD *)(a1 + 4);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    appended = ClfsReadLogRecord(
                 *(PVOID *)(v6 + 512),
                 &plsnFirst,
                 ClfsContextUndoNext,
                 &ppvReadBuffer,
                 &pcbBuffer,
                 v62,
                 plsn2,
                 &plsnPrevious,
                 ppvReadContext);
    i = appended;
    v14 = v66;
    *v66 &= ~0x10u;
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( appended >= 0 || !TxfRmInForcedRecovery(v6) )
      goto LABEL_13;
    appended = TxfHandleRecoveryError(a1, v6, 0x200u, appended, a2);
    i = appended;
    if ( appended != -1073741807 )
    {
      v14 = v66;
LABEL_13:
      if ( appended < 0 )
      {
        if ( (*v14 & 0x40) != 0 )
        {
          pcbReadBuffera = -90;
LABEL_16:
          plsn1->ullOffset = ullOffset;
          TxfSetupForDeferredAbortPriv(a2, appended, "TxfTransDoNextUndo", "txftrans.c", pcbReadBuffera);
          return (unsigned int)appended;
        }
        v15 = 3224490;
        goto LABEL_18;
      }
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 528));
      if ( !TxfValidateLogRecord((unsigned __int16 *)ppvReadBuffer, pcbBuffer) )
      {
        appended = -1072103376;
        TxfHardErrorFcn(a1, v6, -1072103376, 0x3133B4u);
        if ( !NtfsStatusDebugFlags )
          return (unsigned int)appended;
        v17 = 3224501;
LABEL_196:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190030, v17);
        return (unsigned int)appended;
      }
      _InterlockedAnd((volatile signed __int32 *)(a2 + 16), 0xFCFFFFFF);
      _InterlockedOr((volatile signed __int32 *)(a2 + 16), (*((_WORD *)ppvReadBuffer + 36) & 1) << 24);
      v18 = 2LL;
      _InterlockedOr((volatile signed __int32 *)(a2 + 16), (*((_WORD *)ppvReadBuffer + 36) & 2) << 24);
      _InterlockedOr((volatile signed __int32 *)(a2 + 16), (*((_WORD *)ppvReadBuffer + 36) & 4) << 24);
      v19 = (_QWORD *)(a2 + 80);
      v20 = ppvReadBuffer;
      if ( (*(_BYTE *)ppvReadBuffer & 2) == 0 )
      {
        *v19 = *(_QWORD *)(a2 + 72);
        v21 = plsnUser;
        v22 = plsn1;
        do
        {
          *v21 = *v22;
          --v18;
        }
        while ( v18 );
        if ( (*(_DWORD *)(a2 + 16) & 0x9000000) != 0 )
          _InterlockedOr((volatile signed __int32 *)(a2 + 16), 0x8000000u);
        return 0LL;
      }
      v23 = plsn1;
      *(CLFS_LSN *)(a2 + 64) = *plsn1;
      *v19 = v20[6];
      goto LABEL_78;
    }
LABEL_59:
    plsnUser->ullOffset = CLFS_LSN_NULL_EXT;
    return 0LL;
  }
  v78.ullOffset = 0LL;
  v12 = (_DWORD *)(a1 + 4);
  if ( ClfsLsnLess(plsn1, (const CLFS_LSN *)(a2 + 80)) )
  {
    NtfsPurgeFileRecordCache(a1);
    *v12 |= 0x200u;
    *v66 |= 0x10u;
    appended = ClfsReadNextLogRecord(
                 *ppvReadContext,
                 &ppvReadBuffer,
                 &pcbBuffer,
                 v62,
                 (PCLFS_LSN)ppvReadBuffer + 6,
                 &v78,
                 &plsnPrevious,
                 &plsnFirst);
    i = appended;
    v24 = v66;
    *v66 &= ~0x10u;
    *v12 &= ~0x200u;
    if ( appended < 0 && TxfRmInForcedRecovery(v6) )
    {
      appended = TxfHandleRecoveryError(a1, v6, 0x200u, appended, a2);
      i = appended;
      if ( appended == -1073741807 )
        goto LABEL_59;
      v24 = v66;
    }
    if ( appended < 0 )
    {
      if ( (*v24 & 0x40) != 0 )
        TxfSetupForDeferredAbortPriv(a2, appended, "TxfTransDoNextUndo", "txftrans.c", 74);
      else
        TxfHardErrorFcn(a1, v6, appended, 0x31344Eu);
      v25 = i;
      if ( NtfsStatusDebugFlags
        && i < 0xFFFFFFED
        && i != -1073741802
        && i != -1073741807
        && i + 2147483643 > 1
        && i != -1073741608 )
      {
        v26 = 3224657;
        goto LABEL_46;
      }
      return v25;
    }
    if ( !TxfValidateLogRecord((unsigned __int16 *)ppvReadBuffer, pcbBuffer) )
    {
      appended = -1072103376;
      TxfHardErrorFcn(a1, v6, -1072103376, 0x313456u);
      if ( !NtfsStatusDebugFlags )
        return (unsigned int)appended;
      v17 = 3224663;
      goto LABEL_196;
    }
    v20 = ppvReadBuffer;
    if ( (*(_BYTE *)ppvReadBuffer & 2) == 0 || *((_DWORD *)ppvReadBuffer + 1) != 13 )
    {
      appended = -1072103376;
      TxfHardErrorFcn(a1, v6, -1072103376, 0x313461u);
      if ( !NtfsStatusDebugFlags )
        return (unsigned int)appended;
      v17 = 3224674;
      goto LABEL_196;
    }
    v19 = (_QWORD *)(a2 + 80);
    v23 = plsn1;
    goto LABEL_79;
  }
  v27 = plsn1;
  *plsnUser = *plsn1;
  *v66 |= 0x10u;
  ullOffset = v27->ullOffset;
  pcbAlignReservation = v27->ullOffset;
  NtfsPurgeFileRecordCache(a1);
  *v12 |= 0x200u;
  v28 = ClfsReadNextLogRecord(
          *ppvReadContext,
          &ppvReadBuffer,
          &pcbBuffer,
          v62,
          plsnUser,
          plsn2,
          &plsnPrevious,
          &plsnFirst);
  i = v28;
  v29 = v66;
  *v66 &= ~0x10u;
  *v12 &= ~0x200u;
  if ( v28 < 0 && TxfRmInForcedRecovery(v6) )
  {
    v28 = TxfHandleRecoveryError(a1, v6, 0x200u, v28, a2);
    i = v28;
    if ( v28 == -1073741807 )
      goto LABEL_59;
    v29 = v66;
  }
  if ( v28 < 0 )
  {
    if ( (*v29 & 0x40) != 0 )
    {
      plsn1->ullOffset = ullOffset;
      TxfSetupForDeferredAbortPriv(a2, v28, "TxfTransDoNextUndo", "txftrans.c", 173);
    }
    else
    {
      TxfHardErrorFcn(a1, v6, v28, 0x3134B1u);
    }
    v25 = i;
    if ( NtfsStatusDebugFlags
      && i < 0xFFFFFFED
      && i != -1073741802
      && i != -1073741807
      && i + 2147483643 > 1
      && i != -1073741608 )
    {
      v26 = 3224756;
      goto LABEL_46;
    }
    return v25;
  }
  if ( !TxfValidateLogRecord((unsigned __int16 *)ppvReadBuffer, pcbBuffer) )
  {
    appended = -1072103376;
    TxfHardErrorFcn(a1, v6, -1072103376, 0x3134B8u);
    if ( !NtfsStatusDebugFlags )
      return (unsigned int)appended;
    v17 = 3224761;
    goto LABEL_196;
  }
  if ( (*(_BYTE *)ppvReadBuffer & 2) == 0 || !ClfsLsnEqual((const CLFS_LSN *)(a2 + 64), &plsnFirst) )
  {
    appended = -1072103376;
    TxfHardErrorFcn(a1, v6, -1072103376, 0x3134C4u);
    if ( !NtfsStatusDebugFlags )
      return (unsigned int)appended;
    v17 = 3224773;
    goto LABEL_196;
  }
  v23 = plsn1;
  *(CLFS_LSN *)(a2 + 64) = *plsn1;
  v30 = ((*((_WORD *)ppvReadBuffer + 36) & 2) << 24) | ((*((_WORD *)ppvReadBuffer + 36) & 1) << 24);
  _InterlockedAnd((volatile signed __int32 *)(a2 + 16), 0xFCFFFFFF);
  _InterlockedOr((volatile signed __int32 *)(a2 + 16), v30);
  v19 = (_QWORD *)(a2 + 80);
  v20 = ppvReadBuffer;
LABEL_78:
  appended = i;
LABEL_79:
  v79[1] = (LONGLONG)v12;
  v76 = (volatile signed __int32 *)(a2 + 16);
  v80 = (volatile signed __int32 *)(a2 + 16);
  if ( (*(_DWORD *)(a2 + 16) & 0x9000000) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 16), 0x8000000u);
    appended = i;
    v20 = ppvReadBuffer;
  }
  *plsnUser = *v23;
  *v19 = v20[6];
  if ( TxfFindRecordInCancelList((_QWORD *)a2, &plsnFirst) )
  {
    if ( (*v66 & 0x40) == 0 || !*((_DWORD *)ppvReadBuffer + 17) )
      goto LABEL_188;
    rgcbReservation = *((unsigned int *)ppvReadBuffer + 17);
    pcbAlignReservation = 0LL;
    NtfsPurgeFileRecordCache(a1);
    *v12 |= 0x200u;
    appended = ClfsAlignReservedLog(*(PVOID *)(v6 + 512), 1u, &rgcbReservation, &pcbAlignReservation);
    *v12 &= ~0x200u;
    if ( appended < 0 && TxfRmInForcedRecovery(v6) )
      appended = TxfHandleRecoveryError(a1, v6, 0x8000u, appended, a2);
    v16 = a1;
    if ( appended < 0 )
    {
      v15 = 3224913;
      goto LABEL_19;
    }
    rgcbReservation = -rgcbReservation;
    NtfsPurgeFileRecordCache(a1);
    *v12 |= 0x200u;
    appended = ClfsReserveAndAppendLog(*(PVOID *)(v6 + 512), 0LL, 0, 0LL, 0LL, 1u, &rgcbReservation, 0, 0LL);
    i = appended;
    *v12 &= ~0x200u;
    if ( appended < 0 && TxfRmInForcedRecovery(v6) )
    {
      appended = TxfHandleRecoveryError(a1, v6, 0x10000u, appended, a2);
      i = appended;
    }
    if ( appended >= 0 )
    {
      *(_QWORD *)(a2 + 272) -= *((unsigned int *)ppvReadBuffer + 17);
      *(_QWORD *)(a2 + 280) -= pcbAlignReservation;
      --*(_DWORD *)(a2 + 288);
      goto LABEL_188;
    }
    if ( (*v66 & 0x40) != 0 )
    {
      pcbReadBuffera = -120;
      goto LABEL_16;
    }
    v15 = 3224972;
LABEL_18:
    v16 = a1;
LABEL_19:
    TxfHardErrorFcn(v16, v6, appended, v15);
    return (unsigned int)appended;
  }
  Handle = 0LL;
  v69 = 0LL;
  v31 = v76;
  _InterlockedOr(v76, 0x10u);
  if ( (*v31 & 0x1000) != 0 )
  {
    v32 = ppvReadBuffer;
    if ( *((_DWORD *)ppvReadBuffer + 17) )
    {
      v79[0] = *((unsigned int *)ppvReadBuffer + 17);
      v77 = 0LL;
      NtfsPurgeFileRecordCache(a1);
      *v12 |= 0x200u;
      appended = ClfsAlignReservedLog(*(PVOID *)(v6 + 512), 1u, v79, &v77);
      *v12 &= ~0x200u;
      if ( appended < 0 && TxfRmInForcedRecovery(v6) )
        appended = TxfHandleRecoveryError(a1, v6, 0x8000u, appended, a2);
      if ( appended < 0 )
      {
        v15 = 3225043;
        goto LABEL_18;
      }
      v32 = ppvReadBuffer;
      *(_QWORD *)(a2 + 272) += *((unsigned int *)ppvReadBuffer + 17);
      *(_QWORD *)(a2 + 280) += v77;
      ++*(_DWORD *)(a2 + 288);
    }
    TxfGetRequiredAbortReservation((__int64)v32, &v73);
    if ( v73 )
      TxfReserveSpaceForAbortPriv(a1, v6, a2, v73);
  }
  v33 = -1073741608;
  for ( i = -1073741608; v33 != -1072103376; v33 = i )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) = 0;
    NtfsPurgeFileRecordCache(a1);
    *v12 |= 0x200u;
    if ( Handle )
    {
      ZwClose(Handle);
      Handle = 0LL;
    }
    if ( v69 )
    {
      ZwClose(v69);
      v69 = 0LL;
    }
    *v12 &= ~0x200u;
    if ( (*v76 & 0x4000000) != 0 )
      TxfCloseHandlesForTransaction(a1, a2, 0);
    if ( i != -1073741608 )
      break;
    NtfsPreRequestProcessingExtend(a1, -1073741608);
    i = 0;
    v35 = *((_DWORD *)ppvReadBuffer + 1);
    if ( v35 <= 10 )
    {
      if ( v35 == 10 )
      {
        TxfUndoModifySecurityFile(a1, 0LL, 1);
        goto LABEL_158;
      }
      v36 = v35 - 1;
      if ( !v36 )
      {
        TxfUndoCreateNewFile(a1, a2, 0LL, peRecordType, (__int64)&Handle, (__int64)&v69);
        goto LABEL_158;
      }
      v37 = v36 - 1;
      if ( !v37 )
        goto LABEL_133;
      v38 = v37 - 1;
      if ( !v38 )
      {
        TxfUndoDeleteFile(a1, a2, 0LL, (__int64)&Handle, (__int64)&v69);
        goto LABEL_158;
      }
      v39 = v38 - 1;
      if ( !v39 )
      {
        TxfRedoUndoFileRename(a1, a2, 1, (__int64)ppvReadBuffer, &plsnFirst, 0LL, &Handle, &v69);
        goto LABEL_158;
      }
      v40 = v39 - 1;
      if ( !v40 )
      {
LABEL_133:
        TxfUndoAddFileName(a1, 0LL, peRecordType, (__int64)&Handle, (__int64)&v69);
        goto LABEL_158;
      }
      v41 = v40 - 1;
      if ( !v41 )
      {
        LODWORD(pcbReadBuffer) = 0;
        TxfCLRAndUndoWriteFile(a1, a2, (__int64)ppvReadBuffer, &plsnFirst, pcbReadBuffer);
        goto LABEL_158;
      }
      v42 = v41 - 1;
      if ( !v42 )
      {
        TxfRedoUndoFcbInfoUpdateFile(a1, a2, ppvReadBuffer, &plsnFirst);
        goto LABEL_158;
      }
      v43 = v42 - 1;
      if ( !v43 )
      {
        TxfUndoTempBitChangeFile(a1, a2);
        goto LABEL_158;
      }
      if ( v43 == 1 )
      {
        TxfTransSetAttrSizes(
          a1,
          a2,
          (_DWORD)ppvReadBuffer,
          *((_QWORD *)ppvReadBuffer + 15),
          *((_QWORD *)ppvReadBuffer + 14),
          (__int64)&plsnFirst,
          1);
        goto LABEL_158;
      }
LABEL_144:
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190030, 0x313740u);
      i = -1072103376;
      goto LABEL_158;
    }
    v44 = v35 - 11;
    if ( !v44 )
    {
      TxfUndoAddTxfFileId(a1, a2, (__int64)ppvReadBuffer, &plsnFirst, 0LL, (__int64)&Handle);
      goto LABEL_158;
    }
    v45 = v44 - 2;
    if ( v45 )
    {
      v46 = v45 - 1;
      if ( !v46 )
      {
        LOBYTE(v34) = 1;
        TxfUndoCreateBackupFile(a1, a2, (_DWORD)ppvReadBuffer, v34, (__int64)&Handle);
        goto LABEL_158;
      }
      v47 = v46 - 1;
      if ( !v47 )
      {
        TxfUndoMoveAttr(a1, 0LL, 1);
        goto LABEL_158;
      }
      v48 = v47 - 2;
      if ( !v48 )
      {
        LOBYTE(v34) = 1;
        TxfUndoCreateAttr(a1, a2, (int)ppvReadBuffer, v34, &plsnFirst, 0LL);
        goto LABEL_158;
      }
      v49 = v48 - 1;
      if ( !v49 )
      {
        TxfUndoRenameStream(a1, 0LL, 1);
        goto LABEL_158;
      }
      v50 = v49 - 1;
      if ( v50 && v50 != 5 )
        goto LABEL_144;
    }
    else if ( !ClfsLsnGreater((const CLFS_LSN *)ppvReadBuffer + 10, plsn2) )
    {
      v51 = (CLFS_LSN *)ExAllocateFromPagedLookasideList(&TxfTransCancelListLookasideList);
      v52 = (CLFS_LSN **)(a2 + 88);
      v53 = *(_QWORD *)(a2 + 88);
      if ( v53 == a2 + 88 )
        *(CLFS_LSN *)(a2 + 72) = plsnFirst;
      if ( *(CLFS_LSN ***)(v53 + 8) != v52 )
        __fastfail(3u);
      v51->ullOffset = v53;
      v51[1].ullOffset = (ULONGLONG)v52;
      *(_QWORD *)(v53 + 8) = v51;
      *v52 = v51;
      v51[3] = plsnFirst;
      v51[2] = *(CLFS_LSN *)((char *)ppvReadBuffer + 80);
    }
LABEL_158:
    NtfsCleanupIrpContext(a1, 0);
  }
  _InterlockedAnd(v80, 0xFFFFFFEF);
  *(_DWORD *)(a1 + 12) &= ~0x100u;
  appended = i;
  if ( (i & 0x80000000) != 0 && TxfRmInForcedRecovery(v6) )
  {
    appended = TxfHandleRecoveryError(a1, v6, 0x4000u, i, (__int64)ppvReadBuffer);
    i = appended;
  }
  v54 = *(_QWORD *)(v81 + 336);
  if ( appended < 0 )
  {
    if ( v54 )
      TxfMarkTempTxLockAsDoomed(*(_QWORD *)(v81 + 336));
    v55 = *(_QWORD *)(a2 + 344);
    if ( v55 )
      TxfMarkTempTxLockAsDoomed(v55);
    if ( v85 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 592), 0xFFFFFFFF) == 1 )
        KeSetEvent((PRKEVENT)(*(_QWORD *)(v6 + 24) + 424LL), 0, 0);
      appended = i;
    }
    if ( (*v66 & 0x40) != 0 )
    {
      plsn1->ullOffset = ullOffset;
      TxfSetupForDeferredAbortPriv(a2, appended, "TxfTransDoNextUndo", "txftrans.c", 219);
    }
    else
    {
      TxfHardErrorFcn(a1, v6, appended, 0x3137DFu);
    }
    v25 = i;
    if ( NtfsStatusDebugFlags
      && i < 0xFFFFFFED
      && i != -1073741802
      && i != -1073741807
      && i + 2147483643 > 1
      && i != -1073741608 )
    {
      v26 = 3225574;
LABEL_46:
      NtfsStatusTraceAndDebugInternal(0LL, v25, v26);
    }
    return v25;
  }
  if ( v54 )
    TxfReleaseTempTxLock((PVOID *)(v81 + 336));
  if ( *(_QWORD *)(a2 + 344) )
    TxfReleaseTempTxLock((PVOID *)(a2 + 344));
  if ( (*(_BYTE *)v66 & 0x40) != 0 && (*v76 & 0x1000) == 0 )
  {
    TxfGetRequiredAbortReservation((__int64)ppvReadBuffer, &v73);
    if ( v73 )
      TxfReleaseSpaceForAbortPriv(v6, a2, v73);
  }
LABEL_188:
  if ( v85 )
  {
    v56 = _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 592), 0xFFFFFFFF);
    v57 = (struct _KEVENT *)(*(_QWORD *)(v82 + 24) + 424LL);
    if ( v56 == 1 )
      KeSetEvent(v57, 0, 0);
    else
      KeWaitForSingleObject(v57, Executive, 0, 0, 0LL);
    appended = i;
  }
  *(_QWORD *)(a2 + 296) = CLFS_LSN_NULL_EXT;
  ProcessSavepointListForCurrentLogRec((const CLFS_LSN *)a2);
  return (unsigned int)appended;
}
