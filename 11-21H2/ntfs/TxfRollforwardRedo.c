/*
 * XREFs of TxfRollforwardRedo @ 0x1C01B67A4
 * Callers:
 *     TxfInitializeVolume @ 0x1C018ED04 (TxfInitializeVolume.c)
 *     TxfFsctlRollforwardRedo @ 0x1C0272104 (TxfFsctlRollforwardRedo.c)
 * Callees:
 *     NtfsExceptionFilter @ 0x1C00063F0 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00066F4 (NtfsProcessException.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000BE20 (NtfsCleanupIrpContext.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     TxfUpdateHighestFlushedLsn @ 0x1C00352D0 (TxfUpdateHighestFlushedLsn.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     TxfHardErrorFcn @ 0x1C005F880 (TxfHardErrorFcn.c)
 *     TxfRmInForcedRecovery @ 0x1C0060470 (TxfRmInForcedRecovery.c)
 *     TxfHandleRecoveryError @ 0x1C00629B4 (TxfHandleRecoveryError.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0188D9C (NtfsCheckpointForLogFileFull.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C0190310 (TxfUpdateTopsMetadataStream.c)
 *     TxfTransMgrCheckpoint @ 0x1C0190928 (TxfTransMgrCheckpoint.c)
 *     TxfDereferenceTransaction @ 0x1C0192A90 (TxfDereferenceTransaction.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C0192C90 (TxfTransMgrSearchAddTrans.c)
 *     TxfDeleteLinks @ 0x1C01A483C (TxfDeleteLinks.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C01AB088 (TxfActOnAllDirtyFilesInRm.c)
 *     TxfComputeTargetLsnsForCheckpoint @ 0x1C01AC814 (TxfComputeTargetLsnsForCheckpoint.c)
 *     TxfValidateLogRecord @ 0x1C01ACAB8 (TxfValidateLogRecord.c)
 *     TxfCreateIrpContextForRecovery @ 0x1C01B7AA4 (TxfCreateIrpContextForRecovery.c)
 *     TxfProcessTransactionSummaryRecord @ 0x1C0275B54 (TxfProcessTransactionSummaryRecord.c)
 *     TxfTransDoNextRedo @ 0x1C0289CB8 (TxfTransDoNextRedo.c)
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
  __int64 v19; // rcx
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
  unsigned int v44; // eax
  unsigned int v45; // eax
  unsigned __int64 v47; // rax
  __int64 v48; // rcx
  unsigned int v49; // [rsp+90h] [rbp-3A8h]
  CLS_RECORD_TYPE peRecordType; // [rsp+94h] [rbp-3A4h] BYREF
  char v51; // [rsp+95h] [rbp-3A3h]
  char v52; // [rsp+96h] [rbp-3A2h]
  PVOID ppvReadBuffer; // [rsp+98h] [rbp-3A0h] BYREF
  GUID *v54; // [rsp+A0h] [rbp-398h] BYREF
  ULONG pcbBuffer; // [rsp+A8h] [rbp-390h] BYREF
  CLFS_LSN plsn1a; // [rsp+B0h] [rbp-388h] BYREF
  PVOID pvReadContext; // [rsp+C0h] [rbp-378h] BYREF
  CLFS_LSN v58; // [rsp+C8h] [rbp-370h] BYREF
  __int64 v59; // [rsp+D0h] [rbp-368h]
  CLFS_LSN plsnFirst; // [rsp+D8h] [rbp-360h] BYREF
  int *v61; // [rsp+E0h] [rbp-358h]
  __int64 v62; // [rsp+E8h] [rbp-350h]
  CLFS_LSN plsnUndoNext; // [rsp+F0h] [rbp-348h] BYREF
  CLFS_LSN *plsn2; // [rsp+F8h] [rbp-340h]
  _QWORD *v65; // [rsp+100h] [rbp-338h]
  CLFS_LSN plsnPrevious; // [rsp+108h] [rbp-330h] BYREF
  CLFS_LSN v67[3]; // [rsp+110h] [rbp-328h] BYREF
  __int64 v68; // [rsp+128h] [rbp-310h]
  __int64 v69; // [rsp+130h] [rbp-308h]
  CLFS_LSN v70[2]; // [rsp+138h] [rbp-300h] BYREF
  _OWORD v71[2]; // [rsp+148h] [rbp-2F0h] BYREF
  __int64 v72; // [rsp+168h] [rbp-2D0h]
  int v73[160]; // [rsp+170h] [rbp-2C8h] BYREF

  v65 = a3;
  plsn2 = plsn1;
  v68 = a1;
  v62 = a1;
  v69 = a1;
  v67[1].ullOffset = (ULONGLONG)plsn1;
  v67[2].ullOffset = (ULONGLONG)a3;
  memset(v71, 0, sizeof(v71));
  v72 = 0LL;
  memset(v73, 0, sizeof(v73));
  v61 = v73;
  pvReadContext = 0LL;
  ppvReadBuffer = 0LL;
  pcbBuffer = 0;
  plsnFirst.ullOffset = CLFS_LSN_NULL_EXT;
  plsnUndoNext.ullOffset = CLFS_LSN_NULL_EXT;
  plsnPrevious.ullOffset = CLFS_LSN_NULL_EXT;
  plsn1a.ullOffset = CLFS_LSN_NULL_EXT;
  v67[0].ullOffset = CLFS_LSN_NULL_EXT;
  v70[0].ullOffset = CLFS_LSN_NULL_EXT;
  v58.ullOffset = CLFS_LSN_NULL_EXT;
  peRecordType = 0;
  v54 = 0LL;
  v52 = 0;
  v51 = 0;
  v59 = 0LL;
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
  IrpContextForRecovery = TxfCreateIrpContextForRecovery(a1, v73, v71);
  if ( plsn1 || a3 )
  {
    if ( IrpContextForRecovery == -1073741432 )
      NtfsCheckpointForLogFileFull((__int64)v73);
    NtfsAcquireExclusiveScbEx(v73, *(_QWORD *)(a1 + 288), 0);
    TxfUpdateTopsMetadataStream(
      (__int64)v73,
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
    NtfsCheckpointCurrentTransaction((__int64)v73);
    NtfsCleanupIrpContext((__int64)v73, 0);
    IrpContextForRecovery = 0;
    *(_DWORD *)(*(_QWORD *)&v73[34] + 20LL) = 0;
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
    v51 = 1;
  }
  v73[105] |= 0x10u;
  NtfsPurgeFileRecordCache((__int64)v73);
  v73[1] |= 0x200u;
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
  v49 = Redo;
  v73[1] &= ~0x200u;
  v73[105] &= ~0x10u;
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
          Redo = TxfHandleRecoveryError((__int64)v73, a1, 2u, Redo, 0LL);
          v49 = Redo;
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
  if ( !TxfValidateLogRecord((__int16 *)ppvReadBuffer, pcbBuffer) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190030, 0x3001A7u);
    Redo = -1072103376;
    v49 = -1072103376;
    v20 = 3146152;
LABEL_74:
    TxfHardErrorFcn((__int64)v73, a1, Redo, v20);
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
    if ( v51 )
    {
      v51 = 0;
      goto LABEL_23;
    }
    if ( plsn2 && ClfsLsnGreater(&plsn1a, plsn2)
      || (v10 = *(_WORD *)ppvReadBuffer, ((*(_WORD *)ppvReadBuffer - 4) & 0xFFF3) == 0)
      && v10 != 12
      && v65
      && *((_QWORD *)ppvReadBuffer + 10) > *v65 )
    {
      if ( ClfsLsnLess(&v58, (const CLFS_LSN *)(a1 + 432)) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3001DEu);
        Redo = -1073741811;
        v49 = -1073741811;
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
      if ( v59 < *(_QWORD *)(a1 + 440) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3001ECu);
        Redo = -1073741811;
        v49 = -1073741811;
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
      if ( ClfsLsnLess(&v58, (const CLFS_LSN *)(a1 + 408)) && TxfRmInForcedRecovery(a1) )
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
        TxfHandleRecoveryError((__int64)v73, a1, v21, v22, (__int64)ppvReadBuffer);
        goto LABEL_23;
      }
      v52 = 1;
      *(CLFS_LSN *)(a1 + 456) = v58;
LABEL_29:
      Redo = 0;
LABEL_30:
      v49 = Redo;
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
        v14 = TxfActOnAllDirtyFilesInRm((__int64)v73, a1, 6, (CLFS_LSN *)ppvReadBuffer + 10, 0LL, 0LL);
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
            TxfHandleRecoveryError((__int64)v73, a1, 0x40u, v14, (__int64)v13);
          }
        }
      }
    }
    else if ( v10 == 1 && v23 == 22 )
    {
      Redo = TxfProcessTransactionSummaryRecord(v73, a1, ppvReadBuffer, &plsn1a);
      v49 = Redo;
      if ( Redo )
        goto LABEL_31;
    }
    else
    {
      Redo = TxfTransMgrSearchAddTrans(a1, (GUID *)ppvReadBuffer + 2, 0LL, 19, 0LL, &v54);
      v49 = Redo;
      if ( (Redo < 0 || !v54) && TxfRmInForcedRecovery(a1) )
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
        _InterlockedOr((volatile signed __int32 *)&v54[1], 0x40000u);
      ClfsLsnNull((const CLFS_LSN *)v54[2].Data4);
      _InterlockedAnd((volatile signed __int32 *)&v54[1], 0xFCFFFFFF);
      _InterlockedOr((volatile signed __int32 *)&v54[1], v29);
      Redo = TxfTransDoNextRedo((int)v73, (int)ppvReadBuffer);
      v49 = Redo;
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
        Redo = TxfHandleRecoveryError((__int64)v73, a1, 0x1000u, Redo, (__int64)ppvReadBuffer);
        v49 = Redo;
      }
      if ( Redo < 0 )
      {
        v28 = 3146478;
        goto LABEL_192;
      }
      TxfDereferenceTransaction((__int64 *)&v54, 1);
    }
    v58 = plsn1a;
    if ( ((*(_WORD *)ppvReadBuffer - 4) & 0xFFF3) == 0 && *(_WORD *)ppvReadBuffer != 12 )
    {
      v17 = v59;
      if ( *((_QWORD *)ppvReadBuffer + 10) > v59 )
        v17 = *((_QWORD *)ppvReadBuffer + 10);
      v59 = v17;
    }
    v9 = 2097219;
LABEL_23:
    v73[105] |= 0x10u;
    NtfsPurgeFileRecordCache((__int64)v73);
    v73[1] |= 0x200u;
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
    v49 = v15;
    v73[1] &= ~0x200u;
    v73[105] &= ~0x10u;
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
        v15 = TxfHandleRecoveryError((__int64)v73, a1, 0x200u, v15, 0LL);
        v49 = v15;
      }
    }
    if ( v15 == -1073741807 )
      goto LABEL_29;
    if ( v15 < 0 )
      break;
    if ( !TxfValidateLogRecord((__int16 *)ppvReadBuffer, pcbBuffer) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190030, 0x300348u);
      Redo = -1072103376;
      v49 = -1072103376;
      v28 = 3146569;
      goto LABEL_192;
    }
  }
  Redo = v49;
  if ( NtfsStatusDebugFlags && v49 < 0xFFFFFFED && v49 != -1073741802 && v49 + 2147483643 > 1 && v49 != -1073741608 )
    NtfsStatusTraceAndDebugInternal(0LL, v49, 0x30033Fu);
  v28 = 3146560;
LABEL_192:
  TxfHardErrorFcn((__int64)v73, a1, Redo, v28);
LABEL_31:
  v16 = 0x800000041LL;
LABEL_193:
  v73[105] &= ~0x10u;
  if ( v54 )
    TxfDereferenceTransaction((__int64 *)&v54, 1);
  if ( pvReadContext )
  {
    NtfsPurgeFileRecordCache((__int64)v73);
    v73[1] |= 0x200u;
    ClfsTerminateReadLog(pvReadContext);
    v73[1] &= ~0x200u;
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 528));
    Redo = v49;
  }
  if ( Redo < 0 )
  {
    if ( Redo != -1072103419 )
      TxfHardErrorFcn((__int64)v73, a1, Redo, 0x300415u);
  }
  else
  {
    TxfUpdateHighestFlushedLsn(a1, &v58);
    v43 = TxfActOnAllDirtyFilesInRm((__int64)v73, a1, 6, 0LL, &v58, 0LL);
    if ( v43 < 0 && TxfRmInForcedRecovery(a1) )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfRecovery.c", 937, "Status", v43);
      if ( v43 == -1073741801
        || (v47 = (unsigned int)(v43 + 1073741697), (unsigned int)v47 <= 0x22)
        && (v48 = 0x408000001LL, _bittest64(&v48, v47)) )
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
      v43 = TxfHandleRecoveryError((__int64)v73, a1, 0x400u, v43, 0LL);
    }
    if ( v43 < 0 )
    {
      TxfHardErrorFcn((__int64)v73, a1, v43, 0x3003B7u);
      v44 = *(_DWORD *)(v68 + 128);
    }
    else
    {
      v44 = *(_DWORD *)(a1 + 128) & 0xFFFFFFFB;
    }
    if ( v52 )
      v45 = v44 | 0x200;
    else
      v45 = v44 & 0xFFFFFDFF;
    *(_DWORD *)(v69 + 128) = v45;
    TxfComputeTargetLsnsForCheckpoint(a1, 1, v67, v70);
    KeWaitForSingleObject(*(PVOID *)(a1 + 544), Executive, 0, 0, 0LL);
    if ( v59 > *(_QWORD *)(a1 + 536) )
      *(_QWORD *)(a1 + 536) = v59;
    KeReleaseMutex(*(PRKMUTEX *)(a1 + 544), 0);
    Redo = TxfTransMgrCheckpoint((__int64)v73, a1, v67, 0LL, (CLFS_LSN *)(a1 + 448), 0, 0LL, 0, 0, 0);
    if ( Redo < 0 )
    {
      if ( TxfRmInForcedRecovery(a1) )
        Redo = TxfHandleRecoveryError((__int64)v73, a1, 0x800u, Redo, 0LL);
    }
    *(_QWORD *)(a1 + 440) = v59;
    TxfDeleteLinks(a1, 0, 0, 0);
  }
  v73[3] &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v73, 0);
  return (unsigned int)Redo;
}
