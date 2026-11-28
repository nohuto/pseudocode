/*
 * XREFs of TxfTransDoNextUndo @ 0x1C028A7D4
 * Callers:
 *     TxfTransMgrRebuildIsolation @ 0x1C0275ECC (TxfTransMgrRebuildIsolation.c)
 *     TxfRollbackToSavepoint @ 0x1C02891A8 (TxfRollbackToSavepoint.c)
 *     TxfTransMgrAbort @ 0x1C028B94C (TxfTransMgrAbort.c)
 * Callees:
 *     NtfsExceptionFilter @ 0x1C00063F0 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00066F4 (NtfsProcessException.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000A290 (NtfsPreRequestProcessingExtend.c)
 *     NtfsCleanupIrpContext @ 0x1C000BE20 (NtfsCleanupIrpContext.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D5A4 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     TxfGetRequiredAbortReservation @ 0x1C002C158 (TxfGetRequiredAbortReservation.c)
 *     TxfReleaseSpaceForAbortPriv @ 0x1C002FC20 (TxfReleaseSpaceForAbortPriv.c)
 *     TxfReserveSpaceForAbortPriv @ 0x1C00313EC (TxfReserveSpaceForAbortPriv.c)
 *     TxfHardErrorFcn @ 0x1C005F880 (TxfHardErrorFcn.c)
 *     TxfRmInForcedRecovery @ 0x1C0060470 (TxfRmInForcedRecovery.c)
 *     TxfHandleRecoveryError @ 0x1C00629B4 (TxfHandleRecoveryError.c)
 *     ProcessSavepointListForCurrentLogRec @ 0x1C00659D0 (ProcessSavepointListForCurrentLogRec.c)
 *     TxfFindRecordInCancelList @ 0x1C0066A14 (TxfFindRecordInCancelList.c)
 *     TxfMarkTempTxLockAsDoomed @ 0x1C0066C44 (TxfMarkTempTxLockAsDoomed.c)
 *     TxfReleaseTempTxLock @ 0x1C0066DD8 (TxfReleaseTempTxLock.c)
 *     TxfCloseHandlesForTransaction @ 0x1C01763A8 (TxfCloseHandlesForTransaction.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0188D9C (NtfsCheckpointForLogFileFull.c)
 *     TxfValidateLogRecord @ 0x1C01ACAB8 (TxfValidateLogRecord.c)
 *     TxfSetupForDeferredAbortPriv @ 0x1C026F168 (TxfSetupForDeferredAbortPriv.c)
 *     TxfUndoAddTxfFileId @ 0x1C02747C8 (TxfUndoAddTxfFileId.c)
 *     TxfAddLogContainerForLFFInRecovery @ 0x1C027A284 (TxfAddLogContainerForLFFInRecovery.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C027AE30 (TxfCLRAndUndoWriteFile.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C0285C64 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoFileRename @ 0x1C02866B4 (TxfRedoUndoFileRename.c)
 *     TxfTransSetAttrSizes @ 0x1C028C1F8 (TxfTransSetAttrSizes.c)
 *     TxfUndoAddFileName @ 0x1C028D914 (TxfUndoAddFileName.c)
 *     TxfUndoCreateAttr @ 0x1C028DA60 (TxfUndoCreateAttr.c)
 *     TxfUndoCreateBackupFile @ 0x1C028E7C0 (TxfUndoCreateBackupFile.c)
 *     TxfUndoCreateNewFile @ 0x1C028EA48 (TxfUndoCreateNewFile.c)
 *     TxfUndoDeleteFile @ 0x1C028EB50 (TxfUndoDeleteFile.c)
 *     TxfUndoModifySecurityFile @ 0x1C028ECDC (TxfUndoModifySecurityFile.c)
 *     TxfUndoMoveAttr @ 0x1C028F184 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C02907D4 (TxfUndoRenameStream.c)
 *     TxfUndoTempBitChangeFile @ 0x1C02918B8 (TxfUndoTempBitChangeFile.c)
 */

__int64 __fastcall TxfTransDoNextUndo(LARGE_INTEGER *a1, LONGLONG a2, CLFS_LSN *a3)
{
  LONGLONG ullOffset; // rbx
  __int64 v6; // r15
  PVOID *ppvReadContext; // r12
  CLFS_LSN *plsnUndoNext; // r13
  BOOLEAN v10; // al
  CLFS_LSN v11; // rax
  int appended; // r12d
  unsigned int v13; // r9d
  __int64 v14; // rcx
  unsigned int v15; // r8d
  __int64 v16; // r9
  _QWORD *v17; // rdx
  _QWORD *v18; // rcx
  PCLFS_LSN v19; // r8
  unsigned int v20; // ebx
  unsigned int v21; // r8d
  int v22; // r10d
  unsigned int v23; // eax
  volatile signed __int32 *v24; // roff
  PVOID v25; // rcx
  int v26; // r13d
  int v27; // r9d
  int v28; // ecx
  int v29; // ecx
  int v30; // ecx
  int v31; // ecx
  int v32; // ecx
  int v33; // ecx
  int v34; // ecx
  int v35; // ecx
  int v36; // ecx
  int v37; // ecx
  int v38; // ecx
  int v39; // ecx
  int v40; // ecx
  int v41; // ecx
  int v42; // ecx
  int v43; // ecx
  CLFS_LSN *v44; // rdx
  CLFS_LSN **v45; // rax
  ULONGLONG v46; // r8
  __int64 v47; // rax
  __int64 v48; // rcx
  signed __int32 v49; // eax
  struct _KEVENT *v50; // rcx
  PULONG pcbReadBuffer; // [rsp+20h] [rbp-F8h]
  char pcbReadBuffera; // [rsp+20h] [rbp-F8h]
  int peRecordType; // [rsp+28h] [rbp-F0h]
  unsigned int v54; // [rsp+50h] [rbp-C8h]
  CLS_RECORD_TYPE v55[4]; // [rsp+54h] [rbp-C4h] BYREF
  PVOID ppvReadBuffer; // [rsp+58h] [rbp-C0h] BYREF
  CLFS_LSN plsnFirst; // [rsp+60h] [rbp-B8h] BYREF
  ULONG pcbBuffer; // [rsp+68h] [rbp-B0h] BYREF
  HANDLE Handle; // [rsp+70h] [rbp-A8h] BYREF
  HANDLE v60; // [rsp+78h] [rbp-A0h] BYREF
  LONGLONG pcbAlignReservation; // [rsp+80h] [rbp-98h] BYREF
  int v62; // [rsp+88h] [rbp-90h]
  __int64 v63; // [rsp+90h] [rbp-88h]
  unsigned __int64 v64; // [rsp+98h] [rbp-80h] BYREF
  CLFS_LSN plsnPrevious; // [rsp+A0h] [rbp-78h] BYREF
  LONGLONG v66; // [rsp+A8h] [rbp-70h] BYREF
  volatile signed __int32 *v67; // [rsp+B0h] [rbp-68h]
  CLFS_LSN v68; // [rsp+B8h] [rbp-60h] BYREF
  LONGLONG v69; // [rsp+C0h] [rbp-58h] BYREF
  LONGLONG v70; // [rsp+C8h] [rbp-50h]
  __int64 v71; // [rsp+D0h] [rbp-48h]
  LONGLONG rgcbReservation; // [rsp+128h] [rbp+10h] BYREF
  PCLFS_LSN plsnUser; // [rsp+130h] [rbp+18h]
  char v74; // [rsp+138h] [rbp+20h]

  plsnUser = a3;
  rgcbReservation = a2;
  v70 = a2;
  v55[0] = 0;
  plsnPrevious.ullOffset = 0LL;
  plsnFirst.ullOffset = 0LL;
  ullOffset = 0LL;
  pcbAlignReservation = 0LL;
  ppvReadBuffer = 0LL;
  pcbBuffer = 0;
  v62 = 0;
  v6 = *(_QWORD *)(a2 + 208);
  v63 = v6;
  v71 = v6;
  v64 = 0LL;
  v74 = 0;
  if ( (*(_DWORD *)(v6 + 136) & 0x8000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 0x31333Du);
    return 3222863877LL;
  }
  ppvReadContext = (PVOID *)(a2 + 224);
  plsnUndoNext = (CLFS_LSN *)(a2 + 48);
  if ( !*(_QWORD *)(a2 + 224) )
  {
    a1[52].HighPart |= 0x10u;
    v10 = ClfsLsnNull((const CLFS_LSN *)(a2 + 48));
    ullOffset = plsnUndoNext->ullOffset;
    if ( v10 )
      v11 = *(CLFS_LSN *)(a2 + 40);
    else
      v11 = *plsnUndoNext;
    plsnFirst = v11;
    *(_QWORD *)(a2 + 64) = ullOffset;
    pcbAlignReservation = ullOffset;
    NtfsPurgeFileRecordCache((__int64)a1);
    a1->HighPart |= 0x200u;
    appended = ClfsReadLogRecord(
                 *(PVOID *)(v6 + 512),
                 &plsnFirst,
                 ClfsContextUndoNext,
                 &ppvReadBuffer,
                 &pcbBuffer,
                 v55,
                 plsnUndoNext,
                 &plsnPrevious,
                 ppvReadContext);
    v54 = appended;
    a1[52].HighPart &= ~0x10u;
    a1->HighPart &= ~0x200u;
    if ( appended >= 0
      || !TxfRmInForcedRecovery(v6)
      || (appended = TxfHandleRecoveryError((__int64)a1, v6, 0x200u, appended, a2),
          v54 = appended,
          appended != -1073741807) )
    {
      if ( appended < 0 )
      {
        if ( (a1[52].HighPart & 0x40) != 0 )
        {
          pcbReadBuffera = -90;
LABEL_15:
          plsnUndoNext->ullOffset = ullOffset;
          TxfSetupForDeferredAbortPriv(a2, appended, "TxfTransDoNextUndo", "txftrans.c", pcbReadBuffera);
          return (unsigned int)appended;
        }
        v13 = 3224490;
        goto LABEL_17;
      }
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 528));
      if ( !TxfValidateLogRecord((__int16 *)ppvReadBuffer, pcbBuffer) )
      {
        appended = -1072103376;
        TxfHardErrorFcn((__int64)a1, v6, -1072103376, 0x3133B4u);
        if ( !NtfsStatusDebugFlags )
          return (unsigned int)appended;
        v15 = 3224501;
LABEL_193:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190030, v15);
        return (unsigned int)appended;
      }
      _InterlockedAnd((volatile signed __int32 *)(a2 + 16), 0xFCFFFFFF);
      _InterlockedOr((volatile signed __int32 *)(a2 + 16), (*((_WORD *)ppvReadBuffer + 36) & 1) << 24);
      v16 = 2LL;
      _InterlockedOr((volatile signed __int32 *)(a2 + 16), (*((_WORD *)ppvReadBuffer + 36) & 2) << 24);
      _InterlockedOr((volatile signed __int32 *)(a2 + 16), (*((_WORD *)ppvReadBuffer + 36) & 4) << 24);
      v17 = (_QWORD *)(a2 + 80);
      v18 = ppvReadBuffer;
      if ( (*(_BYTE *)ppvReadBuffer & 2) == 0 )
      {
        *v17 = *(_QWORD *)(a2 + 72);
        v19 = plsnUser;
        do
        {
          *v19 = *plsnUndoNext;
          --v16;
        }
        while ( v16 );
        if ( (*(_DWORD *)(a2 + 16) & 0x9000000) != 0 )
          _InterlockedOr((volatile signed __int32 *)(a2 + 16), 0x8000000u);
        return 0LL;
      }
      *(CLFS_LSN *)(a2 + 64) = *plsnUndoNext;
      *v17 = v18[6];
      goto LABEL_75;
    }
LABEL_57:
    plsnUser->ullOffset = CLFS_LSN_NULL_EXT;
    return 0LL;
  }
  v68.ullOffset = 0LL;
  if ( ClfsLsnLess(plsnUndoNext, (const CLFS_LSN *)(a2 + 80)) )
  {
    NtfsPurgeFileRecordCache((__int64)a1);
    a1->HighPart |= 0x200u;
    a1[52].HighPart |= 0x10u;
    appended = ClfsReadNextLogRecord(
                 *ppvReadContext,
                 &ppvReadBuffer,
                 &pcbBuffer,
                 v55,
                 (PCLFS_LSN)ppvReadBuffer + 6,
                 &v68,
                 &plsnPrevious,
                 &plsnFirst);
    v54 = appended;
    a1[52].HighPart &= ~0x10u;
    a1->HighPart &= ~0x200u;
    if ( appended >= 0
      || !TxfRmInForcedRecovery(v6)
      || (appended = TxfHandleRecoveryError((__int64)a1, v6, 0x200u, appended, a2),
          v54 = appended,
          appended != -1073741807) )
    {
      if ( appended < 0 )
      {
        if ( (a1[52].HighPart & 0x40) != 0 )
          TxfSetupForDeferredAbortPriv(a2, appended, "TxfTransDoNextUndo", "txftrans.c", 74);
        else
          TxfHardErrorFcn((__int64)a1, v6, appended, 0x31344Eu);
        v20 = v54;
        if ( NtfsStatusDebugFlags
          && v54 < 0xFFFFFFED
          && v54 != -1073741802
          && v54 != -1073741807
          && v54 + 2147483643 > 1
          && v54 != -1073741608 )
        {
          v21 = 3224657;
          goto LABEL_44;
        }
        return v20;
      }
      if ( !TxfValidateLogRecord((__int16 *)ppvReadBuffer, pcbBuffer) )
      {
        appended = -1072103376;
        TxfHardErrorFcn((__int64)a1, v6, -1072103376, 0x313456u);
        if ( !NtfsStatusDebugFlags )
          return (unsigned int)appended;
        v15 = 3224663;
        goto LABEL_193;
      }
      v18 = ppvReadBuffer;
      if ( (*(_BYTE *)ppvReadBuffer & 2) == 0 || *((_DWORD *)ppvReadBuffer + 1) != 13 )
      {
        appended = -1072103376;
        TxfHardErrorFcn((__int64)a1, v6, -1072103376, 0x313461u);
        if ( !NtfsStatusDebugFlags )
          return (unsigned int)appended;
        v15 = 3224674;
        goto LABEL_193;
      }
      v17 = (_QWORD *)(a2 + 80);
      goto LABEL_76;
    }
    goto LABEL_57;
  }
  *plsnUser = *plsnUndoNext;
  a1[52].HighPart |= 0x10u;
  ullOffset = plsnUndoNext->ullOffset;
  pcbAlignReservation = plsnUndoNext->ullOffset;
  NtfsPurgeFileRecordCache((__int64)a1);
  a1->HighPart |= 0x200u;
  v22 = ClfsReadNextLogRecord(
          *ppvReadContext,
          &ppvReadBuffer,
          &pcbBuffer,
          v55,
          plsnUser,
          plsnUndoNext,
          &plsnPrevious,
          &plsnFirst);
  v54 = v22;
  a1[52].HighPart &= ~0x10u;
  a1->HighPart &= ~0x200u;
  if ( v22 < 0 )
  {
    if ( TxfRmInForcedRecovery(v6) )
    {
      v22 = TxfHandleRecoveryError((__int64)a1, v6, 0x200u, v22, a2);
      v54 = v22;
      if ( v22 == -1073741807 )
        goto LABEL_57;
    }
  }
  if ( v22 < 0 )
  {
    if ( (a1[52].HighPart & 0x40) != 0 )
    {
      plsnUndoNext->ullOffset = ullOffset;
      TxfSetupForDeferredAbortPriv(a2, v22, "TxfTransDoNextUndo", "txftrans.c", 173);
    }
    else
    {
      TxfHardErrorFcn((__int64)a1, v6, v22, 0x3134B1u);
    }
    v20 = v54;
    if ( NtfsStatusDebugFlags
      && v54 < 0xFFFFFFED
      && v54 != -1073741802
      && v54 != -1073741807
      && v54 + 2147483643 > 1
      && v54 != -1073741608 )
    {
      v21 = 3224756;
      goto LABEL_44;
    }
    return v20;
  }
  if ( !TxfValidateLogRecord((__int16 *)ppvReadBuffer, pcbBuffer) )
  {
    appended = -1072103376;
    TxfHardErrorFcn((__int64)a1, v6, -1072103376, 0x3134B8u);
    if ( !NtfsStatusDebugFlags )
      return (unsigned int)appended;
    v15 = 3224761;
    goto LABEL_193;
  }
  if ( (*(_BYTE *)ppvReadBuffer & 2) == 0 || !ClfsLsnEqual((const CLFS_LSN *)(a2 + 64), &plsnFirst) )
  {
    appended = -1072103376;
    TxfHardErrorFcn((__int64)a1, v6, -1072103376, 0x3134C4u);
    if ( !NtfsStatusDebugFlags )
      return (unsigned int)appended;
    v15 = 3224773;
    goto LABEL_193;
  }
  *(CLFS_LSN *)(a2 + 64) = *plsnUndoNext;
  v23 = ((*((_WORD *)ppvReadBuffer + 36) & 2) << 24) | ((*((_WORD *)ppvReadBuffer + 36) & 1) << 24);
  _InterlockedAnd((volatile signed __int32 *)(a2 + 16), 0xFCFFFFFF);
  _InterlockedOr((volatile signed __int32 *)(a2 + 16), v23);
  v18 = ppvReadBuffer;
  v17 = (_QWORD *)(a2 + 80);
LABEL_75:
  appended = v54;
LABEL_76:
  v67 = (volatile signed __int32 *)(a2 + 16);
  if ( (*(_DWORD *)(a2 + 16) & 0x9000000) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 16), 0x8000000u);
    appended = v54;
    v18 = ppvReadBuffer;
  }
  *plsnUser = *plsnUndoNext;
  *v17 = v18[6];
  if ( TxfFindRecordInCancelList((_QWORD *)a2, &plsnFirst) )
  {
    if ( (a1[52].HighPart & 0x40) == 0 || !*((_DWORD *)ppvReadBuffer + 17) )
      goto LABEL_185;
    rgcbReservation = *((unsigned int *)ppvReadBuffer + 17);
    pcbAlignReservation = 0LL;
    NtfsPurgeFileRecordCache((__int64)a1);
    a1->HighPart |= 0x200u;
    appended = ClfsAlignReservedLog(*(PVOID *)(v6 + 512), 1u, &rgcbReservation, &pcbAlignReservation);
    a1->HighPart &= ~0x200u;
    if ( appended < 0 && TxfRmInForcedRecovery(v6) )
      appended = TxfHandleRecoveryError((__int64)a1, v6, 0x8000u, appended, a2);
    v14 = (__int64)a1;
    if ( appended < 0 )
    {
      v13 = 3224913;
      goto LABEL_18;
    }
    rgcbReservation = -rgcbReservation;
    NtfsPurgeFileRecordCache((__int64)a1);
    a1->HighPart |= 0x200u;
    appended = ClfsReserveAndAppendLog(*(PVOID *)(v6 + 512), 0LL, 0, 0LL, 0LL, 1u, &rgcbReservation, 0, 0LL);
    v54 = appended;
    a1->HighPart &= ~0x200u;
    if ( appended < 0 && TxfRmInForcedRecovery(v6) )
    {
      appended = TxfHandleRecoveryError((__int64)a1, v6, 0x10000u, appended, a2);
      v54 = appended;
    }
    if ( appended >= 0 )
    {
      *(_QWORD *)(a2 + 272) -= *((unsigned int *)ppvReadBuffer + 17);
      *(_QWORD *)(a2 + 280) -= pcbAlignReservation;
      --*(_DWORD *)(a2 + 288);
      goto LABEL_185;
    }
    if ( (a1[52].HighPart & 0x40) != 0 )
    {
      pcbReadBuffera = -120;
      goto LABEL_15;
    }
    v13 = 3224972;
LABEL_17:
    v14 = (__int64)a1;
LABEL_18:
    TxfHardErrorFcn(v14, v6, appended, v13);
    return (unsigned int)appended;
  }
  Handle = 0LL;
  v60 = 0LL;
  v24 = v67;
  _InterlockedOr(v67, 0x10u);
  if ( (*v24 & 0x1000) != 0 )
  {
    v25 = ppvReadBuffer;
    if ( *((_DWORD *)ppvReadBuffer + 17) )
    {
      v69 = *((unsigned int *)ppvReadBuffer + 17);
      v66 = 0LL;
      NtfsPurgeFileRecordCache((__int64)a1);
      a1->HighPart |= 0x200u;
      appended = ClfsAlignReservedLog(*(PVOID *)(v6 + 512), 1u, &v69, &v66);
      a1->HighPart &= ~0x200u;
      if ( appended < 0 && TxfRmInForcedRecovery(v6) )
        appended = TxfHandleRecoveryError((__int64)a1, v6, 0x8000u, appended, a2);
      if ( appended < 0 )
      {
        v13 = 3225043;
        goto LABEL_17;
      }
      v25 = ppvReadBuffer;
      *(_QWORD *)(a2 + 272) += *((unsigned int *)ppvReadBuffer + 17);
      *(_QWORD *)(a2 + 280) += v66;
      ++*(_DWORD *)(a2 + 288);
    }
    TxfGetRequiredAbortReservation((__int64)v25, &v64);
    if ( v64 )
      TxfReserveSpaceForAbortPriv((__int64)a1, v6, a2, v64);
  }
  v26 = -1073741608;
  v54 = -1073741608;
  while ( v26 != -1072103376 )
  {
    *(_DWORD *)(a1[17].QuadPart + 20) = 0;
    NtfsPurgeFileRecordCache((__int64)a1);
    a1->HighPart |= 0x200u;
    if ( Handle )
    {
      ZwClose(Handle);
      Handle = 0LL;
    }
    if ( v60 )
    {
      ZwClose(v60);
      v60 = 0LL;
    }
    a1->HighPart &= ~0x200u;
    if ( (*(_DWORD *)(a2 + 16) & 0x4000000) != 0 )
      TxfCloseHandlesForTransaction((__int64)a1, a2, 0);
    if ( v26 != -1073741608 )
      break;
    NtfsPreRequestProcessingExtend((__int64)a1, -1073741608);
    v26 = 0;
    v54 = 0;
    v28 = *((_DWORD *)ppvReadBuffer + 1);
    if ( v28 <= 10 )
    {
      if ( v28 == 10 )
      {
        TxfUndoModifySecurityFile((int)a1, 0LL, 1);
        goto LABEL_155;
      }
      v29 = v28 - 1;
      if ( !v29 )
      {
        TxfUndoCreateNewFile((int)a1, a2, 0LL, peRecordType, (__int64)&Handle, (__int64)&v60);
        goto LABEL_155;
      }
      v30 = v29 - 1;
      if ( !v30 )
        goto LABEL_130;
      v31 = v30 - 1;
      if ( !v31 )
      {
        TxfUndoDeleteFile((int)a1, a2, 0LL, (__int64)&Handle, (__int64)&v60);
        goto LABEL_155;
      }
      v32 = v31 - 1;
      if ( !v32 )
      {
        TxfRedoUndoFileRename((__int64)a1, (CLFS_LSN *)a2, 1u, (__int64)ppvReadBuffer, &plsnFirst, 0LL, &Handle, &v60);
        goto LABEL_155;
      }
      v33 = v32 - 1;
      if ( !v33 )
      {
LABEL_130:
        TxfUndoAddFileName((int)a1, 0LL, peRecordType, (__int64)&Handle, (__int64)&v60);
        goto LABEL_155;
      }
      v34 = v33 - 1;
      if ( !v34 )
      {
        LODWORD(pcbReadBuffer) = 0;
        TxfCLRAndUndoWriteFile((__int64)a1, (const CLFS_LSN *)a2, (__int64)ppvReadBuffer, &plsnFirst, pcbReadBuffer);
        goto LABEL_155;
      }
      v35 = v34 - 1;
      if ( !v35 )
      {
        TxfRedoUndoFcbInfoUpdateFile((__int64)a1, (const CLFS_LSN *)a2, ppvReadBuffer, &plsnFirst);
        goto LABEL_155;
      }
      v36 = v35 - 1;
      if ( !v36 )
      {
        TxfUndoTempBitChangeFile(a1, a2);
        goto LABEL_155;
      }
      if ( v36 == 1 )
      {
        TxfTransSetAttrSizes((int)a1, *((_QWORD *)ppvReadBuffer + 14), (__int64)&plsnFirst, 1);
        goto LABEL_155;
      }
LABEL_141:
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190030, 0x313740u);
      v26 = -1072103376;
      v54 = -1072103376;
      goto LABEL_155;
    }
    v37 = v28 - 11;
    if ( !v37 )
    {
      TxfUndoAddTxfFileId((__int64)a1, a2, (__int64)ppvReadBuffer, &plsnFirst, 0LL, (__int64)&Handle);
      goto LABEL_155;
    }
    v38 = v37 - 2;
    if ( v38 )
    {
      v39 = v38 - 1;
      if ( !v39 )
      {
        LOBYTE(v27) = 1;
        TxfUndoCreateBackupFile((_DWORD)a1, a2, (_DWORD)ppvReadBuffer, v27, (__int64)&Handle);
        goto LABEL_155;
      }
      v40 = v39 - 1;
      if ( !v40 )
      {
        TxfUndoMoveAttr((int)a1, 0LL, 1);
        goto LABEL_155;
      }
      v41 = v40 - 2;
      if ( !v41 )
      {
        TxfUndoCreateAttr(a1, &plsnFirst, 0LL);
        goto LABEL_155;
      }
      v42 = v41 - 1;
      if ( !v42 )
      {
        TxfUndoRenameStream((int)a1, 0LL, 1);
        goto LABEL_155;
      }
      v43 = v42 - 1;
      if ( v43 && v43 != 5 )
        goto LABEL_141;
    }
    else if ( !ClfsLsnGreater((const CLFS_LSN *)ppvReadBuffer + 10, (const CLFS_LSN *)(a2 + 48)) )
    {
      v44 = (CLFS_LSN *)ExAllocateFromNPagedLookasideList(&TxfTransCancelListLookasideList);
      v45 = (CLFS_LSN **)(a2 + 88);
      v46 = *(_QWORD *)(a2 + 88);
      if ( v46 == a2 + 88 )
        *(CLFS_LSN *)(a2 + 72) = plsnFirst;
      if ( *(CLFS_LSN ***)(v46 + 8) != v45 )
        __fastfail(3u);
      v44->ullOffset = v46;
      v44[1].ullOffset = (ULONGLONG)v45;
      *(_QWORD *)(v46 + 8) = v44;
      *v45 = v44;
      v44[3] = plsnFirst;
      v44[2] = *(CLFS_LSN *)((char *)ppvReadBuffer + 80);
    }
LABEL_155:
    NtfsCleanupIrpContext((__int64)a1, 0);
  }
  _InterlockedAnd(v67, 0xFFFFFFEF);
  a1[1].HighPart &= ~0x100u;
  appended = v54;
  if ( (v54 & 0x80000000) != 0 && TxfRmInForcedRecovery(v6) )
  {
    appended = TxfHandleRecoveryError((__int64)a1, v6, 0x4000u, v54, (__int64)ppvReadBuffer);
    v54 = appended;
  }
  v47 = *(_QWORD *)(v70 + 336);
  if ( appended < 0 )
  {
    if ( v47 )
      TxfMarkTempTxLockAsDoomed(*(_QWORD *)(v70 + 336));
    v48 = *(_QWORD *)(a2 + 344);
    if ( v48 )
      TxfMarkTempTxLockAsDoomed(v48);
    if ( v74 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 592), 0xFFFFFFFF) == 1 )
        KeSetEvent((PRKEVENT)(*(_QWORD *)(v6 + 24) + 424LL), 0, 0);
      appended = v54;
    }
    if ( (a1[52].HighPart & 0x40) != 0 )
    {
      *(_QWORD *)(a2 + 48) = ullOffset;
      TxfSetupForDeferredAbortPriv(a2, appended, "TxfTransDoNextUndo", "txftrans.c", 219);
    }
    else
    {
      TxfHardErrorFcn((__int64)a1, v6, appended, 0x3137DFu);
    }
    v20 = v54;
    if ( NtfsStatusDebugFlags
      && v54 < 0xFFFFFFED
      && v54 != -1073741802
      && v54 != -1073741807
      && v54 + 2147483643 > 1
      && v54 != -1073741608 )
    {
      v21 = 3225574;
LABEL_44:
      NtfsStatusTraceAndDebugInternal(0LL, v20, v21);
    }
    return v20;
  }
  if ( v47 )
    TxfReleaseTempTxLock((PVOID *)(v70 + 336));
  if ( *(_QWORD *)(a2 + 344) )
    TxfReleaseTempTxLock((PVOID *)(a2 + 344));
  if ( (a1[52].QuadPart & 0x4000000000LL) != 0 && (*(_DWORD *)(a2 + 16) & 0x1000) == 0 )
  {
    TxfGetRequiredAbortReservation((__int64)ppvReadBuffer, &v64);
    if ( v64 )
      TxfReleaseSpaceForAbortPriv(v6, a2, v64);
  }
LABEL_185:
  if ( v74 )
  {
    v49 = _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 592), 0xFFFFFFFF);
    v50 = (struct _KEVENT *)(*(_QWORD *)(v71 + 24) + 424LL);
    if ( v49 == 1 )
      KeSetEvent(v50, 0, 0);
    else
      KeWaitForSingleObject(v50, Executive, 0, 0, 0LL);
    appended = v54;
  }
  *(_QWORD *)(a2 + 296) = CLFS_LSN_NULL_EXT;
  ProcessSavepointListForCurrentLogRec((const CLFS_LSN *)a2);
  return (unsigned int)appended;
}
