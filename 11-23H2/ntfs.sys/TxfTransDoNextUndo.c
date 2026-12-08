/*
 * XREFs of TxfTransDoNextUndo
 * Callers:
 *     TxfRollbackToSavepoint
 *     TxfTransMgrAbort
 *     TxfTransMgrRebuildIsolation
 * Callees:
 *     NtfsCheckpointForLogFileFull
 *     NtfsCleanupIrpContext
 *     NtfsExceptionFilter
 *     NtfsPreRequestProcessingExtend
 *     NtfsProcessException
 *     NtfsPurgeFileRecordCache
 *     NtfsStatusTraceAndDebugInternal
 *     ProcessSavepointListForCurrentLogRec
 *     TxfAddLogContainerForLFFInRecovery
 *     TxfCloseHandlesForTransaction
 *     TxfCLRAndUndoWriteFile
 *     TxfFindRecordInCancelList
 *     TxfGetRequiredAbortReservation
 *     TxfHandleRecoveryError
 *     TxfHardErrorFcn
 *     TxfMarkTempTxLockAsDoomed
 *     TxfRedoUndoFcbInfoUpdateFile
 *     TxfRedoUndoFileRename
 *     TxfReleaseSpaceForAbortPriv
 *     TxfReleaseTempTxLock
 *     TxfReserveSpaceForAbortPriv
 *     TxfRmInForcedRecovery
 *     TxfSetupForDeferredAbortPriv
 *     TxfTransSetAttrSizes
 *     TxfUndoAddFileName
 *     TxfUndoAddTxfFileId
 *     TxfUndoCreateAttr
 *     TxfUndoCreateBackupFile
 *     TxfUndoCreateNewFile
 *     TxfUndoDeleteFile
 *     TxfUndoModifySecurityFile
 *     TxfUndoMoveAttr
 *     TxfUndoRenameStream
 *     TxfUndoTempBitChangeFile
 *     TxfValidateLogRecord
 */

__int64 __fastcall TxfTransDoNextUndo(__int64 a1, LONGLONG a2, CLFS_LSN *a3)
{
  LONGLONG Internal; // rbx
  __int64 v6; // r14
  PVOID *ppvReadContext; // r12
  ULONGLONG *v9; // r13
  _DWORD *v10; // rcx
  ULONGLONG v11; // rax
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
  int v44; // ecx
  int v45; // ecx
  int v46; // ecx
  int v47; // ecx
  int v48; // ecx
  int v49; // ecx
  CLFS_LSN *v50; // rdx
  CLFS_LSN **v51; // rax
  ULONGLONG v52; // r8
  __int64 v53; // rax
  __int64 v54; // rcx
  signed __int32 v55; // eax
  _KEVENT *v56; // rcx
  PULONG pcbReadBuffer; // [rsp+20h] [rbp-128h]
  char pcbReadBuffera; // [rsp+20h] [rbp-128h]
  int peRecordType; // [rsp+28h] [rbp-120h]
  unsigned int i; // [rsp+50h] [rbp-F8h]
  CLS_RECORD_TYPE v61[4]; // [rsp+54h] [rbp-F4h] BYREF
  PVOID ppvReadBuffer; // [rsp+58h] [rbp-F0h] BYREF
  CLFS_LSN plsnFirst; // [rsp+60h] [rbp-E8h] BYREF
  ULONG pcbBuffer; // [rsp+68h] [rbp-E0h] BYREF
  _DWORD *v65; // [rsp+70h] [rbp-D8h]
  CLFS_LSN *plsn1; // [rsp+78h] [rbp-D0h]
  HANDLE Handle; // [rsp+80h] [rbp-C8h] BYREF
  HANDLE v68; // [rsp+88h] [rbp-C0h] BYREF
  LONGLONG pcbAlignReservation; // [rsp+90h] [rbp-B8h] BYREF
  int v70; // [rsp+98h] [rbp-B0h]
  __int64 v71; // [rsp+A0h] [rbp-A8h]
  unsigned __int64 v72; // [rsp+A8h] [rbp-A0h] BYREF
  CLFS_LSN plsnPrevious; // [rsp+B0h] [rbp-98h] BYREF
  PCLFS_LSN plsn2; // [rsp+B8h] [rbp-90h]
  volatile signed __int32 *v75; // [rsp+C0h] [rbp-88h]
  LONGLONG v76; // [rsp+C8h] [rbp-80h] BYREF
  CLFS_LSN v77; // [rsp+D0h] [rbp-78h] BYREF
  LONGLONG v78[2]; // [rsp+D8h] [rbp-70h] BYREF
  volatile signed __int32 *v79; // [rsp+E8h] [rbp-60h]
  LONGLONG v80; // [rsp+F0h] [rbp-58h]
  __int64 v81; // [rsp+F8h] [rbp-50h]
  LONGLONG rgcbReservation; // [rsp+158h] [rbp+10h] BYREF
  PCLFS_LSN plsnUser; // [rsp+160h] [rbp+18h]
  char v84; // [rsp+168h] [rbp+20h]

  plsnUser = a3;
  rgcbReservation = a2;
  v80 = a2;
  v61[0] = 0;
  plsnPrevious.Internal = 0LL;
  plsnFirst.Internal = 0LL;
  Internal = 0LL;
  pcbAlignReservation = 0LL;
  ppvReadBuffer = 0LL;
  pcbBuffer = 0;
  v70 = 0;
  v6 = *(_QWORD *)(a2 + 208);
  v71 = v6;
  v81 = v6;
  v72 = 0LL;
  v84 = 0;
  if ( (*(_DWORD *)(v6 + 136) & 0x8000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 0x31333Du);
    }
    return 3222863877LL;
  }
  ppvReadContext = (PVOID *)(a2 + 224);
  v9 = (ULONGLONG *)(a2 + 48);
  plsn1 = (CLFS_LSN *)(a2 + 48);
  plsn2 = (PCLFS_LSN)(a2 + 48);
  v10 = (_DWORD *)(a1 + 428);
  v65 = v10;
  if ( !*(_QWORD *)(a2 + 224) )
  {
    *v10 |= 0x10u;
    if ( ClfsLsnNull((const CLFS_LSN *)(a2 + 48)) )
    {
      v11 = *(_QWORD *)(a2 + 40);
    }
    else
    {
      v11 = *v9;
    }
    plsnFirst.Internal = v11;
    Internal = *v9;
    *(_QWORD *)(a2 + 64) = *v9;
    pcbAlignReservation = Internal;
    NtfsPurgeFileRecordCache(a1);
    v12 = (_DWORD *)(a1 + 4);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    appended = ClfsReadLogRecord(
                 *(PVOID *)(v6 + 512),
                 &plsnFirst,
                 ClfsContextUndoNext,
                 &ppvReadBuffer,
                 &pcbBuffer,
                 v61,
                 plsn2,
                 &plsnPrevious,
                 ppvReadContext);
    i = appended;
    v14 = v65;
    *v65 &= ~0x10u;
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( appended >= 0 || !TxfRmInForcedRecovery(v6) )
    {
      goto LABEL_13;
    }
    appended = TxfHandleRecoveryError(a1, v6, 0x200u, appended, a2);
    i = appended;
    if ( appended != -1073741807 )
    {
      v14 = v65;
LABEL_13:
      if ( appended < 0 )
      {
        if ( (*v14 & 0x40) != 0 )
        {
          pcbReadBuffera = -90;
LABEL_16:
          plsn1->Internal = Internal;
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
        {
          return (unsigned int)appended;
        }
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
          v21->Internal = v22->Internal;
          --v18;
        }
        while ( v18 );
        if ( (*(_DWORD *)(a2 + 16) & 0x9000000) != 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(a2 + 16), 0x8000000u);
        }
        return 0LL;
      }
      v23 = plsn1;
      *(CLFS_LSN *)(a2 + 64) = (CLFS_LSN)plsn1->Internal;
      *v19 = v20[6];
      goto LABEL_78;
    }
LABEL_59:
    plsnUser->Internal = CLFS_LSN_NULL_EXT;
    return 0LL;
  }
  v77.Internal = 0LL;
  v12 = (_DWORD *)(a1 + 4);
  if ( ClfsLsnLess(plsn1, (const CLFS_LSN *)(a2 + 80)) )
  {
    NtfsPurgeFileRecordCache(a1);
    *v12 |= 0x200u;
    *v65 |= 0x10u;
    appended = ClfsReadNextLogRecord(
                 *ppvReadContext,
                 &ppvReadBuffer,
                 &pcbBuffer,
                 v61,
                 (PCLFS_LSN)ppvReadBuffer + 6,
                 &v77,
                 &plsnPrevious,
                 &plsnFirst);
    i = appended;
    v24 = v65;
    *v65 &= ~0x10u;
    *v12 &= ~0x200u;
    if ( appended < 0 && TxfRmInForcedRecovery(v6) )
    {
      appended = TxfHandleRecoveryError(a1, v6, 0x200u, appended, a2);
      i = appended;
      if ( appended == -1073741807 )
      {
        goto LABEL_59;
      }
      v24 = v65;
    }
    if ( appended < 0 )
    {
      if ( (*v24 & 0x40) != 0 )
      {
        TxfSetupForDeferredAbortPriv(a2, appended, "TxfTransDoNextUndo", "txftrans.c", 74);
      }
      else
      {
        TxfHardErrorFcn(a1, v6, appended, 0x31344Eu);
      }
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
      {
        return (unsigned int)appended;
      }
      v17 = 3224663;
      goto LABEL_196;
    }
    v20 = ppvReadBuffer;
    if ( (*(_BYTE *)ppvReadBuffer & 2) == 0 || *((_DWORD *)ppvReadBuffer + 1) != 13 )
    {
      appended = -1072103376;
      TxfHardErrorFcn(a1, v6, -1072103376, 0x313461u);
      if ( !NtfsStatusDebugFlags )
      {
        return (unsigned int)appended;
      }
      v17 = 3224674;
      goto LABEL_196;
    }
    v19 = (_QWORD *)(a2 + 80);
    v23 = plsn1;
    goto LABEL_79;
  }
  v27 = plsn1;
  plsnUser->Internal = plsn1->Internal;
  *v65 |= 0x10u;
  Internal = v27->Internal;
  pcbAlignReservation = v27->Internal;
  NtfsPurgeFileRecordCache(a1);
  *v12 |= 0x200u;
  v28 = ClfsReadNextLogRecord(
          *ppvReadContext,
          &ppvReadBuffer,
          &pcbBuffer,
          v61,
          plsnUser,
          plsn2,
          &plsnPrevious,
          &plsnFirst);
  i = v28;
  v29 = v65;
  *v65 &= ~0x10u;
  *v12 &= ~0x200u;
  if ( v28 < 0 && TxfRmInForcedRecovery(v6) )
  {
    v28 = TxfHandleRecoveryError(a1, v6, 0x200u, v28, a2);
    i = v28;
    if ( v28 == -1073741807 )
    {
      goto LABEL_59;
    }
    v29 = v65;
  }
  if ( v28 < 0 )
  {
    if ( (*v29 & 0x40) != 0 )
    {
      plsn1->Internal = Internal;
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
    {
      return (unsigned int)appended;
    }
    v17 = 3224761;
    goto LABEL_196;
  }
  if ( (*(_BYTE *)ppvReadBuffer & 2) == 0 || !ClfsLsnEqual((const CLFS_LSN *)(a2 + 64), &plsnFirst) )
  {
    appended = -1072103376;
    TxfHardErrorFcn(a1, v6, -1072103376, 0x3134C4u);
    if ( !NtfsStatusDebugFlags )
    {
      return (unsigned int)appended;
    }
    v17 = 3224773;
    goto LABEL_196;
  }
  v23 = plsn1;
  *(CLFS_LSN *)(a2 + 64) = (CLFS_LSN)plsn1->Internal;
  v30 = ((*((_WORD *)ppvReadBuffer + 36) & 2) << 24) | ((*((_WORD *)ppvReadBuffer + 36) & 1) << 24);
  _InterlockedAnd((volatile signed __int32 *)(a2 + 16), 0xFCFFFFFF);
  _InterlockedOr((volatile signed __int32 *)(a2 + 16), v30);
  v19 = (_QWORD *)(a2 + 80);
  v20 = ppvReadBuffer;
LABEL_78:
  appended = i;
LABEL_79:
  v78[1] = (LONGLONG)v12;
  v75 = (volatile signed __int32 *)(a2 + 16);
  v79 = (volatile signed __int32 *)(a2 + 16);
  if ( (*(_DWORD *)(a2 + 16) & 0x9000000) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 16), 0x8000000u);
    appended = i;
    v20 = ppvReadBuffer;
  }
  plsnUser->Internal = v23->Internal;
  *v19 = v20[6];
  if ( TxfFindRecordInCancelList((_QWORD *)a2, &plsnFirst) )
  {
    if ( (*v65 & 0x40) == 0 || !*((_DWORD *)ppvReadBuffer + 17) )
    {
      goto LABEL_188;
    }
    rgcbReservation = *((unsigned int *)ppvReadBuffer + 17);
    pcbAlignReservation = 0LL;
    NtfsPurgeFileRecordCache(a1);
    *v12 |= 0x200u;
    appended = ClfsAlignReservedLog(*(PVOID *)(v6 + 512), 1u, &rgcbReservation, &pcbAlignReservation);
    *v12 &= ~0x200u;
    if ( appended < 0 && TxfRmInForcedRecovery(v6) )
    {
      appended = TxfHandleRecoveryError(a1, v6, 0x8000u, appended, a2);
    }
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
    if ( (*v65 & 0x40) != 0 )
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
  v68 = 0LL;
  v31 = v75;
  _InterlockedOr(v75, 0x10u);
  if ( (*v31 & 0x1000) != 0 )
  {
    v32 = ppvReadBuffer;
    if ( *((_DWORD *)ppvReadBuffer + 17) )
    {
      v78[0] = *((unsigned int *)ppvReadBuffer + 17);
      v76 = 0LL;
      NtfsPurgeFileRecordCache(a1);
      *v12 |= 0x200u;
      appended = ClfsAlignReservedLog(*(PVOID *)(v6 + 512), 1u, v78, &v76);
      *v12 &= ~0x200u;
      if ( appended < 0 && TxfRmInForcedRecovery(v6) )
      {
        appended = TxfHandleRecoveryError(a1, v6, 0x8000u, appended, a2);
      }
      if ( appended < 0 )
      {
        v15 = 3225043;
        goto LABEL_18;
      }
      v32 = ppvReadBuffer;
      *(_QWORD *)(a2 + 272) += *((unsigned int *)ppvReadBuffer + 17);
      *(_QWORD *)(a2 + 280) += v76;
      ++*(_DWORD *)(a2 + 288);
    }
    TxfGetRequiredAbortReservation((__int64)v32, &v72);
    if ( v72 )
    {
      TxfReserveSpaceForAbortPriv((_LIST_ENTRY *)a1, v6, a2, v72);
    }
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
    if ( v68 )
    {
      ZwClose(v68);
      v68 = 0LL;
    }
    *v12 &= ~0x200u;
    if ( (*v75 & 0x4000000) != 0 )
    {
      TxfCloseHandlesForTransaction(a1, a2, 0);
    }
    if ( i != -1073741608 )
    {
      break;
    }
    NtfsPreRequestProcessingExtend((_LIST_ENTRY *)a1, -1073741608);
    i = 0;
    v34 = *((_DWORD *)ppvReadBuffer + 1);
    if ( v34 <= 10 )
    {
      if ( v34 == 10 )
      {
        TxfUndoModifySecurityFile((_LIST_ENTRY *)a1, a2, (__int64)ppvReadBuffer, &plsnFirst, 0LL, 1);
        goto LABEL_158;
      }
      v35 = v34 - 1;
      if ( !v35 )
      {
        TxfUndoCreateNewFile(
          (_LIST_ENTRY *)a1,
          a2,
          (__int64)ppvReadBuffer,
          &plsnFirst,
          0LL,
          peRecordType,
          &Handle,
          &v68);
        goto LABEL_158;
      }
      v36 = v35 - 1;
      if ( !v36 )
      {
        goto LABEL_133;
      }
      v37 = v36 - 1;
      if ( !v37 )
      {
        TxfUndoDeleteFile((_LIST_ENTRY *)a1, a2, (__int64)ppvReadBuffer, &plsnFirst, 0LL, &Handle, &v68);
        goto LABEL_158;
      }
      v38 = v37 - 1;
      if ( !v38 )
      {
        TxfRedoUndoFileRename(a1, a2, 1, (__int64)ppvReadBuffer, &plsnFirst, 0LL, &Handle, &v68);
        goto LABEL_158;
      }
      v39 = v38 - 1;
      if ( !v39 )
      {
LABEL_133:
        TxfUndoAddFileName((_LIST_ENTRY *)a1, a2, (__int64)ppvReadBuffer, &plsnFirst, 0LL, peRecordType, &Handle, &v68);
        goto LABEL_158;
      }
      v40 = v39 - 1;
      if ( !v40 )
      {
        LODWORD(pcbReadBuffer) = 0;
        TxfCLRAndUndoWriteFile(a1, a2, (__int64)ppvReadBuffer, &plsnFirst, pcbReadBuffer);
        goto LABEL_158;
      }
      v41 = v40 - 1;
      if ( !v41 )
      {
        TxfRedoUndoFcbInfoUpdateFile(a1, a2, ppvReadBuffer, &plsnFirst);
        goto LABEL_158;
      }
      v42 = v41 - 1;
      if ( !v42 )
      {
        TxfUndoTempBitChangeFile((_LIST_ENTRY *)a1, a2, (__int64)ppvReadBuffer);
        goto LABEL_158;
      }
      if ( v42 == 1 )
      {
        TxfTransSetAttrSizes(
          a1,
          a2,
          (__int64)ppvReadBuffer,
          *((_QWORD *)ppvReadBuffer + 15),
          *((_QWORD *)ppvReadBuffer + 14),
          &plsnFirst,
          1);
        goto LABEL_158;
      }
LABEL_144:
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190030, 0x313740u);
      }
      i = -1072103376;
      goto LABEL_158;
    }
    v43 = v34 - 11;
    if ( !v43 )
    {
      TxfUndoAddTxfFileId(a1, a2, (__int64)ppvReadBuffer, &plsnFirst, 0LL, &Handle);
      goto LABEL_158;
    }
    v44 = v43 - 2;
    if ( v44 )
    {
      v45 = v44 - 1;
      if ( !v45 )
      {
        TxfUndoCreateBackupFile((_LIST_ENTRY *)a1, a2, (__int64)ppvReadBuffer, 1, &Handle);
        goto LABEL_158;
      }
      v46 = v45 - 1;
      if ( !v46 )
      {
        TxfUndoMoveAttr(a1, (const CLFS_LSN *)a2, (__int64)ppvReadBuffer, &plsnFirst, 0LL, 1);
        goto LABEL_158;
      }
      v47 = v46 - 2;
      if ( !v47 )
      {
        TxfUndoCreateAttr(a1, a2, (int *)ppvReadBuffer, 1, &plsnFirst, 0LL);
        goto LABEL_158;
      }
      v48 = v47 - 1;
      if ( !v48 )
      {
        TxfUndoRenameStream(a1, a2, (__int64)ppvReadBuffer, &plsnFirst, 0LL, 1);
        goto LABEL_158;
      }
      v49 = v48 - 1;
      if ( v49 && v49 != 5 )
      {
        goto LABEL_144;
      }
    }
    else if ( !ClfsLsnGreater((const CLFS_LSN *)ppvReadBuffer + 10, plsn2) )
    {
      v50 = (CLFS_LSN *)ExAllocateFromPagedLookasideList(&TxfTransCancelListLookasideList);
      v51 = (CLFS_LSN **)(a2 + 88);
      v52 = *(_QWORD *)(a2 + 88);
      if ( v52 == a2 + 88 )
      {
        *(CLFS_LSN *)(a2 + 72) = plsnFirst;
      }
      if ( *(CLFS_LSN ***)(v52 + 8) != v51 )
      {
        __fastfail(3u);
      }
      v50->Internal = v52;
      v50[1].Internal = (ULONGLONG)v51;
      *(_QWORD *)(v52 + 8) = v50;
      *v51 = v50;
      v50[3].Internal = plsnFirst.Internal;
      v50[2].Internal = *(_QWORD *)((ULONGLONG)ppvReadBuffer + 80);
    }
LABEL_158:
    NtfsCleanupIrpContext(a1, 0);
  }
  _InterlockedAnd(v79, 0xFFFFFFEF);
  *(_DWORD *)(a1 + 12) &= ~0x100u;
  appended = i;
  if ( (i & 0x80000000) != 0 && TxfRmInForcedRecovery(v6) )
  {
    appended = TxfHandleRecoveryError(a1, v6, 0x4000u, i, (__int64)ppvReadBuffer);
    i = appended;
  }
  v53 = *(_QWORD *)(v80 + 336);
  if ( appended < 0 )
  {
    if ( v53 )
    {
      TxfMarkTempTxLockAsDoomed(*(_QWORD *)(v80 + 336));
    }
    v54 = *(_QWORD *)(a2 + 344);
    if ( v54 )
    {
      TxfMarkTempTxLockAsDoomed(v54);
    }
    if ( v84 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 592), 0xFFFFFFFF) == 1 )
      {
        KeSetEvent((PRKEVENT)(*(_QWORD *)(v6 + 24) + 424LL), 0, 0);
      }
      appended = i;
    }
    if ( (*v65 & 0x40) != 0 )
    {
      plsn1->Internal = Internal;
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
  if ( v53 )
  {
    TxfReleaseTempTxLock((_QWORD **)(v80 + 336));
  }
  if ( *(_QWORD *)(a2 + 344) )
  {
    TxfReleaseTempTxLock((_QWORD **)(a2 + 344));
  }
  if ( (*(_BYTE *)v65 & 0x40) != 0 && (*v75 & 0x1000) == 0 )
  {
    TxfGetRequiredAbortReservation((__int64)ppvReadBuffer, &v72);
    if ( v72 )
    {
      TxfReleaseSpaceForAbortPriv(v6, a2, v72);
    }
  }
LABEL_188:
  if ( v84 )
  {
    v55 = _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 592), 0xFFFFFFFF);
    v56 = (_KEVENT *)(*(_QWORD *)(v81 + 24) + 424LL);
    if ( v55 == 1 )
    {
      KeSetEvent(v56, 0, 0);
    }
    else
    {
      KeWaitForSingleObject(v56, Executive, 0, 0, 0LL);
    }
    appended = i;
  }
  *(_QWORD *)(a2 + 296) = CLFS_LSN_NULL_EXT;
  ProcessSavepointListForCurrentLogRec(a2);
  return (unsigned int)appended;
}
