/*
 * XREFs of TxfAdvanceBaseLsn @ 0x1C0068D9C
 * Callers:
 *     TxfCriticalRmWorkItem @ 0x1C01ABF00 (TxfCriticalRmWorkItem.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C000C500 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     McTemplateU0spj_EtwWriteTransfer @ 0x1C005584C (McTemplateU0spj_EtwWriteTransfer.c)
 *     McTemplateU0spjpj_EtwWriteTransfer @ 0x1C0062208 (McTemplateU0spjpj_EtwWriteTransfer.c)
 *     TxfHardErrorFcn @ 0x1C0062C30 (TxfHardErrorFcn.c)
 *     TxfTryAbortTransaction @ 0x1C0063EE8 (TxfTryAbortTransaction.c)
 *     McTemplateU0spjpjd_EtwWriteTransfer @ 0x1C00644DC (McTemplateU0spjpjd_EtwWriteTransfer.c)
 *     McTemplateU0sdpjd_EtwWriteTransfer @ 0x1C0068970 (McTemplateU0sdpjd_EtwWriteTransfer.c)
 *     McTemplateU0spjdpj_EtwWriteTransfer @ 0x1C0068C20 (McTemplateU0spjdpj_EtwWriteTransfer.c)
 *     TxfDereferenceTransaction @ 0x1C019D3A4 (TxfDereferenceTransaction.c)
 *     TxfTransMgrCheckpoint @ 0x1C01A612C (TxfTransMgrCheckpoint.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C01B4064 (TxfActOnAllDirtyFilesInRm.c)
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
  BOOLEAN v12; // al
  unsigned int v13; // r12d
  __int64 v14; // rdx
  __int64 v15; // r8
  CLFS_LSN *v16; // r12
  CLFS_RECORD_INDEX idxRecord; // ecx
  unsigned int v18; // r9d
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // r8
  char v22; // r12
  __int64 v23; // rsi
  int v24; // ecx
  __int64 v25; // rcx
  const EVENT_DESCRIPTOR *v26; // rdx
  unsigned int v27; // esi
  ULONG fFlags[2]; // [rsp+28h] [rbp-150h]
  char v29[8]; // [rsp+38h] [rbp-140h]
  __int16 v30; // [rsp+50h] [rbp-128h] BYREF
  unsigned int v31; // [rsp+54h] [rbp-124h]
  __int64 v32; // [rsp+58h] [rbp-120h] BYREF
  char v33; // [rsp+60h] [rbp-118h]
  NTSTATUS Reason; // [rsp+64h] [rbp-114h]
  unsigned int v35; // [rsp+68h] [rbp-110h]
  CLFS_LSN plsn1; // [rsp+70h] [rbp-108h] BYREF
  unsigned int v37; // [rsp+7Ch] [rbp-FCh]
  PKENLISTMENT Enlistment; // [rsp+80h] [rbp-F8h]
  ULONG pcbInfoBuffer; // [rsp+88h] [rbp-F0h] BYREF
  CLFS_LSN plsn2; // [rsp+90h] [rbp-E8h] BYREF
  CLFS_LSN *v41; // [rsp+98h] [rbp-E0h]
  CLFS_LSN *p_plsn1; // [rsp+A0h] [rbp-D8h]
  LARGE_INTEGER Interval; // [rsp+A8h] [rbp-D0h] BYREF
  __int64 v44; // [rsp+B0h] [rbp-C8h]
  CLFS_INFORMATION pinfoBuffer; // [rsp+C0h] [rbp-B8h] BYREF

  v44 = a2;
  v32 = 0LL;
  memset(&pinfoBuffer, 0, sizeof(pinfoBuffer));
  v30 = 0;
  plsn1.ullOffset = 0LL;
  plsn2.ullOffset = 0LL;
  pcbInfoBuffer = 120;
  v37 = 0;
  v35 = 0;
  p_plsn1 = 0LL;
  Reason = -1072037844;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 4, 4) != 2 )
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ClfsMgmtTailAdvanceFailure(*(CLFS_MGMT_CLIENT *)(a2 + 560), -1072103419);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 0x31417Bu);
    return 3222863877LL;
  }
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x8000000) != 0 )
  {
    McTemplateU0spj_EtwWriteTransfer(4LL, &txftrans_c16768, "TxfAdvanceBaseLsn", a2, a2 + 672);
  }
  while ( 1 )
  {
    while ( 1 )
    {
      plsn2 = *(CLFS_LSN *)(a2 + 576);
      if ( !(_BYTE)v30 )
      {
        KeWaitForSingleObject(*(PVOID *)(a2 + 184), Executive, 0, 0, 0LL);
        LOBYTE(v30) = 1;
      }
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      LogFileInformation = ClfsGetLogFileInformation(*(PLOG_FILE_OBJECT *)(a2 + 496), &pinfoBuffer, &pcbInfoBuffer);
      v31 = LogFileInformation;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( LogFileInformation < 0 )
      {
        v6 = 3228071;
        goto LABEL_13;
      }
      if ( ClfsLsnGreater(&pinfoBuffer.BaseLsn, &plsn2) )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x8000000) != 0 )
        {
          McTemplateU0spj_EtwWriteTransfer(v8, &txftrans_c16820, "TxfAdvanceBaseLsn", a2, a2 + 672);
        }
        v31 = 0;
        goto LABEL_102;
      }
      if ( *(_QWORD *)(a2 + 168) == a2 + 168 )
      {
        ExAcquireFastMutex(*(PFAST_MUTEX *)(a2 + 472));
        plsn1.ullOffset = _InterlockedCompareExchange64(
                            (volatile signed __int64 *)(a2 + 464),
                            NtfsLarge0.QuadPart,
                            NtfsLarge0.QuadPart);
        ExReleaseFastMutex(*(PFAST_MUTEX *)(a2 + 472));
        v41 = 0LL;
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x8000000) != 0 )
        {
          v10 = (const EVENT_DESCRIPTOR *)&txftrans_c16868;
          goto LABEL_24;
        }
        goto LABEL_54;
      }
      v11 = (CLFS_LSN *)(*(_QWORD *)(a2 + 176) - 120LL);
      v41 = v11;
      plsn1 = v11[4];
      v12 = ClfsLsnGreater(&plsn1, &plsn2);
      v9 = *(_DWORD *)(a1 + 16) & 0x100000;
      if ( v12 )
      {
        if ( !(_DWORD)v9 && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x8000000) != 0 )
        {
          v10 = (const EVENT_DESCRIPTOR *)&txftrans_c16886;
LABEL_24:
          McTemplateU0spj_EtwWriteTransfer(v9, v10, "TxfAdvanceBaseLsn", a2, a2 + 672);
        }
LABEL_54:
        if ( v32 )
          TxfDereferenceTransaction(&v32, 0LL);
        if ( (_BYTE)v30 )
        {
          KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
          LOBYTE(v30) = 0;
        }
        if ( ClfsLsnGreater(&plsn1, &pinfoBuffer.BaseLsn) )
        {
          HIBYTE(v30) = 1;
          _InterlockedAnd((volatile signed __int32 *)(a2 + 136), 0xFFFDFFFF);
          if ( ClfsLsnGreater(&plsn1, (const CLFS_LSN *)(a2 + 408)) )
          {
            do
            {
              v31 = TxfActOnAllDirtyFilesInRm(a1, a2, 0LL, (__int64)&v32);
              if ( v31 == -30 )
              {
                v22 = 1;
                v33 = 1;
                if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
                  && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x8000000) != 0 )
                {
                  *(_DWORD *)v29 = -30;
                  McTemplateU0spjpjd_EtwWriteTransfer(
                    a2 + 672,
                    &txftrans_c17267,
                    "TxfAdvanceBaseLsn",
                    a2,
                    a2 + 672,
                    v32,
                    v32 + 256,
                    *(_QWORD *)v29);
                }
                TxfTryAbortTransaction(a1, a2, (_QWORD *)v32, 0, 0);
                while ( v22 )
                {
                  v23 = v32;
                  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v32 + 24) + 80LL), 1u);
                  v24 = *(_DWORD *)(v23 + 16);
                  if ( (v24 & 0x2000) != 0 )
                  {
                    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v23 + 24) + 80LL));
                    v22 = 0;
                    v33 = 0;
                  }
                  else
                  {
                    if ( (v24 & 9) != 1 )
                    {
                      _InterlockedOr((volatile signed __int32 *)(v23 + 16), 0x200000u);
                      Reason = *(_DWORD *)(v32 + 432);
                      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v23 + 24) + 80LL));
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x3143ECu);
                      v31 = -1073741670;
                      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
                        && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x8000000) != 0 )
                      {
                        v26 = (const EVENT_DESCRIPTOR *)&txftrans_c17390;
LABEL_79:
                        McTemplateU0spj_EtwWriteTransfer(v25, v26, "TxfAdvanceBaseLsn", a2, a2 + 672);
                      }
LABEL_80:
                      HIBYTE(v30) = 0;
                      break;
                    }
                    if ( (v24 & 0x100000) != 0 )
                    {
                      if ( (*(_DWORD *)(a2 + 128) & 0x40000) != 0 )
                      {
                        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v23 + 24) + 80LL));
                        v18 = 3228590;
                        goto LABEL_50;
                      }
                      _InterlockedOr((volatile signed __int32 *)(v23 + 16), 0x200000u);
                      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v23 + 24) + 80LL));
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 0xC01A002C, 0x3143C3u);
                      v31 = -1072037844;
                      Reason = -1072037844;
                      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
                        && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x8000000) != 0 )
                      {
                        v26 = (const EVENT_DESCRIPTOR *)&txftrans_c17350;
                        goto LABEL_79;
                      }
                      goto LABEL_80;
                    }
                    Enlistment = *(PKENLISTMENT *)(v23 + 240);
                    ObfReferenceObject(Enlistment);
                    _InterlockedOr((volatile signed __int32 *)(v23 + 16), 0x100000u);
                    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v23 + 24) + 80LL));
                    TmRequestOutcomeEnlistment(Enlistment, 0LL);
                  }
                }
                TxfDereferenceTransaction(&v32, 0LL);
              }
            }
            while ( v31 == -30 );
            p_plsn1 = &plsn1;
          }
        }
        if ( HIBYTE(v30) )
        {
          KeWaitForSingleObject(*(PVOID *)(a2 + 184), Executive, 0, 0, 0LL);
          LOBYTE(v30) = 1;
          LogFileInformation = TxfTransMgrCheckpoint(
                                 a1,
                                 0LL,
                                 *(_DWORD *)(a2 + 504) != 0 ? 4 : 0,
                                 (__int64)&v30,
                                 1,
                                 0,
                                 0);
          v31 = LogFileInformation;
          if ( LogFileInformation )
          {
            v6 = 3228742;
LABEL_13:
            v7 = LogFileInformation;
LABEL_14:
            TxfHardErrorFcn(a1, a2, v7, v6);
            goto LABEL_102;
          }
        }
        else
        {
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x8000000) != 0 )
          {
            McTemplateU0sdpjd_EtwWriteTransfer(a2 + 672, v20, v21, Reason, a2, a2 + 672, v31);
          }
          NtfsPurgeFileRecordCache(a1);
          *(_DWORD *)(a1 + 4) |= 0x200u;
          ClfsMgmtTailAdvanceFailure(*(CLFS_MGMT_CLIENT *)(a2 + 560), Reason);
          *(_DWORD *)(a1 + 4) &= ~0x200u;
        }
        _InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 256), v37);
        goto LABEL_102;
      }
      if ( !(_DWORD)v9 && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x8000000) != 0 )
        McTemplateU0spjpj_EtwWriteTransfer(a2 + 672, &txftrans_c16909, "TxfAdvanceBaseLsn", a2, a2 + 672, v11, &v11[32]);
      if ( (CLFS_LSN *)v32 != v11 )
      {
        if ( v32 )
        {
          TxfDereferenceTransaction(&v32, 0LL);
          v35 = 0;
          _InterlockedAnd((volatile signed __int32 *)(a2 + 136), 0xFF7FFFFF);
          v11 = v41;
        }
        v32 = (__int64)v11;
        ExAcquireResourceExclusiveLite((PERESOURCE)(v11[3].ullOffset + 80), 1u);
        ++v11->offset.cidContainer;
        ExReleaseResourceLite((PERESOURCE)(v11[3].ullOffset + 80));
      }
      KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
      LOBYTE(v30) = 0;
      v13 = TxfTryAbortTransaction(a1, a2, v11, 0, 0);
      v31 = v13;
      KeWaitForSingleObject(*(PVOID *)(a2 + 184), Executive, 0, 0, 0LL);
      LOBYTE(v30) = 1;
      if ( v11 == (CLFS_LSN *)(*(_QWORD *)(a2 + 176) - 120LL) )
        break;
      v35 = 0;
      _InterlockedAnd((volatile signed __int32 *)(a2 + 136), 0xFF7FFFFF);
      ++v37;
      TxfDereferenceTransaction(&v32, 0LL);
    }
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x8000000) != 0 )
    {
      fFlags[0] = v13;
      McTemplateU0spjdpj_EtwWriteTransfer(a2 + 672, v14, v15, a2, a2 + 672, *(_QWORD *)fFlags, v11, &v11[32]);
    }
    v8 = 4LL;
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 4, 4) != 2 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(4LL, &txftrans_c17003, "TxfAdvanceBaseLsn", a2, a2 + 672);
      }
      goto LABEL_102;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(v11[3].ullOffset + 80), 1u);
    v16 = v41;
    idxRecord = v41[2].offset.idxRecord;
    if ( (idxRecord & 9) == 1 )
      break;
    Interval.QuadPart = 0LL;
    ExReleaseResourceLite((PERESOURCE)(v11[3].ullOffset + 80));
    _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x800000u);
    if ( v35 > 4 )
    {
      v6 = 3228405;
      v7 = v31;
      goto LABEL_14;
    }
    v27 = ++v35;
    KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
    LOBYTE(v30) = 0;
    Interval.QuadPart = -20000000LL * v27;
    KeDelayExecutionThread(0, 0, &Interval);
LABEL_47:
    KeWaitForSingleObject(*(PVOID *)(a2 + 184), Executive, 0, 0, 0LL);
    LOBYTE(v30) = 1;
  }
  if ( (idxRecord & 0x100000) == 0 )
  {
    Enlistment = (PKENLISTMENT)v41[30].ullOffset;
    ObfReferenceObject(Enlistment);
    _InterlockedOr((volatile signed __int32 *)&v16[2], 0x100000u);
    ExReleaseResourceLite((PERESOURCE)(v11[3].ullOffset + 80));
    KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
    LOBYTE(v30) = 0;
    TmRequestOutcomeEnlistment(Enlistment, 0LL);
    ObfDereferenceObject(Enlistment);
    goto LABEL_47;
  }
  if ( (*(_DWORD *)(a2 + 128) & 0x40000) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(v32 + 16), 0x200000u);
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v32 + 24) + 80LL));
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x8000000) != 0 )
    {
      McTemplateU0spj_EtwWriteTransfer(v19, &txftrans_c17103, "TxfAdvanceBaseLsn", a2, a2 + 672);
    }
    goto LABEL_54;
  }
  ExReleaseResourceLite((PERESOURCE)(v11[3].ullOffset + 80));
  v18 = 3228352;
LABEL_50:
  TxfHardErrorFcn(a1, a2, v31, v18);
LABEL_102:
  _InterlockedAnd((volatile signed __int32 *)(a2 + 136), 0xFF7FFFFF);
  if ( v32 )
    TxfDereferenceTransaction(&v32, 0LL);
  if ( (_BYTE)v30 )
    KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x8000000) != 0 )
  {
    McTemplateU0spj_EtwWriteTransfer(v8, &txftrans_c17551, "TxfAdvanceBaseLsn", a2, a2 + 672);
  }
  return v31;
}
