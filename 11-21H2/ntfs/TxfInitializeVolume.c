/*
 * XREFs of TxfInitializeVolume @ 0x1C018ED04
 * Callers:
 *     TxfRmRestartWorkItemRoutine @ 0x1C00604B0 (TxfRmRestartWorkItemRoutine.c)
 *     NtfsCommonFileSystemControl @ 0x1C00E87B4 (NtfsCommonFileSystemControl.c)
 * Callees:
 *     NtfsExceptionFilter @ 0x1C00063F0 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00066F4 (NtfsProcessException.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AFD0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B060 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000B200 (NtfsInitializeIrpContextInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000BE20 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsSetIrpContextVcb @ 0x1C0010664 (NtfsSetIrpContextVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C0029CB0 (NtfsReleaseVcbCheckDelete.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x1C00494C4 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     McTemplateU0sd_EtwWriteTransfer @ 0x1C005E7CC (McTemplateU0sd_EtwWriteTransfer.c)
 *     McTemplateU0sddp_EtwWriteTransfer @ 0x1C005E86C (McTemplateU0sddp_EtwWriteTransfer.c)
 *     McTemplateU0sdp_EtwWriteTransfer @ 0x1C005E920 (McTemplateU0sdp_EtwWriteTransfer.c)
 *     McTemplateU0spdd_EtwWriteTransfer @ 0x1C005EA80 (McTemplateU0spdd_EtwWriteTransfer.c)
 *     McTemplateU0sspjd_EtwWriteTransfer @ 0x1C005EF48 (McTemplateU0sspjd_EtwWriteTransfer.c)
 *     TxfConvertRmStartFailureStatusCode @ 0x1C005F328 (TxfConvertRmStartFailureStatusCode.c)
 *     TxfResetRm @ 0x1C0062F08 (TxfResetRm.c)
 *     NtfsDeviceIoControl @ 0x1C00D1A74 (NtfsDeviceIoControl.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C015EDEC (NtfsAcquireExclusiveVcb.c)
 *     TxfDeleteTxfRmcb @ 0x1C01879F4 (TxfDeleteTxfRmcb.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0188D9C (NtfsCheckpointForLogFileFull.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C018D948 (TxfInitializeTxfSystemDirectory.c)
 *     TxfMakeRmLive @ 0x1C0191AD0 (TxfMakeRmLive.c)
 *     TxfStartRm @ 0x1C0195FD0 (TxfStartRm.c)
 *     TxfRollforwardUndo @ 0x1C01B5858 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C01B67A4 (TxfRollforwardRedo.c)
 *     TxfCleanTxfDir @ 0x1C01B8F04 (TxfCleanTxfDir.c)
 *     TxfShutdownRm @ 0x1C01B9BF4 (TxfShutdownRm.c)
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
  __int64 v19; // rcx
  __int64 v20; // r9
  unsigned int v21; // eax
  __int64 v22; // rcx
  _QWORD *v23; // rdi
  int v24; // r9d
  int v25; // r9d
  __int64 v26; // rbx
  __int64 v27; // rdx
  const UNICODE_STRING *v28; // rax
  __int64 v29; // rax
  __int64 v30; // rcx
  const UNICODE_STRING *v31; // rsi
  const UNICODE_STRING *v32; // r12
  USHORT Length; // cx
  PUNICODE_STRING v34; // r13
  const UNICODE_STRING *v35; // rdi
  const UNICODE_STRING *v36; // r14
  __int64 v37; // rdx
  PUNICODE_STRING v38; // r15
  __int64 v39; // rbx
  size_t v40; // r8
  char *v41; // rbx
  unsigned int v42; // eax
  int started; // eax
  int v44; // eax
  __int64 v45; // rdi
  PVOID v46; // rcx
  unsigned __int64 v47; // rax
  __int64 v48; // rcx
  bool v49; // zf
  int v50; // r13d
  __int64 v51; // r14
  __int64 v52; // rdx
  __int64 v53; // r8
  __int64 v54; // rcx
  __int64 v55; // r8
  __int64 v56; // rbx
  const char *v57; // r9
  __int64 v58; // rcx
  __int64 v59; // [rsp+20h] [rbp-148h]
  __int64 v60; // [rsp+30h] [rbp-138h]
  __int64 v61; // [rsp+40h] [rbp-128h]
  int v62; // [rsp+50h] [rbp-118h]
  int v63[2]; // [rsp+58h] [rbp-110h] BYREF
  char v64; // [rsp+60h] [rbp-108h]
  bool v65; // [rsp+61h] [rbp-107h]
  __int16 v66; // [rsp+64h] [rbp-104h]
  PVOID v67; // [rsp+70h] [rbp-F8h]
  __int64 v68; // [rsp+78h] [rbp-F0h]
  PVOID P; // [rsp+80h] [rbp-E8h]
  PVOID v70; // [rsp+88h] [rbp-E0h]
  __int64 v71; // [rsp+90h] [rbp-D8h]
  __int128 v72; // [rsp+A0h] [rbp-C8h]
  PCUNICODE_STRING Source; // [rsp+B0h] [rbp-B8h]
  PUNICODE_STRING DestinationString; // [rsp+B8h] [rbp-B0h]
  PCUNICODE_STRING v75; // [rsp+C0h] [rbp-A8h]
  PCUNICODE_STRING v76; // [rsp+C8h] [rbp-A0h]
  PUNICODE_STRING Destination; // [rsp+D0h] [rbp-98h]
  __int64 v78; // [rsp+D8h] [rbp-90h]
  struct _KTHREAD *CurrentThread; // [rsp+E0h] [rbp-88h]
  _BYTE v80[32]; // [rsp+F8h] [rbp-70h] BYREF
  __int64 v81; // [rsp+118h] [rbp-50h]
  __int128 v82; // [rsp+120h] [rbp-48h]
  char v85; // [rsp+180h] [rbp+18h]

  v2 = a1;
  memset(v80, 0, sizeof(v80));
  v81 = 0LL;
  *(_QWORD *)v63 = 0LL;
  v67 = 0LL;
  P = 0LL;
  v85 = 0;
  v66 = 0;
  v64 = 0;
  v70 = 0LL;
  v65 = 0;
  v3 = *(_QWORD *)(a1 + 6312);
  v68 = v3;
  v78 = v3;
  v71 = v3;
  v4 = NtfsInitializeTopLevelIrp((__int64)v80, 3, a1);
  RmLive = NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)v63);
  v62 = RmLive;
  if ( !*(_QWORD *)v63 )
  {
    _InterlockedAnd((volatile signed __int32 *)(v3 + 136), 0xFFFFBFFF);
    KeSetEvent((PRKEVENT)(*(_QWORD *)(v3 + 24) + 1280LL), 0, 0);
    if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) != 0 )
      McTemplateU0sd_EtwWriteTransfer(v6, &txfcallbacks_c25317, "TxfInitializeVolume", RmLive);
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
  v12 = *(_QWORD *)v63;
  NtfsSetIrpContextVcb(*(__int64 *)v63, v2);
  NtfsUpdateIrpContextWithTopLevel(v13, v4);
  *(_DWORD *)(v12 + 12) |= 0x10001u;
  *(_DWORD *)(v12 + 420) |= 0x100000u;
  if ( (*(_DWORD *)(v2 + 24) & 0x100000) != 0 )
    goto LABEL_129;
  while ( 1 )
  {
    if ( TxfSkipStart || (dword_1C00A41D0 & 0x1000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 0x28631Fu);
      RmLive = -1072103419;
      goto LABEL_30;
    }
    if ( RmLive == -1073741432 )
      NtfsCheckpointForLogFileFull(*(__int64 *)v63);
    PoolWithTag = (_UNICODE_STRING *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x50uLL, 0x30667854u);
    P = PoolWithTag;
    memset(PoolWithTag, 0, 0x50uLL);
    DestinationString = PoolWithTag;
    Destination = PoolWithTag + 1;
    v15 = PoolWithTag + 2;
    Source = PoolWithTag + 2;
    v16 = PoolWithTag + 3;
    v75 = PoolWithTag + 3;
    PoolWithTag += 4;
    v76 = PoolWithTag;
    RtlInitUnicodeString(v15, L"$TxfLog");
    RtlInitUnicodeString(v16, L"::TxfLog");
    RtlInitUnicodeString(PoolWithTag, L"::KtmLog");
    NtfsAcquireExclusiveVcb(*(__int64 *)v63, v2, 1);
    v85 = 1;
    v17 = *(_DWORD *)(v2 + 4);
    if ( (v17 & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x28634Cu);
      RmLive = -1073741662;
      goto LABEL_30;
    }
    if ( *(_BYTE *)(v2 + 778) < 3u )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000029C, 0x286352u);
      RmLive = -1073741156;
      goto LABEL_30;
    }
    if ( (v17 & 0x8000823) != 1 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v18 = 2646878;
        goto LABEL_38;
      }
      goto LABEL_39;
    }
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v2 + 6320));
    v19 = *(unsigned int *)(v2 + 6500);
    if ( (v19 & 1) != 0 )
    {
      if ( (!*(_QWORD *)v63 || (*(_DWORD *)(*(_QWORD *)v63 + 16LL) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
      {
        v20 = *(_QWORD *)(v2 + 248);
        v21 = *(unsigned __int16 *)(v20 + 6);
        if ( v21 > 0x40 || (v21 & 1) != 0 )
          LOWORD(v21) = 0;
        *(_QWORD *)&v72 = (unsigned __int16)v21;
        *((_QWORD *)&v72 + 1) = v20 + 32;
        v82 = v72;
        CurrentThread = KeGetCurrentThread();
        LODWORD(v61) = v19;
        LODWORD(v60) = (unsigned __int16)v21 >> 1;
        LODWORD(v59) = *(unsigned __int16 *)(v2 + 7936) >> 1;
        McTemplateU0ppwwd_EtwWriteTransfer(
          v19,
          &txfcallbacks_c25451,
          CurrentThread,
          v2,
          v59,
          *(_QWORD *)(v2 + 7944),
          v60,
          v20 + 32,
          v61);
      }
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v2 + 6320));
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x286377u);
      RmLive = -1073741790;
      goto LABEL_30;
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v2 + 6320));
    v65 = (*(_DWORD *)(v3 + 136) & 0x80000) != 0;
    _InterlockedAnd((volatile signed __int32 *)(v3 + 136), 0xFFF7FFFF);
    if ( !v64 )
    {
      v23 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 8uLL, 0x30667854u);
      v70 = v23;
      *v23 = 0LL;
      v24 = NtfsDeviceIoControl(*(__int64 *)v63, *(_DEVICE_OBJECT **)(v2 + 224), 0x560038u, 0, v23, 8u, v23, 8u, 0LL);
      if ( v24 < 0 )
      {
        if ( (!*(_QWORD *)v63 || (*(_DWORD *)(*(_QWORD *)v63 + 16LL) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) != 0 )
        {
          McTemplateU0sdp_EtwWriteTransfer(v22, &txfcallbacks_c25522, "TxfInitializeVolume", v24, v2);
        }
      }
      else
      {
        v64 = 1;
        if ( _bittest64(v23, 0x3Du) )
          *(_DWORD *)(v2 + 6500) |= 4u;
      }
    }
    RmLive = v62;
    if ( v62 == -31 || (*(_DWORD *)(v3 + 136) & 0x1000000) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(v3 + 136), 0xFEFFFFFF);
      _InterlockedAdd((volatile signed __int32 *)(v2 + 260), 1u);
      NtfsReleaseVcb(v22, v2);
      v26 = *(_QWORD *)v63;
      *(_DWORD *)(*(_QWORD *)v63 + 4LL) &= ~0x2000u;
      while ( 1 )
      {
        v27 = *(_QWORD *)(v26 + 144);
        if ( v27 == v26 + 144 )
          break;
        NtfsReleaseFcbEx(v26, v27 - 80, 0);
      }
      LOBYTE(v25) = 1;
      TxfShutdownRm(v26, v3, 0, v25, 0, 0LL);
      v62 = TxfResetRm(v26, v3, *(_QWORD *)(v2 + 32));
      NtfsAcquireExclusiveVcb(v26, v2, 1);
      v85 = 1;
      _InterlockedDecrement((volatile signed __int32 *)(v2 + 260));
      RmLive = v62;
      if ( v62 < 0 )
        goto LABEL_102;
      if ( (*(_DWORD *)(v2 + 4) & 0x8000823) != 1 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v18 = 2647045;
LABEL_38:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v18);
        }
LABEL_39:
        RmLive = -1073741202;
LABEL_30:
        v62 = RmLive;
        goto LABEL_102;
      }
    }
    v28 = *(const UNICODE_STRING **)(v2 + 6296);
    if ( !v28 )
    {
      v28 = (const UNICODE_STRING *)TxfInitializeTxfSystemDirectory(
                                      *(__int64 *)v63,
                                      v2,
                                      *(const UNICODE_STRING **)(v2 + 96),
                                      (const void **)&NtfsTxfRmMetadataName);
      *(_QWORD *)(v2 + 6296) = v28;
      if ( !v28 )
        goto LABEL_102;
    }
    if ( !*(_QWORD *)(v2 + 6304) )
    {
      v29 = TxfInitializeTxfSystemDirectory(*(__int64 *)v63, v2, v28, (const void **)&NtfsTxfLogName);
      *(_QWORD *)(v2 + 6304) = v29;
      if ( !v29 )
        goto LABEL_102;
    }
    if ( *(_DWORD *)(*(_QWORD *)v63 + 24LL) )
      NtfsCheckpointCurrentTransaction(*(__int64 *)v63);
    NtfsCleanupIrpContext(*(__int64 *)v63, 0);
    NtfsReleaseVcb(v30, v2);
    v31 = (const UNICODE_STRING *)(v2 + 7920);
    v32 = Source;
    Length = Source->Length;
    v34 = DestinationString;
    v35 = v75;
    DestinationString->MaximumLength = v75->Length + *(_WORD *)(v2 + 7920) + Source->Length + 58;
    v36 = v76;
    v37 = (unsigned __int16)(v76->Length + v31->Length + Length + 58);
    v38 = Destination;
    Destination->MaximumLength = v37;
    v39 = v37 + ((v34->MaximumLength + 1LL) & 0xFFFFFFFELL);
    v67 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v39 + 48, 0x73667854u);
    v40 = v39 + 48;
    v41 = (char *)v67;
    memset(v67, 0, v40);
    v34->Buffer = (PWCH)(v41 + 44);
    RtlCopyUnicodeString(v34, v31);
    RtlAppendUnicodeToString(v34, L"\\");
    RtlAppendUnicodeStringToString(v34, &NtfsExtendName);
    RtlAppendUnicodeToString(v34, L"\\");
    RtlAppendUnicodeStringToString(v34, &NtfsTxfRmMetadataName);
    RtlAppendUnicodeToString(v34, L"\\");
    RtlAppendUnicodeStringToString(v34, &NtfsTxfLogName);
    RtlAppendUnicodeToString(v34, L"\\");
    RtlAppendUnicodeStringToString(v34, v32);
    RtlAppendUnicodeStringToString(v34, v35);
    v42 = ((v34->Length + 1) & 0xFFFFFFFE) + 48;
    *((_DWORD *)v41 + 8) = v42;
    v38->Buffer = (PWCH)&v41[v42];
    RtlCopyUnicodeString(v38, v31);
    RtlAppendUnicodeToString(v38, L"\\");
    RtlAppendUnicodeStringToString(v38, &NtfsExtendName);
    RtlAppendUnicodeToString(v38, L"\\");
    RtlAppendUnicodeStringToString(v38, &NtfsTxfRmMetadataName);
    RtlAppendUnicodeToString(v38, L"\\");
    RtlAppendUnicodeStringToString(v38, &NtfsTxfLogName);
    RtlAppendUnicodeToString(v38, L"\\");
    RtlAppendUnicodeStringToString(v38, v32);
    RtlAppendUnicodeStringToString(v38, v36);
    *((_WORD *)v41 + 20) = v34->Length;
    *((_WORD *)v41 + 18) = v38->Length;
    *((_WORD *)v41 + 19) = 1;
    *(_DWORD *)v41 |= 0x400u;
    *(_DWORD *)v41 |= 0x200u;
    v2 = a1;
    NtfsAcquireSharedVcb(*(__int64 *)v63, a1, 1);
    v85 = 1;
    if ( (*(_DWORD *)(a1 + 4) & 0x8000823) != 1 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2864ADu);
      RmLive = -1073741202;
LABEL_77:
      v62 = RmLive;
LABEL_101:
      v3 = v68;
      goto LABEL_102;
    }
    started = TxfStartRm(v63[0]);
    RmLive = started;
    v62 = started;
    if ( started < 0 )
      goto LABEL_101;
    if ( TxfSkipRecovery )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 0x2864C3u);
      RmLive = -1072103419;
      goto LABEL_77;
    }
    if ( started && started != 1075380277 )
      goto LABEL_101;
    v3 = v68;
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(v68 + 132), 4, 4) != 1 )
      goto LABEL_96;
    v44 = *(_DWORD *)(v3 + 128);
    if ( (v44 & 8) == 0 )
    {
      TxfCleanTxfDir(v63[0]);
      v44 = *(_DWORD *)(v78 + 128);
    }
    *(_DWORD *)(v3 + 128) = v44 | 8;
    v45 = *(_QWORD *)v63;
    NtfsPurgeFileRecordCache(*(__int64 *)v63);
    *(_DWORD *)(v45 + 4) |= 0x200u;
    RmLive = TxfRollforwardRedo(v3, 0LL, 0LL);
    *(_DWORD *)(v45 + 4) &= ~0x200u;
    if ( RmLive == 1075380276 )
      RmLive = 0;
    v62 = RmLive;
    if ( RmLive )
      goto LABEL_102;
    NtfsPurgeFileRecordCache(v45);
    *(_DWORD *)(v45 + 4) |= 0x200u;
    RmLive = TxfRollforwardUndo(v3);
    *(_DWORD *)(v45 + 4) &= ~0x200u;
    if ( RmLive == 1075380276 )
      RmLive = 0;
    v62 = RmLive;
    if ( RmLive )
      goto LABEL_102;
    *(_DWORD *)(v3 + 128) &= ~2u;
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 132), 4, 4) == 3 )
    {
LABEL_96:
      RmLive = v62;
    }
    else
    {
      RmLive = TxfMakeRmLive(v63[0]);
      v62 = RmLive;
    }
LABEL_102:
    v46 = P;
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
      P = 0LL;
    }
    if ( v70 )
    {
      ExFreePoolWithTag(v70, 0);
      v70 = 0LL;
    }
    if ( v67 )
    {
      ExFreePoolWithTag(v67, 0);
      v67 = 0LL;
    }
    if ( v85 )
    {
      NtfsReleaseVcb((__int64)v46, v2);
      v85 = 0;
    }
    if ( RmLive )
    {
      if ( RmLive != -1072103419 )
      {
        v47 = (unsigned int)(RmLive + 1073741662);
        if ( (unsigned int)v47 > 0x36 || (v48 = 0x40000002000001LL, !_bittest64(&v48, v47)) )
        {
          if ( RmLive != -1073741156 )
          {
            v49 = RmLive == -1073741432;
            if ( RmLive == -1073741432 )
              goto LABEL_125;
            if ( RmLive != -1073741202 )
            {
              v50 = RmLive;
              v51 = *(_QWORD *)v63;
              RmLive = TxfConvertRmStartFailureStatusCode(*(__int64 *)v63, v3, RmLive);
              v62 = RmLive;
              if ( RmLive == -31 && (unsigned __int16)++v66 > 3u )
                break;
            }
          }
        }
      }
    }
    v49 = RmLive == -1073741432;
LABEL_125:
    v2 = a1;
    if ( !v49 && RmLive != -1073741608 && RmLive != -31 )
      goto LABEL_128;
  }
  if ( (!v51 || (*(_DWORD *)(v51 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) != 0 )
  {
    McTemplateU0spdd_EtwWriteTransfer(3LL, v52, v53, a1);
  }
  v62 = v50;
LABEL_128:
  v2 = a1;
LABEL_129:
  _InterlockedAnd((volatile signed __int32 *)(v3 + 136), 0xFFFFBFFF);
  KeSetEvent((PRKEVENT)(*(_QWORD *)(v3 + 24) + 1280LL), 0, 0);
  if ( v65 )
  {
    v56 = *(_QWORD *)v63;
    if ( (!*(_QWORD *)v63 || (*(_DWORD *)(*(_QWORD *)v63 + 16LL) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) != 0 )
    {
      v57 = "Succeeded";
      if ( v62 < 0 )
        v57 = "FAILED";
      McTemplateU0sspjd_EtwWriteTransfer(v54, (unsigned int)v62, v55, v57, v3, v3 + 672, v62);
    }
    NtfsAcquireExclusiveVcb(v56, v2, 0);
    _InterlockedDecrement((volatile signed __int32 *)(v2 + 268));
    _InterlockedDecrement((volatile signed __int32 *)(v2 + 260));
    NtfsReleaseVcbCheckDelete(*(__int64 *)v63, v2);
  }
  if ( a2 )
  {
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v3 + 24) + 912LL));
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 48));
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 64), 0xFFFFFFFF) == 1 )
      TxfDeleteTxfRmcb((char *)v3);
    NtfsAcquireExclusiveVcb(*(__int64 *)v63, v2, 0);
    _InterlockedDecrement((volatile signed __int32 *)(v2 + 268));
    _InterlockedDecrement((volatile signed __int32 *)(v2 + 260));
    NtfsReleaseVcbCheckDelete(*(__int64 *)v63, v2);
  }
  v58 = *(_QWORD *)v63;
  *(_DWORD *)(*(_QWORD *)v63 + 12LL) &= ~0x10000u;
  NtfsCleanupIrpContext(v58, 0);
}
