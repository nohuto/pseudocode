/*
 * XREFs of TxfInitializeVolume
 * Callers:
 *     NtfsCommonFileSystemControl
 *     TxfRmRestartWorkItemRoutine
 * Callees:
 *     McTemplateU0ppwwd_EtwWriteTransfer
 *     McTemplateU0sd_EtwWriteTransfer
 *     McTemplateU0sddp_EtwWriteTransfer
 *     McTemplateU0sdp_EtwWriteTransfer
 *     McTemplateU0spdd_EtwWriteTransfer
 *     McTemplateU0sspjd_EtwWriteTransfer
 *     memset
 *     NtfsAcquireExclusiveVcb
 *     NtfsAcquireSharedVcb
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCheckpointForLogFileFull
 *     NtfsCleanupIrpContext
 *     NtfsDeviceIoControl
 *     NtfsExceptionFilter
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsProcessException
 *     NtfsPurgeFileRecordCache
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsReleaseVcbCheckDelete
 *     NtfsSetIrpContextVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateIrpContextWithTopLevel
 *     TxfCleanTxfDir
 *     TxfConvertRmStartFailureStatusCode
 *     TxfDeleteTxfRmcb
 *     TxfInitializeTxfSystemDirectory
 *     TxfMakeRmLive
 *     TxfResetRm
 *     TxfRollforwardRedo
 *     TxfRollforwardUndo
 *     TxfShutdownRm
 *     TxfStartRm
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
  UNICODE_STRING *PoolWithTag; // rdi
  UNICODE_STRING *v15; // rcx
  UNICODE_STRING *v16; // rbx
  int v17; // eax
  unsigned int v18; // r8d
  int v19; // r10d
  __int64 v20; // rdx
  unsigned int v21; // eax
  __int64 v22; // rcx
  _QWORD *v23; // rdi
  __int64 v24; // rcx
  int v25; // r9d
  const UNICODE_STRING *v26; // rax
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
  __int64 v41; // rdx
  int started; // eax
  __int64 v43; // rdi
  unsigned __int64 v44; // rax
  __int64 v45; // rcx
  bool v46; // zf
  int v47; // r13d
  __int64 v48; // r14
  __int64 v49; // rdx
  __int64 v50; // r8
  __int64 v51; // rcx
  __int64 v52; // r8
  __int64 v53; // rbx
  const char *v54; // r9
  volatile signed __int32 *v55; // rdi
  volatile signed __int32 *v56; // r12
  __int64 v57; // [rsp+20h] [rbp-158h]
  __int64 v58; // [rsp+30h] [rbp-148h]
  __int64 v59; // [rsp+40h] [rbp-138h]
  int v60; // [rsp+50h] [rbp-128h]
  int v61[2]; // [rsp+58h] [rbp-120h] BYREF
  char v62; // [rsp+60h] [rbp-118h]
  bool v63; // [rsp+61h] [rbp-117h]
  __int16 v64; // [rsp+64h] [rbp-114h]
  PVOID v65; // [rsp+70h] [rbp-108h]
  __int64 v66; // [rsp+78h] [rbp-100h]
  PVOID P; // [rsp+80h] [rbp-F8h]
  PVOID v68; // [rsp+88h] [rbp-F0h]
  __int64 v69; // [rsp+90h] [rbp-E8h]
  __int128 v70; // [rsp+A0h] [rbp-D8h]
  __int128 v71; // [rsp+B0h] [rbp-C8h]
  __int64 v72; // [rsp+C0h] [rbp-B8h]
  PCUNICODE_STRING Source; // [rsp+C8h] [rbp-B0h]
  PUNICODE_STRING DestinationString; // [rsp+D0h] [rbp-A8h]
  PCUNICODE_STRING v75; // [rsp+D8h] [rbp-A0h]
  PCUNICODE_STRING v76; // [rsp+E0h] [rbp-98h]
  PUNICODE_STRING Destination; // [rsp+E8h] [rbp-90h]
  __int64 v78; // [rsp+F0h] [rbp-88h]
  struct _KTHREAD *CurrentThread; // [rsp+F8h] [rbp-80h]
  _BYTE v80[32]; // [rsp+110h] [rbp-68h] BYREF
  __int64 v81; // [rsp+130h] [rbp-48h]
  char v84; // [rsp+190h] [rbp+18h] BYREF
  int v85; // [rsp+198h] [rbp+20h]

  v2 = a1;
  v72 = a1;
  v78 = a1;
  memset(v80, 0, sizeof(v80));
  v81 = 0LL;
  *(_QWORD *)v61 = 0LL;
  v65 = 0LL;
  P = 0LL;
  v84 = 0;
  v64 = 0;
  v62 = 0;
  v68 = 0LL;
  v63 = 0;
  v3 = *(_QWORD *)(a1 + 6328);
  v66 = v3;
  v69 = v3;
  v4 = NtfsInitializeTopLevelIrp((__int64)v80, 3, a1);
  RmLive = NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)v61);
  v60 = RmLive;
  if ( !*(_QWORD *)v61 )
  {
    _InterlockedAnd((volatile signed __int32 *)(v3 + 136), 0xFFFFBFFF);
    KeSetEvent((PRKEVENT)(*(_QWORD *)(v3 + 24) + 1280LL), 0, 0);
    if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x8000000) != 0 )
    {
      McTemplateU0sd_EtwWriteTransfer(v6, &txfcallbacks_c25318, "TxfInitializeVolume", RmLive);
    }
    if ( RmLive == -1073741801
      || (v7 = (unsigned int)(RmLive + 1073741697), (unsigned int)v7 <= 0x22)
      && (v8 = 0x408000001LL, _bittest64(&v8, v7)) )
    {
      if ( TxfBreakOnHardError )
      {
        ++*((_DWORD *)TxfData + 3);
      }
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
      {
        ++*((_DWORD *)TxfData + 4);
      }
    }
    return;
  }
  v12 = *(_QWORD *)v61;
  NtfsSetIrpContextVcb(*(__int64 *)v61, v2);
  NtfsUpdateIrpContextWithTopLevel(v13, v4);
  *(_DWORD *)(v12 + 12) |= 0x10001u;
  *(_DWORD *)(v12 + 428) |= 0x100000u;
  if ( (*(_DWORD *)(v2 + 24) & 0x100000) != 0 )
  {
    goto LABEL_131;
  }
  while ( 1 )
  {
    if ( TxfSkipStart || (dword_1C00A81B8 & 0x1000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 0x286320u);
      }
      RmLive = -1072103419;
      goto LABEL_30;
    }
    if ( RmLive == -1073741432 )
    {
      NtfsCheckpointForLogFileFull(*(_LIST_ENTRY **)v61);
    }
    PoolWithTag = (UNICODE_STRING *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x50uLL, '0fxT');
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
    NtfsAcquireExclusiveVcb(*(__int64 *)v61, v2, 1);
    v84 = 1;
    v17 = *(_DWORD *)(v2 + 4);
    if ( (v17 & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x28634Du);
      }
      RmLive = -1073741662;
      goto LABEL_30;
    }
    if ( *(_BYTE *)(v2 + 778) < 3u )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000029C, 0x286353u);
      }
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
      if ( (!*(_QWORD *)v61 || (*(_DWORD *)(*(_QWORD *)v61 + 16LL) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
      {
        v20 = *(_QWORD *)(v2 + 248);
        v21 = *(unsigned __int16 *)(v20 + 6);
        if ( v21 > 0x40 || (v21 & 1) != 0 )
        {
          v22 = 0LL;
          v85 = 0;
        }
        else
        {
          v22 = *(unsigned __int16 *)(v20 + 6);
          v85 = *(unsigned __int16 *)(v20 + 6);
        }
        *(_QWORD *)&v70 = (unsigned __int16)v22;
        *((_QWORD *)&v70 + 1) = v20 + 32;
        v71 = v70;
        CurrentThread = KeGetCurrentThread();
        LODWORD(v59) = v19;
        LODWORD(v58) = (unsigned __int16)v85 >> 1;
        LODWORD(v57) = *(unsigned __int16 *)(v2 + 7952) >> 1;
        McTemplateU0ppwwd_EtwWriteTransfer(
          v22,
          &txfcallbacks_c25452,
          CurrentThread,
          v2,
          v57,
          *(_QWORD *)(v2 + 7960),
          v58,
          v20 + 32,
          v59);
      }
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v2 + 6336));
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x286378u);
      }
      RmLive = -1073741790;
      goto LABEL_30;
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v2 + 6336));
    v63 = (*(_DWORD *)(v3 + 136) & 0x80000) != 0;
    _InterlockedAnd((volatile signed __int32 *)(v3 + 136), 0xFFF7FFFF);
    if ( !v62 )
    {
      v23 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 8uLL, '0fxT');
      v68 = v23;
      *v23 = 0LL;
      v25 = NtfsDeviceIoControl(*(__int64 *)v61, *(_DEVICE_OBJECT **)(v2 + 224), 0x560038u, 0, v23, 8u, v23, 8u, 0LL);
      if ( v25 < 0 )
      {
        if ( (!*(_QWORD *)v61 || (*(_DWORD *)(*(_QWORD *)v61 + 16LL) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x8000000) != 0 )
        {
          McTemplateU0sdp_EtwWriteTransfer(v24, &txfcallbacks_c25523, "TxfInitializeVolume", v25, v2);
        }
      }
      else
      {
        v62 = 1;
        if ( _bittest64(v23, 0x3Du) )
        {
          *(_DWORD *)(v2 + 6516) |= 4u;
        }
      }
    }
    RmLive = v60;
    if ( v60 == -31 || (*(_DWORD *)(v3 + 136) & 0x1000000) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(v3 + 136), 0xFEFFFFFF);
      _InterlockedAdd((volatile signed __int32 *)(v2 + 260), 1u);
      v40 = *(_QWORD *)v61;
      NtfsReleaseVcb(*(__int64 *)v61, v2);
      v84 = 0;
      *(_DWORD *)(v40 + 4) &= ~0x2000u;
      while ( 1 )
      {
        v41 = *(_QWORD *)(v40 + 144);
        if ( v41 == v40 + 144 )
        {
          break;
        }
        NtfsReleaseFcbEx(v40, v41 - 80, 0);
      }
      TxfShutdownRm(v40, v3, 0, 1, 0, 0LL);
      *(_QWORD *)&v71 = v2 + 32;
      v60 = TxfResetRm(v40, v3, *(_QWORD *)(v2 + 32));
      NtfsAcquireExclusiveVcb(v40, v2, 1);
      v84 = 1;
      _InterlockedDecrement((volatile signed __int32 *)(v2 + 260));
      RmLive = v60;
      if ( v60 < 0 )
      {
        goto LABEL_104;
      }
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
        v60 = RmLive;
        goto LABEL_104;
      }
    }
    else
    {
      *(_QWORD *)&v71 = v72 + 32;
    }
    v26 = *(const UNICODE_STRING **)(v2 + 6312);
    if ( !v26 )
    {
      v26 = (const UNICODE_STRING *)TxfInitializeTxfSystemDirectory(
                                      *(__int64 *)v61,
                                      v2,
                                      *(const UNICODE_STRING **)(v2 + 96),
                                      &NtfsTxfRmMetadataName);
      *(_QWORD *)(v2 + 6312) = v26;
      if ( !v26 )
      {
        goto LABEL_104;
      }
    }
    if ( !*(_QWORD *)(v2 + 6320) )
    {
      v27 = TxfInitializeTxfSystemDirectory(*(__int64 *)v61, v2, v26, &NtfsTxfLogName);
      *(_QWORD *)(v2 + 6320) = v27;
      if ( !v27 )
      {
        goto LABEL_104;
      }
    }
    if ( *(_DWORD *)(*(_QWORD *)v61 + 24LL) )
    {
      NtfsCheckpointCurrentTransaction(*(__int64 *)v61);
    }
    NtfsCleanupIrpContext(*(__int64 *)v61, 0);
    NtfsReleaseVcb(*(__int64 *)v61, v2);
    v84 = 0;
    v28 = (const UNICODE_STRING *)(v2 + 7936);
    v29 = Source;
    Length = Source->Length;
    v31 = DestinationString;
    v32 = v75;
    DestinationString->MaximumLength = *(_WORD *)(v2 + 7936) + v75->Length + Source->Length + 58;
    v33 = v76;
    v34 = (unsigned __int16)(*(_WORD *)(v2 + 7936) + v76->Length + Length + 58);
    v35 = Destination;
    Destination->MaximumLength = v34;
    v36 = v34 + ((v31->MaximumLength + 1LL) & 0xFFFFFFFELL);
    v65 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v36 + 48, 'sfxT');
    v37 = v36 + 48;
    v38 = (char *)v65;
    memset(v65, 0, v37);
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
    NtfsAcquireSharedVcb(*(__int64 *)v61, a1, 1);
    v84 = 1;
    if ( (*(_DWORD *)(a1 + 4) & 0x8000823) != 1 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2864AEu);
      }
      RmLive = -1073741202;
LABEL_73:
      v60 = RmLive;
LABEL_103:
      v3 = v66;
      goto LABEL_104;
    }
    started = TxfStartRm(*(__int64 *)v61, *(LARGE_INTEGER *)(*(_QWORD *)v71 + 176LL), (ULONGLONG)v65, &v84);
    RmLive = started;
    v60 = started;
    if ( started < 0 )
    {
      goto LABEL_103;
    }
    if ( TxfSkipRecovery )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 0x2864C4u);
      }
      RmLive = -1072103419;
      goto LABEL_73;
    }
    if ( started && started != 1075380277 )
    {
      goto LABEL_103;
    }
    v3 = v66;
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(v66 + 132), 4, 4) != 1 )
    {
      goto LABEL_98;
    }
    if ( (*(_DWORD *)(v3 + 128) & 8) == 0 )
    {
      TxfCleanTxfDir(*(__int64 *)v61, v3);
    }
    *(_DWORD *)(v3 + 128) |= 8u;
    v43 = *(_QWORD *)v61;
    NtfsPurgeFileRecordCache(*(__int64 *)v61);
    *(_DWORD *)(v43 + 4) |= 0x200u;
    RmLive = TxfRollforwardRedo(v3, 0LL, 0LL);
    *(_DWORD *)(v43 + 4) &= ~0x200u;
    if ( RmLive == 1075380276 )
    {
      RmLive = 0;
    }
    v60 = RmLive;
    if ( RmLive )
    {
      goto LABEL_104;
    }
    NtfsPurgeFileRecordCache(v43);
    *(_DWORD *)(v43 + 4) |= 0x200u;
    RmLive = TxfRollforwardUndo(v3);
    *(_DWORD *)(v43 + 4) &= ~0x200u;
    if ( RmLive == 1075380276 )
    {
      RmLive = 0;
    }
    v60 = RmLive;
    if ( RmLive )
    {
      goto LABEL_104;
    }
    *(_DWORD *)(v3 + 128) &= ~2u;
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 132), 4, 4) == 3 )
    {
LABEL_98:
      RmLive = v60;
    }
    else
    {
      RmLive = TxfMakeRmLive(*(_LIST_ENTRY **)v61, v3);
      v60 = RmLive;
    }
LABEL_104:
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
      P = 0LL;
    }
    if ( v68 )
    {
      ExFreePoolWithTag(v68, 0);
      v68 = 0LL;
    }
    if ( v65 )
    {
      ExFreePoolWithTag(v65, 0);
      v65 = 0LL;
    }
    if ( v84 )
    {
      NtfsReleaseVcb(*(__int64 *)v61, v2);
      v84 = 0;
    }
    if ( RmLive )
    {
      if ( RmLive != -1072103419 )
      {
        v44 = (unsigned int)(RmLive + 1073741662);
        if ( (unsigned int)v44 > 0x36 || (v45 = 0x40000002000001LL, !_bittest64(&v45, v44)) )
        {
          if ( RmLive != -1073741156 )
          {
            v46 = RmLive == -1073741432;
            if ( RmLive == -1073741432 )
            {
              goto LABEL_127;
            }
            if ( RmLive != -1073741202 )
            {
              v47 = RmLive;
              v48 = *(_QWORD *)v61;
              RmLive = TxfConvertRmStartFailureStatusCode(*(__int64 *)v61, v3, RmLive);
              v60 = RmLive;
              if ( RmLive == -31 && (unsigned __int16)++v64 > 3u )
              {
                break;
              }
            }
          }
        }
      }
    }
    v46 = RmLive == -1073741432;
LABEL_127:
    v2 = a1;
    if ( !v46 && RmLive != -1073741608 && RmLive != -31 )
    {
      goto LABEL_130;
    }
  }
  if ( (!v48 || (*(_DWORD *)(v48 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x8000000) != 0 )
  {
    McTemplateU0spdd_EtwWriteTransfer(3LL, v49, v50, a1);
  }
  v60 = v47;
LABEL_130:
  v2 = a1;
LABEL_131:
  _InterlockedAnd((volatile signed __int32 *)(v3 + 136), 0xFFFFBFFF);
  KeSetEvent((PRKEVENT)(*(_QWORD *)(v3 + 24) + 1280LL), 0, 0);
  v53 = *(_QWORD *)v61;
  if ( v63 )
  {
    if ( (!*(_QWORD *)v61 || (*(_DWORD *)(*(_QWORD *)v61 + 16LL) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x8000000) != 0 )
    {
      v54 = "Succeeded";
      if ( v60 < 0 )
      {
        v54 = "FAILED";
      }
      McTemplateU0sspjd_EtwWriteTransfer(v51, (unsigned int)v60, v52, v54, v3, v3 + 672, v60);
    }
    NtfsAcquireExclusiveVcb(v53, v2, 0);
    v55 = (volatile signed __int32 *)(v2 + 268);
    _InterlockedDecrement((volatile signed __int32 *)(v2 + 268));
    v56 = (volatile signed __int32 *)(v2 + 260);
    _InterlockedDecrement((volatile signed __int32 *)(v2 + 260));
    v53 = *(_QWORD *)v61;
    NtfsReleaseVcbCheckDelete(*(_LIST_ENTRY **)v61, (_ERESOURCE *)v2);
  }
  else
  {
    v55 = (volatile signed __int32 *)(v78 + 268);
    v56 = (volatile signed __int32 *)(v78 + 260);
  }
  if ( a2 )
  {
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v3 + 24) + 912LL));
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 48));
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 64), 0xFFFFFFFF) == 1 )
    {
      TxfDeleteTxfRmcb((char *)v3);
    }
    NtfsAcquireExclusiveVcb(*(__int64 *)v61, v2, 0);
    _InterlockedDecrement(v55);
    _InterlockedDecrement(v56);
    v53 = *(_QWORD *)v61;
    NtfsReleaseVcbCheckDelete(*(_LIST_ENTRY **)v61, (_ERESOURCE *)v2);
  }
  *(_DWORD *)(v53 + 12) &= ~0x10000u;
  NtfsCleanupIrpContext(v53, 0);
}
