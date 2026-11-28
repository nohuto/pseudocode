/*
 * XREFs of TxfAdvanceBaseLsn @ 0x1C0065A70
 * Callers:
 *     TxfCriticalRmWorkItem @ 0x1C01A51A0 (TxfCriticalRmWorkItem.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0spj_EtwWriteTransfer @ 0x1C0052D9C (McTemplateU0spj_EtwWriteTransfer.c)
 *     McTemplateU0spjpj_EtwWriteTransfer @ 0x1C005EE74 (McTemplateU0spjpj_EtwWriteTransfer.c)
 *     TxfHardErrorFcn @ 0x1C005F880 (TxfHardErrorFcn.c)
 *     TxfTryAbortTransaction @ 0x1C0060B4C (TxfTryAbortTransaction.c)
 *     McTemplateU0spjpjd_EtwWriteTransfer @ 0x1C0061154 (McTemplateU0spjpjd_EtwWriteTransfer.c)
 *     McTemplateU0sdpjd_EtwWriteTransfer @ 0x1C006564C (McTemplateU0sdpjd_EtwWriteTransfer.c)
 *     McTemplateU0spjdpj_EtwWriteTransfer @ 0x1C00658FC (McTemplateU0spjdpj_EtwWriteTransfer.c)
 *     TxfTransMgrCheckpoint @ 0x1C0190928 (TxfTransMgrCheckpoint.c)
 *     TxfDereferenceTransaction @ 0x1C0192A90 (TxfDereferenceTransaction.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C01AB088 (TxfActOnAllDirtyFilesInRm.c)
 */

__int64 __fastcall TxfAdvanceBaseLsn(__int64 a1, __int64 a2)
{
  NTSTATUS LogFileInformation; // eax
  unsigned int v6; // r9d
  int v7; // r8d
  __int64 v8; // rcx
  __int64 v9; // rcx
  const EVENT_DESCRIPTOR *v10; // rdx
  CLFS_LSN *v11; // rsi
  unsigned int v12; // r13d
  __int64 v13; // rdx
  __int64 v14; // r8
  CLFS_LSN *v15; // rsi
  CLFS_RECORD_INDEX idxRecord; // ecx
  unsigned int v17; // r9d
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // r8
  char v21; // r13
  __int64 v22; // rsi
  int v23; // eax
  __int64 v24; // rcx
  const EVENT_DESCRIPTOR *v25; // rdx
  unsigned int v26; // esi
  ULONG fFlags[2]; // [rsp+28h] [rbp-150h]
  char v28[8]; // [rsp+38h] [rbp-140h]
  __int16 v29; // [rsp+50h] [rbp-128h] BYREF
  unsigned int v30; // [rsp+54h] [rbp-124h]
  __int64 v31; // [rsp+58h] [rbp-120h] BYREF
  char v32; // [rsp+60h] [rbp-118h]
  NTSTATUS Reason; // [rsp+64h] [rbp-114h]
  unsigned int v34; // [rsp+68h] [rbp-110h]
  CLFS_LSN plsn1; // [rsp+70h] [rbp-108h] BYREF
  unsigned int v36; // [rsp+7Ch] [rbp-FCh]
  PKENLISTMENT Enlistment; // [rsp+80h] [rbp-F8h]
  ULONG pcbInfoBuffer; // [rsp+88h] [rbp-F0h] BYREF
  CLFS_LSN plsn2; // [rsp+90h] [rbp-E8h] BYREF
  CLFS_LSN *v40; // [rsp+98h] [rbp-E0h]
  CLFS_LSN *p_plsn1; // [rsp+A0h] [rbp-D8h]
  LARGE_INTEGER Interval; // [rsp+A8h] [rbp-D0h] BYREF
  __int64 v43; // [rsp+B0h] [rbp-C8h]
  CLFS_INFORMATION pinfoBuffer; // [rsp+C0h] [rbp-B8h] BYREF

  v43 = a2;
  v31 = 0LL;
  memset(&pinfoBuffer, 0, sizeof(pinfoBuffer));
  v29 = 0;
  plsn1.ullOffset = 0LL;
  plsn2.ullOffset = 0LL;
  pcbInfoBuffer = 120;
  v36 = 0;
  v34 = 0;
  p_plsn1 = 0LL;
  Reason = -1072037844;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 4, 4) != 2 )
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ClfsMgmtTailAdvanceFailure(*(CLFS_MGMT_CLIENT *)(a2 + 560), -1072103419);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 0x31417Eu);
    return 3222863877LL;
  }
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) != 0 )
  {
    McTemplateU0spj_EtwWriteTransfer(4LL, &txftrans_c16771, "TxfAdvanceBaseLsn", a2, a2 + 672);
  }
  while ( 1 )
  {
    while ( 1 )
    {
      plsn2 = *(CLFS_LSN *)(a2 + 576);
      if ( !(_BYTE)v29 )
      {
        KeWaitForSingleObject(*(PVOID *)(a2 + 184), Executive, 0, 0, 0LL);
        LOBYTE(v29) = 1;
      }
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      LogFileInformation = ClfsGetLogFileInformation(*(PLOG_FILE_OBJECT *)(a2 + 496), &pinfoBuffer, &pcbInfoBuffer);
      v30 = LogFileInformation;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( LogFileInformation < 0 )
      {
        v6 = 3228074;
        goto LABEL_11;
      }
      if ( ClfsLsnGreater(&pinfoBuffer.BaseLsn, &plsn2) )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) != 0 )
        {
          McTemplateU0spj_EtwWriteTransfer(v8, &txftrans_c16823, "TxfAdvanceBaseLsn", a2, a2 + 672);
        }
        v30 = 0;
        goto LABEL_103;
      }
      if ( *(_QWORD *)(a2 + 168) == a2 + 168 )
      {
        ExAcquireFastMutex(*(PFAST_MUTEX *)(a2 + 472));
        plsn1.ullOffset = _InterlockedCompareExchange64(
                            (volatile signed __int64 *)(a2 + 464),
                            NtfsLarge0.QuadPart,
                            NtfsLarge0.QuadPart);
        ExReleaseFastMutex(*(PFAST_MUTEX *)(a2 + 472));
        v40 = 0LL;
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) != 0 )
        {
          v10 = (const EVENT_DESCRIPTOR *)&txftrans_c16871;
          goto LABEL_24;
        }
        goto LABEL_54;
      }
      v11 = (CLFS_LSN *)(*(_QWORD *)(a2 + 176) - 120LL);
      v40 = v11;
      plsn1 = v11[4];
      if ( ClfsLsnGreater(&plsn1, &plsn2) )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) != 0 )
        {
          v10 = (const EVENT_DESCRIPTOR *)&txftrans_c16889;
LABEL_24:
          McTemplateU0spj_EtwWriteTransfer(v9, v10, "TxfAdvanceBaseLsn", a2, a2 + 672);
        }
LABEL_54:
        if ( v31 )
          TxfDereferenceTransaction(&v31, 0LL);
        if ( (_BYTE)v29 )
        {
          KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
          LOBYTE(v29) = 0;
        }
        if ( ClfsLsnGreater(&plsn1, &pinfoBuffer.BaseLsn) )
        {
          HIBYTE(v29) = 1;
          _InterlockedAnd((volatile signed __int32 *)(a2 + 136), 0xFFFDFFFF);
          if ( ClfsLsnGreater(&plsn1, (const CLFS_LSN *)(a2 + 408)) )
          {
            do
            {
              v30 = TxfActOnAllDirtyFilesInRm(a1, a2, 0LL, (__int64)&v31);
              if ( v30 == -30 )
              {
                v21 = 1;
                v32 = 1;
                if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
                  && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) != 0 )
                {
                  *(_DWORD *)v28 = -30;
                  McTemplateU0spjpjd_EtwWriteTransfer(
                    a2 + 672,
                    &txftrans_c17270,
                    "TxfAdvanceBaseLsn",
                    a2,
                    a2 + 672,
                    v31,
                    v31 + 256,
                    *(_QWORD *)v28);
                }
                TxfTryAbortTransaction(a1, a2, v31, 0, 0);
                while ( v21 )
                {
                  v22 = v31;
                  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v31 + 24) + 80LL), 1u);
                  v23 = *(_DWORD *)(v22 + 16);
                  if ( (v23 & 0x2000) != 0 )
                  {
                    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v22 + 24) + 80LL));
                    v21 = 0;
                    v32 = 0;
                  }
                  else
                  {
                    if ( (v23 & 1) == 0 || (v23 & 8) != 0 )
                    {
                      _InterlockedOr((volatile signed __int32 *)(v22 + 16), 0x200000u);
                      Reason = *(_DWORD *)(v31 + 432);
                      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v22 + 24) + 80LL));
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x3143EFu);
                      v30 = -1073741670;
                      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
                        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) != 0 )
                      {
                        v25 = (const EVENT_DESCRIPTOR *)&txftrans_c17393;
LABEL_80:
                        McTemplateU0spj_EtwWriteTransfer(v24, v25, "TxfAdvanceBaseLsn", a2, a2 + 672);
                      }
LABEL_81:
                      HIBYTE(v29) = 0;
                      break;
                    }
                    if ( (v23 & 0x100000) != 0 )
                    {
                      if ( (*(_DWORD *)(a2 + 128) & 0x40000) != 0 )
                      {
                        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v22 + 24) + 80LL));
                        v17 = 3228593;
                        goto LABEL_50;
                      }
                      _InterlockedOr((volatile signed __int32 *)(v22 + 16), 0x200000u);
                      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v22 + 24) + 80LL));
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 0xC01A002C, 0x3143C6u);
                      v30 = -1072037844;
                      Reason = -1072037844;
                      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
                        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) != 0 )
                      {
                        v25 = (const EVENT_DESCRIPTOR *)&txftrans_c17353;
                        goto LABEL_80;
                      }
                      goto LABEL_81;
                    }
                    Enlistment = *(PKENLISTMENT *)(v22 + 240);
                    ObfReferenceObject(Enlistment);
                    _InterlockedOr((volatile signed __int32 *)(v22 + 16), 0x100000u);
                    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v22 + 24) + 80LL));
                    TmRequestOutcomeEnlistment(Enlistment, 0LL);
                  }
                }
                TxfDereferenceTransaction(&v31, 0LL);
              }
            }
            while ( v30 == -30 );
            p_plsn1 = &plsn1;
          }
        }
        if ( HIBYTE(v29) )
        {
          KeWaitForSingleObject(*(PVOID *)(a2 + 184), Executive, 0, 0, 0LL);
          LOBYTE(v29) = 1;
          LogFileInformation = TxfTransMgrCheckpoint(
                                 a1,
                                 0LL,
                                 *(_DWORD *)(a2 + 504) != 0 ? 4 : 0,
                                 (__int64)&v29,
                                 1,
                                 0,
                                 0);
          v30 = LogFileInformation;
          if ( LogFileInformation )
          {
            v6 = 3228745;
LABEL_11:
            v7 = LogFileInformation;
LABEL_12:
            TxfHardErrorFcn(a1, a2, v7, v6);
            goto LABEL_103;
          }
        }
        else
        {
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) != 0 )
          {
            McTemplateU0sdpjd_EtwWriteTransfer(a2 + 672, v19, v20, Reason, a2, a2 + 672, v30);
          }
          NtfsPurgeFileRecordCache(a1);
          *(_DWORD *)(a1 + 4) |= 0x200u;
          ClfsMgmtTailAdvanceFailure(*(CLFS_MGMT_CLIENT *)(a2 + 560), Reason);
          *(_DWORD *)(a1 + 4) &= ~0x200u;
        }
        _InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 256), v36);
        goto LABEL_103;
      }
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spjpj_EtwWriteTransfer(a2 + 672, &txftrans_c16912, "TxfAdvanceBaseLsn", a2, a2 + 672, v11, &v11[32]);
      }
      if ( (CLFS_LSN *)v31 != v11 )
      {
        if ( v31 )
        {
          TxfDereferenceTransaction(&v31, 0LL);
          v34 = 0;
          _InterlockedAnd((volatile signed __int32 *)(a2 + 136), 0xFF7FFFFF);
          v11 = v40;
        }
        v31 = (__int64)v11;
        ExAcquireResourceExclusiveLite((PERESOURCE)(v11[3].ullOffset + 80), 1u);
        ++v11->offset.cidContainer;
        ExReleaseResourceLite((PERESOURCE)(v11[3].ullOffset + 80));
      }
      KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
      LOBYTE(v29) = 0;
      v12 = TxfTryAbortTransaction(a1, a2, (__int64)v11, 0, 0);
      v30 = v12;
      KeWaitForSingleObject(*(PVOID *)(a2 + 184), Executive, 0, 0, 0LL);
      LOBYTE(v29) = 1;
      if ( v11 == (CLFS_LSN *)(*(_QWORD *)(a2 + 176) - 120LL) )
        break;
      v34 = 0;
      _InterlockedAnd((volatile signed __int32 *)(a2 + 136), 0xFF7FFFFF);
      ++v36;
      TxfDereferenceTransaction(&v31, 0LL);
    }
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) != 0 )
    {
      fFlags[0] = v12;
      McTemplateU0spjdpj_EtwWriteTransfer(a2 + 672, v13, v14, a2, a2 + 672, *(_QWORD *)fFlags, v11, &v11[32]);
    }
    v8 = 4LL;
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 4, 4) != 2 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(4LL, &txftrans_c17006, "TxfAdvanceBaseLsn", a2, a2 + 672);
      }
      goto LABEL_103;
    }
    v15 = v40;
    ExAcquireResourceExclusiveLite((PERESOURCE)(v40[3].ullOffset + 80), 1u);
    idxRecord = v15[2].offset.idxRecord;
    if ( (idxRecord & 9) == 1 )
      break;
    Interval.QuadPart = 0LL;
    ExReleaseResourceLite((PERESOURCE)(v15[3].ullOffset + 80));
    _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x800000u);
    if ( v34 > 4 )
    {
      v6 = 3228408;
      v7 = v30;
      goto LABEL_12;
    }
    v26 = ++v34;
    KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
    LOBYTE(v29) = 0;
    Interval.QuadPart = -20000000LL * v26;
    KeDelayExecutionThread(0, 0, &Interval);
LABEL_47:
    KeWaitForSingleObject(*(PVOID *)(a2 + 184), Executive, 0, 0, 0LL);
    LOBYTE(v29) = 1;
  }
  if ( (idxRecord & 0x100000) == 0 )
  {
    Enlistment = (PKENLISTMENT)v15[30].ullOffset;
    ObfReferenceObject(Enlistment);
    _InterlockedOr((volatile signed __int32 *)&v15[2], 0x100000u);
    ExReleaseResourceLite((PERESOURCE)(v15[3].ullOffset + 80));
    KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
    LOBYTE(v29) = 0;
    TmRequestOutcomeEnlistment(Enlistment, 0LL);
    ObfDereferenceObject(Enlistment);
    goto LABEL_47;
  }
  if ( (*(_DWORD *)(a2 + 128) & 0x40000) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(v31 + 16), 0x200000u);
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v31 + 24) + 80LL));
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) != 0 )
    {
      McTemplateU0spj_EtwWriteTransfer(v18, &txftrans_c17106, "TxfAdvanceBaseLsn", a2, a2 + 672);
    }
    goto LABEL_54;
  }
  ExReleaseResourceLite((PERESOURCE)(v15[3].ullOffset + 80));
  v17 = 3228355;
LABEL_50:
  TxfHardErrorFcn(a1, a2, v30, v17);
LABEL_103:
  _InterlockedAnd((volatile signed __int32 *)(a2 + 136), 0xFF7FFFFF);
  if ( v31 )
    TxfDereferenceTransaction(&v31, 0LL);
  if ( (_BYTE)v29 )
    KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) != 0 )
  {
    McTemplateU0spj_EtwWriteTransfer(v8, &txftrans_c17554, "TxfAdvanceBaseLsn", a2, a2 + 672);
  }
  return v30;
}
