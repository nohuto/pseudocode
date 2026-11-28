/*
 * XREFs of TxfRollforwardRedo @ 0x1C01BF3E4
 * Callers:
 *     TxfInitializeVolume @ 0x1C019E830 (TxfInitializeVolume.c)
 *     TxfFsctlRollforwardRedo @ 0x1C027FC0C (TxfFsctlRollforwardRedo.c)
 * Callees:
 *     NtfsCleanupIrpContext @ 0x1C000B630 (NtfsCleanupIrpContext.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000C500 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExceptionFilter @ 0x1C0022EF8 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00231C0 (NtfsProcessException.c)
 *     TxfUpdateHighestFlushedLsn @ 0x1C0032590 (TxfUpdateHighestFlushedLsn.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     TxfHardErrorFcn @ 0x1C0062BF0 (TxfHardErrorFcn.c)
 *     TxfRmInForcedRecovery @ 0x1C00637E4 (TxfRmInForcedRecovery.c)
 *     TxfHandleRecoveryError @ 0x1C0065D2C (TxfHandleRecoveryError.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0189EFC (NtfsCheckpointForLogFileFull.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C019C5C4 (TxfTransMgrSearchAddTrans.c)
 *     TxfDereferenceTransaction @ 0x1C019D3D4 (TxfDereferenceTransaction.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C01A5B44 (TxfUpdateTopsMetadataStream.c)
 *     TxfTransMgrCheckpoint @ 0x1C01A615C (TxfTransMgrCheckpoint.c)
 *     TxfDeleteLinks @ 0x1C01AC524 (TxfDeleteLinks.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C01B4094 (TxfActOnAllDirtyFilesInRm.c)
 *     TxfComputeTargetLsnsForCheckpoint @ 0x1C01B553C (TxfComputeTargetLsnsForCheckpoint.c)
 *     TxfValidateLogRecord @ 0x1C01B56D8 (TxfValidateLogRecord.c)
 *     TxfCreateIrpContextForRecovery @ 0x1C01C0724 (TxfCreateIrpContextForRecovery.c)
 *     TxfProcessTransactionSummaryRecord @ 0x1C0282F78 (TxfProcessTransactionSummaryRecord.c)
 *     TxfTransDoNextRedo @ 0x1C02973D8 (TxfTransDoNextRedo.c)
 */

__int64 __fastcall TxfRollforwardRedo(__int64 a1, CLFS_LSN *plsn1, _QWORD *a3)
{
  int v6; // eax
  int IrpContextForRecovery; // ecx
  int Redo; // ebx
  int v9; // r14d
  __int16 v10; // cx
  volatile signed __int64 *v11; // rbx
  signed __int64 v12; // rdx
  PVOID v13; // r14
  signed int v14; // ebx
  signed int v15; // ebx
  __int64 v16; // r13
  __int64 v17; // rax
  unsigned __int64 v18; // rax
  __int64 v19; // rdx
  unsigned int v20; // r9d
  unsigned int v21; // r8d
  unsigned int v22; // r9d
  int v23; // eax
  unsigned __int64 v24; // rax
  __int64 v25; // rcx
  unsigned __int64 v26; // rax
  __int64 v27; // rcx
  unsigned int v28; // r9d
  unsigned int v29; // ebx
  unsigned __int64 v30; // rax
  __int64 v31; // rcx
  unsigned __int64 v32; // rax
  __int64 v33; // rcx
  unsigned __int64 v34; // rax
  __int64 v35; // rcx
  unsigned __int64 v36; // rax
  __int64 v37; // rcx
  int v38; // ecx
  unsigned __int64 v39; // rax
  __int64 v40; // rcx
  unsigned __int64 v41; // rax
  __int64 v42; // rcx
  int v43; // ebx
  unsigned int *v44; // rcx
  unsigned int v45; // eax
  unsigned int v46; // eax
  unsigned __int64 v48; // rax
  __int64 v49; // rcx
  unsigned int v50; // [rsp+90h] [rbp-3B8h]
  CLS_RECORD_TYPE peRecordType; // [rsp+94h] [rbp-3B4h] BYREF
  char v52; // [rsp+95h] [rbp-3B3h]
  char v53; // [rsp+96h] [rbp-3B2h]
  PVOID ppvReadBuffer; // [rsp+98h] [rbp-3B0h] BYREF
  GUID *v55; // [rsp+A0h] [rbp-3A8h] BYREF
  ULONG pcbBuffer; // [rsp+A8h] [rbp-3A0h] BYREF
  CLFS_LSN plsn1a; // [rsp+B0h] [rbp-398h] BYREF
  PVOID pvReadContext; // [rsp+C0h] [rbp-388h] BYREF
  CLFS_LSN v59; // [rsp+C8h] [rbp-380h] BYREF
  __int64 v60; // [rsp+D0h] [rbp-378h]
  CLFS_LSN plsnFirst; // [rsp+D8h] [rbp-370h] BYREF
  int *v62; // [rsp+E0h] [rbp-368h]
  __int64 v63; // [rsp+E8h] [rbp-360h]
  unsigned int *v64; // [rsp+F0h] [rbp-358h]
  CLFS_LSN plsnUndoNext; // [rsp+F8h] [rbp-350h] BYREF
  CLFS_LSN *plsn2; // [rsp+100h] [rbp-348h]
  _QWORD *v67; // [rsp+108h] [rbp-340h]
  CLFS_LSN plsnPrevious; // [rsp+110h] [rbp-338h] BYREF
  __int64 v69; // [rsp+118h] [rbp-330h]
  CLFS_LSN v70[3]; // [rsp+120h] [rbp-328h] BYREF
  CLFS_LSN v71[2]; // [rsp+138h] [rbp-310h] BYREF
  _OWORD v72[2]; // [rsp+148h] [rbp-300h] BYREF
  __int64 v73; // [rsp+168h] [rbp-2E0h]
  int v74[164]; // [rsp+170h] [rbp-2D8h] BYREF

  v67 = a3;
  plsn2 = plsn1;
  v63 = a1;
  v70[1].ullOffset = (ULONGLONG)plsn1;
  v70[2].ullOffset = (ULONGLONG)a3;
  memset(v72, 0, sizeof(v72));
  v73 = 0LL;
  memset(v74, 0, 0x288uLL);
  v62 = v74;
  pvReadContext = 0LL;
  ppvReadBuffer = 0LL;
  pcbBuffer = 0;
  plsnFirst.ullOffset = CLFS_LSN_NULL_EXT;
  plsnUndoNext.ullOffset = CLFS_LSN_NULL_EXT;
  plsnPrevious.ullOffset = CLFS_LSN_NULL_EXT;
  plsn1a.ullOffset = CLFS_LSN_NULL_EXT;
  v70[0].ullOffset = CLFS_LSN_NULL_EXT;
  v71[0].ullOffset = CLFS_LSN_NULL_EXT;
  v59.ullOffset = CLFS_LSN_NULL_EXT;
  peRecordType = 0;
  v55 = 0LL;
  v53 = 0;
  v52 = 0;
  v60 = 0LL;
  v64 = (unsigned int *)(a1 + 128);
  v69 = a1 + 128;
  v6 = *(_DWORD *)(a1 + 128);
  if ( (v6 & 4) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3000EFu);
    return 3221225485LL;
  }
  if ( (v6 & 2) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0x40190034u, 0x3000F7u);
    return 1075380276LL;
  }
  IrpContextForRecovery = TxfCreateIrpContextForRecovery(a1, v74, v72);
  if ( plsn1 || a3 )
  {
    if ( IrpContextForRecovery == -1073741432 )
      NtfsCheckpointForLogFileFull((__int64)v74);
    NtfsAcquireExclusiveScbEx((__int64)v74, *(_QWORD *)(a1 + 288), 0);
    TxfUpdateTopsMetadataStream(
      (__int64)v74,
      *(_QWORD *)(a1 + 288),
      0LL,
      0LL,
      0LL,
      0LL,
      a3,
      plsn1,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL);
    NtfsCheckpointCurrentTransaction((__int64)v74);
    NtfsCleanupIrpContext((__int64)v74, 0);
    IrpContextForRecovery = 0;
    *(_DWORD *)(*(_QWORD *)&v74[34] + 20LL) = 0;
    if ( plsn1 )
      *(CLFS_LSN *)(a1 + 432) = *plsn1;
    else
      *(_QWORD *)(a1 + 440) = *a3;
  }
  *(_DWORD *)(a1 + 128) |= 4u;
  if ( IrpContextForRecovery < 0 )
    return (unsigned int)IrpContextForRecovery;
  if ( ClfsLsnNull((const CLFS_LSN *)(a1 + 448)) )
  {
    plsnFirst = *(CLFS_LSN *)(a1 + 408);
  }
  else
  {
    plsnFirst = *(CLFS_LSN *)(a1 + 448);
    v52 = 1;
  }
  v74[107] |= 0x10u;
  NtfsPurgeFileRecordCache((__int64)v74);
  v74[1] |= 0x200u;
  peRecordType = 3;
  Redo = ClfsReadLogRecord(
           *(PVOID *)(a1 + 512),
           &plsnFirst,
           ClfsContextForward,
           &ppvReadBuffer,
           &pcbBuffer,
           &peRecordType,
           &plsnUndoNext,
           &plsnPrevious,
           &pvReadContext);
  v50 = Redo;
  v74[1] &= ~0x200u;
  v74[107] &= ~0x10u;
  if ( Redo < 0 && TxfRmInForcedRecovery(a1) )
  {
    if ( Redo == -1073741801
      || (v18 = (unsigned int)(Redo + 1073741697), (unsigned int)v18 <= 0x22)
      && (v19 = 0x408000001LL, _bittest64(&v19, v18)) )
    {
      ++*((_DWORD *)TxfData + 3);
      v16 = 0x800000041LL;
      v9 = 2097219;
      goto LABEL_64;
    }
    if ( Redo == -1072037845 || Redo == -1073741202 || Redo == -1073741435 || Redo == -1073741496 )
    {
      v16 = 0x800000041LL;
    }
    else
    {
      v16 = 0x800000041LL;
      if ( (unsigned int)(Redo + 1073741667) > 0x23 || !_bittest64(&v16, Redo + 1073741667) )
      {
        v9 = 2097219;
        if ( ((unsigned int)(Redo + 1073741811) > 0x15 || !_bittest(&v9, Redo + 1073741811))
          && Redo != -2147483626
          && Redo != -1072037841 )
        {
          DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfRecovery.c", 399, "Status", Redo);
LABEL_64:
          Redo = TxfHandleRecoveryError((__int64)v74, a1, 2u, Redo, 0LL);
          v50 = Redo;
          goto LABEL_193;
        }
LABEL_62:
        ++*((_DWORD *)TxfData + 4);
        goto LABEL_64;
      }
    }
    v9 = 2097219;
    goto LABEL_62;
  }
  if ( Redo < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)Redo < 0xFFFFFFED
      && Redo != -1073741802
      && Redo != -1073741807
      && (unsigned int)(Redo + 2147483643) > 1
      && Redo != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, Redo, 0x30019Cu);
    }
    v20 = 3146141;
    goto LABEL_74;
  }
  _InterlockedAdd((volatile signed __int32 *)(a1 + 528), 1u);
  plsn1a = plsnFirst;
  if ( !TxfValidateLogRecord((unsigned __int16 *)ppvReadBuffer, pcbBuffer) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190030, 0x3001A7u);
    Redo = -1072103376;
    v50 = -1072103376;
    v20 = 3146152;
LABEL_74:
    TxfHardErrorFcn((__int64)v74, a1, Redo, v20);
    v9 = 2097219;
    goto LABEL_31;
  }
  v9 = 2097219;
  while ( 1 )
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) == 3 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 0x3001BAu);
      Redo = -1072103419;
      goto LABEL_30;
    }
    if ( v52 )
    {
      v52 = 0;
      goto LABEL_23;
    }
    if ( plsn2 && ClfsLsnGreater(&plsn1a, plsn2)
      || (v10 = *(_WORD *)ppvReadBuffer, ((*(_WORD *)ppvReadBuffer - 4) & 0xFFF3) == 0)
      && v10 != 12
      && v67
      && *((_QWORD *)ppvReadBuffer + 10) > *v67 )
    {
      if ( ClfsLsnLess(&v59, (const CLFS_LSN *)(a1 + 432)) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3001DEu);
        Redo = -1073741811;
        v50 = -1073741811;
        if ( !TxfRmInForcedRecovery(a1) )
          goto LABEL_31;
        DbgPrintEx(
          0x82u,
          0,
          "%s:%d -- TxF corruption detected, %s == 0x%x",
          "TxfRecovery.c",
          482,
          "Status",
          -1073741811);
        goto LABEL_84;
      }
      if ( v60 < *(_QWORD *)(a1 + 440) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3001ECu);
        Redo = -1073741811;
        v50 = -1073741811;
        if ( !TxfRmInForcedRecovery(a1) )
          goto LABEL_31;
        DbgPrintEx(
          0x82u,
          0,
          "%s:%d -- TxF corruption detected, %s == 0x%x",
          "TxfRecovery.c",
          496,
          "Status",
          -1073741811);
        v21 = 0x2000;
        goto LABEL_85;
      }
      if ( ClfsLsnLess(&v59, (const CLFS_LSN *)(a1 + 408)) && TxfRmInForcedRecovery(a1) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x300203u);
        DbgPrintEx(
          0x82u,
          0,
          "%s:%d -- TxF corruption detected, %s == 0x%x",
          "TxfRecovery.c",
          517,
          "Status",
          -1073741811);
LABEL_84:
        v21 = 128;
LABEL_85:
        ++*((_DWORD *)TxfData + 4);
        v22 = -1073741811;
LABEL_88:
        TxfHandleRecoveryError((__int64)v74, a1, v21, v22, (__int64)ppvReadBuffer);
        goto LABEL_23;
      }
      v53 = 1;
      *(CLFS_LSN *)(a1 + 456) = v59;
LABEL_29:
      Redo = 0;
LABEL_30:
      v50 = Redo;
      goto LABEL_31;
    }
    if ( v10 == 32 || (v23 = *((_DWORD *)ppvReadBuffer + 1), v23 == 24) )
    {
      *(CLFS_LSN *)(a1 + 448) = plsn1a;
      ExAcquireFastMutex(*(PFAST_MUTEX *)(a1 + 472));
      v11 = (volatile signed __int64 *)(a1 + 464);
      if ( ClfsLsnGreater(&plsn1a, (const CLFS_LSN *)(a1 + 464)) )
      {
        do
          v12 = _InterlockedCompareExchange64(v11, NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
        while ( v12 != _InterlockedCompareExchange64(v11, plsn1a.ullOffset, v12) );
      }
      ExReleaseFastMutex(*(PFAST_MUTEX *)(a1 + 472));
      v13 = ppvReadBuffer;
      if ( *(_WORD *)ppvReadBuffer == 32 )
      {
        v14 = TxfActOnAllDirtyFilesInRm((__int64)v74, a1, 6, (CLFS_LSN *)ppvReadBuffer + 10, 0LL, 0LL);
        if ( v14 < 0 )
        {
          if ( TxfRmInForcedRecovery(a1) )
          {
            DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfRecovery.c", 574, "Status", v14);
            if ( v14 == -1073741801
              || (v34 = (unsigned int)(v14 + 1073741697), (unsigned int)v34 <= 0x22)
              && (v35 = 0x408000001LL, _bittest64(&v35, v34)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( v14 == -1072037845
                   || v14 == -1073741202
                   || v14 == -1073741435
                   || v14 == -1073741496
                   || (v36 = (unsigned int)(v14 + 1073741667), (unsigned int)v36 <= 0x23)
                   && (v37 = 0x800000041LL, _bittest64(&v37, v36))
                   || (unsigned int)(v14 + 1073741811) <= 0x15 && (v38 = 2097219, _bittest(&v38, v14 + 1073741811))
                   || v14 == -2147483626
                   || v14 == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            TxfHandleRecoveryError((__int64)v74, a1, 0x40u, v14, (__int64)v13);
          }
        }
      }
    }
    else if ( v10 == 1 && v23 == 22 )
    {
      Redo = TxfProcessTransactionSummaryRecord(v74, a1, ppvReadBuffer, &plsn1a);
      v50 = Redo;
      if ( Redo )
        goto LABEL_31;
    }
    else
    {
      Redo = TxfTransMgrSearchAddTrans(a1, (GUID *)ppvReadBuffer + 2, 0LL, 19, 0LL, &v55);
      v50 = Redo;
      if ( (Redo < 0 || !v55) && TxfRmInForcedRecovery(a1) )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfRecovery.c", 613, "Status", Redo);
        if ( Redo == -1073741801
          || (v24 = (unsigned int)(Redo + 1073741697), (unsigned int)v24 <= 0x22)
          && (v25 = 0x408000001LL, _bittest64(&v25, v24)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( Redo == -1072037845
               || Redo == -1073741202
               || Redo == -1073741435
               || Redo == -1073741496
               || (v26 = (unsigned int)(Redo + 1073741667), (unsigned int)v26 <= 0x23)
               && (v27 = 0x800000041LL, _bittest64(&v27, v26))
               || (unsigned int)(Redo + 1073741811) <= 0x15 && _bittest(&v9, Redo + 1073741811)
               || Redo == -2147483626
               || Redo == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        v22 = Redo;
        v21 = 256;
        goto LABEL_88;
      }
      if ( Redo )
      {
        v28 = 3146349;
        goto LABEL_192;
      }
      v29 = ((*((_WORD *)ppvReadBuffer + 36) & 2) << 24) | ((*((_WORD *)ppvReadBuffer + 36) & 1) << 24);
      if ( (*((_WORD *)ppvReadBuffer + 36) & 0x10) != 0 )
        _InterlockedOr((volatile signed __int32 *)&v55[1], 0x40000u);
      ClfsLsnNull((const CLFS_LSN *)v55[2].Data4);
      _InterlockedAnd((volatile signed __int32 *)&v55[1], 0xFCFFFFFF);
      _InterlockedOr((volatile signed __int32 *)&v55[1], v29);
      Redo = TxfTransDoNextRedo((int)v74, (int)ppvReadBuffer);
      v50 = Redo;
      if ( Redo < 0 && TxfRmInForcedRecovery(a1) )
      {
        if ( Redo == -1073741801
          || (v30 = (unsigned int)(Redo + 1073741697), (unsigned int)v30 <= 0x22)
          && (v31 = 0x408000001LL, _bittest64(&v31, v30)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( Redo == -1072037845
               || Redo == -1073741202
               || Redo == -1073741435
               || Redo == -1073741496
               || (v32 = (unsigned int)(Redo + 1073741667), (unsigned int)v32 <= 0x23)
               && (v33 = 0x800000041LL, _bittest64(&v33, v32))
               || (unsigned int)(Redo + 1073741811) <= 0x15 && _bittest(&v9, Redo + 1073741811)
               || Redo == -2147483626
               || Redo == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        else
        {
          DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfRecovery.c", 735, "Status", Redo);
        }
        Redo = TxfHandleRecoveryError((__int64)v74, a1, 0x1000u, Redo, (__int64)ppvReadBuffer);
        v50 = Redo;
      }
      if ( Redo < 0 )
      {
        v28 = 3146478;
        goto LABEL_192;
      }
      TxfDereferenceTransaction((__int64 *)&v55, 1);
    }
    v59 = plsn1a;
    if ( ((*(_WORD *)ppvReadBuffer - 4) & 0xFFF3) == 0 && *(_WORD *)ppvReadBuffer != 12 )
    {
      v17 = v60;
      if ( *((_QWORD *)ppvReadBuffer + 10) > v60 )
        v17 = *((_QWORD *)ppvReadBuffer + 10);
      v60 = v17;
    }
    v9 = 2097219;
LABEL_23:
    v74[107] |= 0x10u;
    NtfsPurgeFileRecordCache((__int64)v74);
    v74[1] |= 0x200u;
    peRecordType = 3;
    v15 = ClfsReadNextLogRecord(
            pvReadContext,
            &ppvReadBuffer,
            &pcbBuffer,
            &peRecordType,
            0LL,
            &plsnUndoNext,
            &plsnPrevious,
            &plsn1a);
    v50 = v15;
    v74[1] &= ~0x200u;
    v74[107] &= ~0x10u;
    if ( (int)(v15 + 0x80000000) >= 0 )
    {
      if ( v15 == -1073741807 )
        goto LABEL_29;
      if ( TxfRmInForcedRecovery(a1) )
      {
        if ( v15 == -1073741801
          || (v39 = (unsigned int)(v15 + 1073741697), (unsigned int)v39 <= 0x22)
          && (v40 = 0x408000001LL, _bittest64(&v40, v39)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v15 == -1072037845
               || v15 == -1073741202
               || v15 == -1073741435
               || v15 == -1073741496
               || (v41 = (unsigned int)(v15 + 1073741667), (unsigned int)v41 <= 0x23)
               && (v42 = 0x800000041LL, _bittest64(&v42, v41))
               || (unsigned int)(v15 + 1073741811) <= 0x15 && _bittest(&v9, v15 + 1073741811)
               || v15 == -2147483626
               || v15 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        else
        {
          DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfRecovery.c", 813, "Status", v15);
        }
        v15 = TxfHandleRecoveryError((__int64)v74, a1, 0x200u, v15, 0LL);
        v50 = v15;
      }
    }
    if ( v15 == -1073741807 )
      goto LABEL_29;
    if ( v15 < 0 )
      break;
    if ( !TxfValidateLogRecord((unsigned __int16 *)ppvReadBuffer, pcbBuffer) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190030, 0x300348u);
      Redo = -1072103376;
      v50 = -1072103376;
      v28 = 3146569;
      goto LABEL_192;
    }
  }
  Redo = v50;
  if ( NtfsStatusDebugFlags && v50 < 0xFFFFFFED && v50 != -1073741802 && v50 + 2147483643 > 1 && v50 != -1073741608 )
    NtfsStatusTraceAndDebugInternal(0LL, v50, 0x30033Fu);
  v28 = 3146560;
LABEL_192:
  TxfHardErrorFcn((__int64)v74, a1, Redo, v28);
LABEL_31:
  v16 = 0x800000041LL;
LABEL_193:
  v74[107] &= ~0x10u;
  if ( v55 )
    TxfDereferenceTransaction((__int64 *)&v55, 1);
  if ( pvReadContext )
  {
    NtfsPurgeFileRecordCache((__int64)v74);
    v74[1] |= 0x200u;
    ClfsTerminateReadLog(pvReadContext);
    v74[1] &= ~0x200u;
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 528));
    Redo = v50;
  }
  if ( Redo < 0 )
  {
    if ( Redo != -1072103419 )
      TxfHardErrorFcn((__int64)v74, a1, Redo, 0x300415u);
  }
  else
  {
    TxfUpdateHighestFlushedLsn(a1, &v59);
    v43 = TxfActOnAllDirtyFilesInRm((__int64)v74, a1, 6, 0LL, &v59, 0LL);
    if ( v43 < 0 && TxfRmInForcedRecovery(a1) )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfRecovery.c", 937, "Status", v43);
      if ( v43 == -1073741801
        || (v48 = (unsigned int)(v43 + 1073741697), (unsigned int)v48 <= 0x22)
        && (v49 = 0x408000001LL, _bittest64(&v49, v48)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v43 == -1072037845
             || v43 == -1073741202
             || v43 == -1073741435
             || v43 == -1073741496
             || (unsigned int)(v43 + 1073741667) <= 0x23 && _bittest64(&v16, v43 + 1073741667)
             || (unsigned int)(v43 + 1073741811) <= 0x15 && _bittest(&v9, v43 + 1073741811)
             || v43 == -2147483626
             || v43 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      v43 = TxfHandleRecoveryError((__int64)v74, a1, 0x400u, v43, 0LL);
    }
    if ( v43 < 0 )
    {
      TxfHardErrorFcn((__int64)v74, a1, v43, 0x3003B7u);
      v44 = v64;
    }
    else
    {
      v44 = v64;
      *v64 &= ~4u;
    }
    v45 = *v44;
    if ( v53 )
      v46 = v45 | 0x200;
    else
      v46 = v45 & 0xFFFFFDFF;
    *v44 = v46;
    TxfComputeTargetLsnsForCheckpoint(a1, 1, v70, v71);
    KeWaitForSingleObject(*(PVOID *)(a1 + 544), Executive, 0, 0, 0LL);
    if ( v60 > *(_QWORD *)(a1 + 536) )
      *(_QWORD *)(a1 + 536) = v60;
    KeReleaseMutex(*(PRKMUTEX *)(a1 + 544), 0);
    Redo = TxfTransMgrCheckpoint((__int64)v74, a1, v70, 0LL, (CLFS_LSN *)(a1 + 448), 0, 0LL, 0, 0, 0);
    if ( Redo < 0 )
    {
      if ( TxfRmInForcedRecovery(a1) )
        Redo = TxfHandleRecoveryError((__int64)v74, a1, 0x800u, Redo, 0LL);
    }
    *(_QWORD *)(a1 + 440) = v60;
    TxfDeleteLinks(a1, 0, 0, 0);
  }
  v74[3] &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v74, 0);
  return (unsigned int)Redo;
}
