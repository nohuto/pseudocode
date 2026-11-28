/*
 * XREFs of TxfInitializeVolume @ 0x1C019E830
 * Callers:
 *     TxfRmRestartWorkItemRoutine @ 0x1C0063820 (TxfRmRestartWorkItemRoutine.c)
 *     NtfsCommonFileSystemControl @ 0x1C00F4F44 (NtfsCommonFileSystemControl.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C0005828 (NtfsSetIrpContextVcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000A460 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000A830 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000A9A0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000B630 (NtfsCleanupIrpContext.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000C500 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExceptionFilter @ 0x1C0022EF8 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00231C0 (NtfsProcessException.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C0029370 (NtfsReleaseVcbCheckDelete.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x1C004C178 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     McTemplateU0sd_EtwWriteTransfer @ 0x1C0061B20 (McTemplateU0sd_EtwWriteTransfer.c)
 *     McTemplateU0sddp_EtwWriteTransfer @ 0x1C0061BC0 (McTemplateU0sddp_EtwWriteTransfer.c)
 *     McTemplateU0sdp_EtwWriteTransfer @ 0x1C0061C74 (McTemplateU0sdp_EtwWriteTransfer.c)
 *     McTemplateU0spdd_EtwWriteTransfer @ 0x1C0061DD4 (McTemplateU0spdd_EtwWriteTransfer.c)
 *     McTemplateU0sspjd_EtwWriteTransfer @ 0x1C006229C (McTemplateU0sspjd_EtwWriteTransfer.c)
 *     TxfConvertRmStartFailureStatusCode @ 0x1C0062694 (TxfConvertRmStartFailureStatusCode.c)
 *     TxfResetRm @ 0x1C0066278 (TxfResetRm.c)
 *     NtfsDeviceIoControl @ 0x1C00D1828 (NtfsDeviceIoControl.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAcquireSharedVcb @ 0x1C013672C (NtfsAcquireSharedVcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C016E38C (NtfsAcquireExclusiveVcb.c)
 *     TxfDeleteTxfRmcb @ 0x1C01893C4 (TxfDeleteTxfRmcb.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0189EFC (NtfsCheckpointForLogFileFull.c)
 *     TxfStartRm @ 0x1C0198210 (TxfStartRm.c)
 *     TxfMakeRmLive @ 0x1C019BBBC (TxfMakeRmLive.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C019F7FC (TxfInitializeTxfSystemDirectory.c)
 *     TxfRollforwardUndo @ 0x1C01BE430 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C01BF3E4 (TxfRollforwardRedo.c)
 *     TxfCleanTxfDir @ 0x1C01C2DAC (TxfCleanTxfDir.c)
 *     TxfShutdownRm @ 0x1C01C3DD4 (TxfShutdownRm.c)
 */

void __fastcall TxfInitializeVolume(__int64 a1, char a2)
{
  __int64 v2; // r14
  __int64 v3; // r15
  ULONG_PTR v4; // r13
  int RmLive; // ebx
  __int64 v6; // rcx
  unsigned __int64 v7; // rax
  __int64 v8; // rcx
  int v9; // ecx
  unsigned __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rdi
  __int64 v13; // rcx
  _UNICODE_STRING *PoolWithTag; // rdi
  _UNICODE_STRING *v15; // rcx
  _UNICODE_STRING *v16; // rbx
  int v17; // eax
  unsigned int v18; // r8d
  int v19; // r10d
  __int64 v20; // rdx
  unsigned int v21; // eax
  __int64 v22; // rcx
  _QWORD *v23; // rdi
  __int64 v24; // rcx
  int v25; // r9d
  __int64 v26; // rax
  __int64 v27; // rax
  const UNICODE_STRING *v28; // rsi
  const UNICODE_STRING *v29; // r12
  USHORT Length; // cx
  PUNICODE_STRING v31; // r13
  const UNICODE_STRING *v32; // rdi
  const UNICODE_STRING *v33; // r15
  __int64 v34; // rdx
  PUNICODE_STRING v35; // r14
  __int64 v36; // rbx
  size_t v37; // r8
  char *v38; // rbx
  unsigned int v39; // eax
  __int64 v40; // rbx
  int v41; // r9d
  __int64 v42; // rdx
  int started; // eax
  __int64 v44; // rdi
  unsigned __int64 v45; // rax
  __int64 v46; // rcx
  bool v47; // zf
  int v48; // r13d
  __int64 v49; // r14
  __int64 v50; // rdx
  __int64 v51; // r8
  __int64 v52; // rcx
  __int64 v53; // r8
  __int64 v54; // rbx
  const char *v55; // r9
  volatile signed __int32 *v56; // rdi
  volatile signed __int32 *v57; // r12
  __int64 v58; // [rsp+20h] [rbp-158h]
  __int64 v59; // [rsp+30h] [rbp-148h]
  __int64 v60; // [rsp+40h] [rbp-138h]
  int v61; // [rsp+50h] [rbp-128h]
  int v62[2]; // [rsp+58h] [rbp-120h] BYREF
  char v63; // [rsp+60h] [rbp-118h]
  bool v64; // [rsp+61h] [rbp-117h]
  __int16 v65; // [rsp+64h] [rbp-114h]
  PVOID v66; // [rsp+70h] [rbp-108h]
  __int64 v67; // [rsp+78h] [rbp-100h]
  PVOID P; // [rsp+80h] [rbp-F8h]
  PVOID v69; // [rsp+88h] [rbp-F0h]
  __int64 v70; // [rsp+90h] [rbp-E8h]
  __int128 v71; // [rsp+A0h] [rbp-D8h]
  __int128 v72; // [rsp+B0h] [rbp-C8h]
  __int64 v73; // [rsp+C0h] [rbp-B8h]
  PCUNICODE_STRING Source; // [rsp+C8h] [rbp-B0h]
  PUNICODE_STRING DestinationString; // [rsp+D0h] [rbp-A8h]
  PCUNICODE_STRING v76; // [rsp+D8h] [rbp-A0h]
  PCUNICODE_STRING v77; // [rsp+E0h] [rbp-98h]
  PUNICODE_STRING Destination; // [rsp+E8h] [rbp-90h]
  __int64 v79; // [rsp+F0h] [rbp-88h]
  struct _KTHREAD *CurrentThread; // [rsp+F8h] [rbp-80h]
  _BYTE v81[32]; // [rsp+110h] [rbp-68h] BYREF
  __int64 v82; // [rsp+130h] [rbp-48h]
  char v85; // [rsp+190h] [rbp+18h] BYREF
  int v86; // [rsp+198h] [rbp+20h]

  v2 = a1;
  v73 = a1;
  v79 = a1;
  memset(v81, 0, sizeof(v81));
  v82 = 0LL;
  *(_QWORD *)v62 = 0LL;
  v66 = 0LL;
  P = 0LL;
  v85 = 0;
  v65 = 0;
  v63 = 0;
  v69 = 0LL;
  v64 = 0;
  v3 = *(_QWORD *)(a1 + 6328);
  v67 = v3;
  v70 = v3;
  v4 = NtfsInitializeTopLevelIrp((__int64)v81, 3, a1);
  RmLive = NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)v62);
  v61 = RmLive;
  if ( !*(_QWORD *)v62 )
  {
    _InterlockedAnd((volatile signed __int32 *)(v3 + 136), 0xFFFFBFFF);
    KeSetEvent((PRKEVENT)(*(_QWORD *)(v3 + 24) + 1280LL), 0, 0);
    if ( (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x8000000) != 0 )
      McTemplateU0sd_EtwWriteTransfer(v6, &txfcallbacks_c25318, "TxfInitializeVolume", RmLive);
    if ( RmLive == -1073741801
      || (v7 = (unsigned int)(RmLive + 1073741697), (unsigned int)v7 <= 0x22)
      && (v8 = 0x408000001LL, _bittest64(&v8, v7)) )
    {
      if ( TxfBreakOnHardError )
        ++*((_DWORD *)TxfData + 3);
    }
    else if ( RmLive == -1072037841
           || RmLive == -1072037845
           || RmLive == -1073741496
           || (unsigned int)(RmLive + 1073741811) <= 0x15 && (v9 = 2097219, _bittest(&v9, RmLive + 1073741811))
           || (v10 = (unsigned int)(RmLive + 1073741667), (unsigned int)v10 <= 0x23)
           && (v11 = 0x800000041LL, _bittest64(&v11, v10))
           || RmLive == -1073741202
           || RmLive == -2147483626
           || RmLive == -1073741435 )
    {
      if ( TxfBreakOnHardError )
        ++*((_DWORD *)TxfData + 4);
    }
    return;
  }
  v12 = *(_QWORD *)v62;
  NtfsSetIrpContextVcb(*(__int64 *)v62, v2);
  NtfsUpdateIrpContextWithTopLevel(v13, v4);
  *(_DWORD *)(v12 + 12) |= 0x10001u;
  *(_DWORD *)(v12 + 428) |= 0x100000u;
  if ( (*(_DWORD *)(v2 + 24) & 0x100000) != 0 )
    goto LABEL_131;
  while ( 1 )
  {
    if ( TxfSkipStart || (dword_1C00A81B8 & 0x1000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 0x286320u);
      RmLive = -1072103419;
      goto LABEL_30;
    }
    if ( RmLive == -1073741432 )
      NtfsCheckpointForLogFileFull(*(__int64 *)v62);
    PoolWithTag = (_UNICODE_STRING *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x50uLL, 0x30667854u);
    P = PoolWithTag;
    memset(PoolWithTag, 0, 0x50uLL);
    DestinationString = PoolWithTag;
    Destination = PoolWithTag + 1;
    v15 = PoolWithTag + 2;
    Source = PoolWithTag + 2;
    v16 = PoolWithTag + 3;
    v76 = PoolWithTag + 3;
    PoolWithTag += 4;
    v77 = PoolWithTag;
    RtlInitUnicodeString(v15, L"$TxfLog");
    RtlInitUnicodeString(v16, L"::TxfLog");
    RtlInitUnicodeString(PoolWithTag, L"::KtmLog");
    NtfsAcquireExclusiveVcb(*(__int64 *)v62, v2, 1);
    v85 = 1;
    v17 = *(_DWORD *)(v2 + 4);
    if ( (v17 & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x28634Du);
      RmLive = -1073741662;
      goto LABEL_30;
    }
    if ( *(_BYTE *)(v2 + 778) < 3u )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000029C, 0x286353u);
      RmLive = -1073741156;
      goto LABEL_30;
    }
    if ( (v17 & 0x8000823) != 1 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v18 = 2646879;
        goto LABEL_38;
      }
      goto LABEL_39;
    }
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v2 + 6336));
    v19 = *(_DWORD *)(v2 + 6516);
    if ( (v19 & 1) != 0 )
    {
      if ( (!*(_QWORD *)v62 || (*(_DWORD *)(*(_QWORD *)v62 + 16LL) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
      {
        v20 = *(_QWORD *)(v2 + 248);
        v21 = *(unsigned __int16 *)(v20 + 6);
        if ( v21 > 0x40 || (v21 & 1) != 0 )
        {
          v22 = 0LL;
          v86 = 0;
        }
        else
        {
          v22 = *(unsigned __int16 *)(v20 + 6);
          v86 = *(unsigned __int16 *)(v20 + 6);
        }
        *(_QWORD *)&v71 = (unsigned __int16)v22;
        *((_QWORD *)&v71 + 1) = v20 + 32;
        v72 = v71;
        CurrentThread = KeGetCurrentThread();
        LODWORD(v60) = v19;
        LODWORD(v59) = (unsigned __int16)v86 >> 1;
        LODWORD(v58) = *(unsigned __int16 *)(v2 + 7952) >> 1;
        McTemplateU0ppwwd_EtwWriteTransfer(
          v22,
          &txfcallbacks_c25452,
          CurrentThread,
          v2,
          v58,
          *(_QWORD *)(v2 + 7960),
          v59,
          v20 + 32,
          v60);
      }
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v2 + 6336));
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x286378u);
      RmLive = -1073741790;
      goto LABEL_30;
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v2 + 6336));
    v64 = (*(_DWORD *)(v3 + 136) & 0x80000) != 0;
    _InterlockedAnd((volatile signed __int32 *)(v3 + 136), 0xFFF7FFFF);
    if ( !v63 )
    {
      v23 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 8uLL, 0x30667854u);
      v69 = v23;
      *v23 = 0LL;
      v25 = NtfsDeviceIoControl(*(__int64 *)v62, *(_DEVICE_OBJECT **)(v2 + 224), 0x560038u, 0, v23, 8u, v23, 8u, 0LL);
      if ( v25 < 0 )
      {
        if ( (!*(_QWORD *)v62 || (*(_DWORD *)(*(_QWORD *)v62 + 16LL) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x8000000) != 0 )
        {
          McTemplateU0sdp_EtwWriteTransfer(v24, &txfcallbacks_c25523, "TxfInitializeVolume", v25, v2);
        }
      }
      else
      {
        v63 = 1;
        if ( _bittest64(v23, 0x3Du) )
          *(_DWORD *)(v2 + 6516) |= 4u;
      }
    }
    RmLive = v61;
    if ( v61 == -31 || (*(_DWORD *)(v3 + 136) & 0x1000000) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(v3 + 136), 0xFEFFFFFF);
      _InterlockedAdd((volatile signed __int32 *)(v2 + 260), 1u);
      v40 = *(_QWORD *)v62;
      NtfsReleaseVcb(*(__int64 *)v62, v2);
      v85 = 0;
      *(_DWORD *)(v40 + 4) &= ~0x2000u;
      while ( 1 )
      {
        v42 = *(_QWORD *)(v40 + 144);
        if ( v42 == v40 + 144 )
          break;
        NtfsReleaseFcbEx(v40, v42 - 80, 0);
      }
      LOBYTE(v41) = 1;
      TxfShutdownRm(v40, v3, 0, v41, 0, 0LL);
      *(_QWORD *)&v72 = v2 + 32;
      v61 = TxfResetRm(v40, v3, *(_QWORD *)(v2 + 32));
      NtfsAcquireExclusiveVcb(v40, v2, 1);
      v85 = 1;
      _InterlockedDecrement((volatile signed __int32 *)(v2 + 260));
      RmLive = v61;
      if ( v61 < 0 )
        goto LABEL_104;
      if ( (*(_DWORD *)(v2 + 4) & 0x8000823) != 1 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v18 = 2647046;
LABEL_38:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v18);
        }
LABEL_39:
        RmLive = -1073741202;
LABEL_30:
        v61 = RmLive;
        goto LABEL_104;
      }
    }
    else
    {
      *(_QWORD *)&v72 = v73 + 32;
    }
    if ( !*(_QWORD *)(v2 + 6312) )
    {
      v26 = TxfInitializeTxfSystemDirectory(v62[0]);
      *(_QWORD *)(v2 + 6312) = v26;
      if ( !v26 )
        goto LABEL_104;
    }
    if ( !*(_QWORD *)(v2 + 6320) )
    {
      v27 = TxfInitializeTxfSystemDirectory(v62[0]);
      *(_QWORD *)(v2 + 6320) = v27;
      if ( !v27 )
        goto LABEL_104;
    }
    if ( *(_DWORD *)(*(_QWORD *)v62 + 24LL) )
      NtfsCheckpointCurrentTransaction(*(__int64 *)v62);
    NtfsCleanupIrpContext(*(__int64 *)v62, 0);
    NtfsReleaseVcb(*(__int64 *)v62, v2);
    v85 = 0;
    v28 = (const UNICODE_STRING *)(v2 + 7936);
    v29 = Source;
    Length = Source->Length;
    v31 = DestinationString;
    v32 = v76;
    DestinationString->MaximumLength = *(_WORD *)(v2 + 7936) + v76->Length + Source->Length + 58;
    v33 = v77;
    v34 = (unsigned __int16)(*(_WORD *)(v2 + 7936) + v77->Length + Length + 58);
    v35 = Destination;
    Destination->MaximumLength = v34;
    v36 = v34 + ((v31->MaximumLength + 1LL) & 0xFFFFFFFELL);
    v66 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v36 + 48, 0x73667854u);
    v37 = v36 + 48;
    v38 = (char *)v66;
    memset(v66, 0, v37);
    v31->Buffer = (PWCH)(v38 + 44);
    RtlCopyUnicodeString(v31, v28);
    RtlAppendUnicodeToString(v31, L"\\");
    RtlAppendUnicodeStringToString(v31, &NtfsExtendName);
    RtlAppendUnicodeToString(v31, L"\\");
    RtlAppendUnicodeStringToString(v31, &NtfsTxfRmMetadataName);
    RtlAppendUnicodeToString(v31, L"\\");
    RtlAppendUnicodeStringToString(v31, &NtfsTxfLogName);
    RtlAppendUnicodeToString(v31, L"\\");
    RtlAppendUnicodeStringToString(v31, v29);
    RtlAppendUnicodeStringToString(v31, v32);
    v39 = ((v31->Length + 1) & 0xFFFFFFFE) + 48;
    *((_DWORD *)v38 + 8) = v39;
    v35->Buffer = (PWCH)&v38[v39];
    RtlCopyUnicodeString(v35, v28);
    RtlAppendUnicodeToString(v35, L"\\");
    RtlAppendUnicodeStringToString(v35, &NtfsExtendName);
    RtlAppendUnicodeToString(v35, L"\\");
    RtlAppendUnicodeStringToString(v35, &NtfsTxfRmMetadataName);
    RtlAppendUnicodeToString(v35, L"\\");
    RtlAppendUnicodeStringToString(v35, &NtfsTxfLogName);
    RtlAppendUnicodeToString(v35, L"\\");
    RtlAppendUnicodeStringToString(v35, v29);
    RtlAppendUnicodeStringToString(v35, v33);
    *((_WORD *)v38 + 20) = v31->Length;
    *((_WORD *)v38 + 18) = v35->Length;
    *((_WORD *)v38 + 19) = 1;
    *(_DWORD *)v38 |= 0x400u;
    *(_DWORD *)v38 |= 0x200u;
    v2 = a1;
    NtfsAcquireSharedVcb(*(__int64 *)v62, a1, 1);
    v85 = 1;
    if ( (*(_DWORD *)(a1 + 4) & 0x8000823) != 1 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2864AEu);
      RmLive = -1073741202;
LABEL_73:
      v61 = RmLive;
LABEL_103:
      v3 = v67;
      goto LABEL_104;
    }
    started = TxfStartRm(*(__int64 *)v62, *(LARGE_INTEGER *)(*(_QWORD *)v72 + 176LL), (CLFS_LSN)v66, &v85);
    RmLive = started;
    v61 = started;
    if ( started < 0 )
      goto LABEL_103;
    if ( TxfSkipRecovery )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 0x2864C4u);
      RmLive = -1072103419;
      goto LABEL_73;
    }
    if ( started && started != 1075380277 )
      goto LABEL_103;
    v3 = v67;
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(v67 + 132), 4, 4) != 1 )
      goto LABEL_98;
    if ( (*(_DWORD *)(v3 + 128) & 8) == 0 )
      TxfCleanTxfDir(v62[0]);
    *(_DWORD *)(v3 + 128) |= 8u;
    v44 = *(_QWORD *)v62;
    NtfsPurgeFileRecordCache(*(__int64 *)v62);
    *(_DWORD *)(v44 + 4) |= 0x200u;
    RmLive = TxfRollforwardRedo(v3, 0LL, 0LL);
    *(_DWORD *)(v44 + 4) &= ~0x200u;
    if ( RmLive == 1075380276 )
      RmLive = 0;
    v61 = RmLive;
    if ( RmLive )
      goto LABEL_104;
    NtfsPurgeFileRecordCache(v44);
    *(_DWORD *)(v44 + 4) |= 0x200u;
    RmLive = TxfRollforwardUndo(v3);
    *(_DWORD *)(v44 + 4) &= ~0x200u;
    if ( RmLive == 1075380276 )
      RmLive = 0;
    v61 = RmLive;
    if ( RmLive )
      goto LABEL_104;
    *(_DWORD *)(v3 + 128) &= ~2u;
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 132), 4, 4) == 3 )
    {
LABEL_98:
      RmLive = v61;
    }
    else
    {
      RmLive = TxfMakeRmLive(*(__int64 *)v62, v3);
      v61 = RmLive;
    }
LABEL_104:
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
      P = 0LL;
    }
    if ( v69 )
    {
      ExFreePoolWithTag(v69, 0);
      v69 = 0LL;
    }
    if ( v66 )
    {
      ExFreePoolWithTag(v66, 0);
      v66 = 0LL;
    }
    if ( v85 )
    {
      NtfsReleaseVcb(*(__int64 *)v62, v2);
      v85 = 0;
    }
    if ( RmLive )
    {
      if ( RmLive != -1072103419 )
      {
        v45 = (unsigned int)(RmLive + 1073741662);
        if ( (unsigned int)v45 > 0x36 || (v46 = 0x40000002000001LL, !_bittest64(&v46, v45)) )
        {
          if ( RmLive != -1073741156 )
          {
            v47 = RmLive == -1073741432;
            if ( RmLive == -1073741432 )
              goto LABEL_127;
            if ( RmLive != -1073741202 )
            {
              v48 = RmLive;
              v49 = *(_QWORD *)v62;
              RmLive = TxfConvertRmStartFailureStatusCode(*(__int64 *)v62, v3, RmLive);
              v61 = RmLive;
              if ( RmLive == -31 && (unsigned __int16)++v65 > 3u )
                break;
            }
          }
        }
      }
    }
    v47 = RmLive == -1073741432;
LABEL_127:
    v2 = a1;
    if ( !v47 && RmLive != -1073741608 && RmLive != -31 )
      goto LABEL_130;
  }
  if ( (!v49 || (*(_DWORD *)(v49 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x8000000) != 0 )
  {
    McTemplateU0spdd_EtwWriteTransfer(3LL, v50, v51, a1);
  }
  v61 = v48;
LABEL_130:
  v2 = a1;
LABEL_131:
  _InterlockedAnd((volatile signed __int32 *)(v3 + 136), 0xFFFFBFFF);
  KeSetEvent((PRKEVENT)(*(_QWORD *)(v3 + 24) + 1280LL), 0, 0);
  v54 = *(_QWORD *)v62;
  if ( v64 )
  {
    if ( (!*(_QWORD *)v62 || (*(_DWORD *)(*(_QWORD *)v62 + 16LL) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x8000000) != 0 )
    {
      v55 = "Succeeded";
      if ( v61 < 0 )
        v55 = "FAILED";
      McTemplateU0sspjd_EtwWriteTransfer(v52, (unsigned int)v61, v53, v55, v3, v3 + 672, v61);
    }
    NtfsAcquireExclusiveVcb(v54, v2, 0);
    v56 = (volatile signed __int32 *)(v2 + 268);
    _InterlockedDecrement((volatile signed __int32 *)(v2 + 268));
    v57 = (volatile signed __int32 *)(v2 + 260);
    _InterlockedDecrement((volatile signed __int32 *)(v2 + 260));
    v54 = *(_QWORD *)v62;
    NtfsReleaseVcbCheckDelete(*(_DWORD **)v62, v2);
  }
  else
  {
    v56 = (volatile signed __int32 *)(v79 + 268);
    v57 = (volatile signed __int32 *)(v79 + 260);
  }
  if ( a2 )
  {
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v3 + 24) + 912LL));
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 48));
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 64), 0xFFFFFFFF) == 1 )
      TxfDeleteTxfRmcb((char *)v3);
    NtfsAcquireExclusiveVcb(*(__int64 *)v62, v2, 0);
    _InterlockedDecrement(v56);
    _InterlockedDecrement(v57);
    v54 = *(_QWORD *)v62;
    NtfsReleaseVcbCheckDelete(*(_DWORD **)v62, v2);
  }
  *(_DWORD *)(v54 + 12) &= ~0x10000u;
  NtfsCleanupIrpContext(v54, 0);
}
