/*
 * XREFs of TxfStartRm
 * Callers:
 *     TxfFsctlStartRm
 *     TxfInitializeVolume
 * Callees:
 *     __security_check_cookie
 *     McTemplateU0ppwwd_EtwWriteTransfer
 *     McTemplateU0sdpj_EtwWriteTransfer
 *     McTemplateU0spj_EtwWriteTransfer
 *     McTemplateU0spjdd_EtwWriteTransfer
 *     McTemplateU0spjds_EtwWriteTransfer
 *     McTemplateU0spjj_EtwWriteTransfer
 *     memmove
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireExclusiveVcb
 *     NtfsAcquireSharedFcb
 *     NtfsAcquireSharedVcb
 *     NtfsAllocateDiskFullContext
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupIrpContext
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     TxfAddTxfDataAttribute
 *     TxfConvertRmPoliciesToClfsPolicies
 *     TxfCreateKtmResourceManagerObject
 *     TxfCreateTmInstance
 *     TxfInitializeRootDirScb
 *     TxfInitializeTopsStream
 *     TxfInitializeTxfDir
 *     TxfMakeRmLive
 *     TxfMarkRmForShutdown
 *     TxfMergeTopsDefaultSettingsWithSpecifiedSettings
 *     TxfQueueDelayedRmWorkItem
 *     TxfReadRmRootFlags
 *     TxfScanForHighestTxfFileId
 *     TxfShutdownRm
 *     TxfTransMgrCheckpoint
 *     TxfUpdateHighestFlushedLsn
 *     TxfUpdateTmInstanceSecurityDescriptor
 *     TxfUpdateTopsMetadataStream
 */

__int64 __fastcall TxfStartRm(__int64 a1, LARGE_INTEGER a2, ULONGLONG a3, char *a4)
{
  __int64 v6; // rsi
  __int64 v7; // r13
  ULONGLONG v8; // rax
  char *v9; // r12
  _CLFS_MGMT_CLIENT_REGISTRATION *PoolWithTag; // rax
  UNICODE_STRING *v12; // rbx
  UNICODE_STRING *v13; // r15
  UNICODE_STRING *v14; // rcx
  __int64 v15; // rax
  WCHAR *v16; // rax
  __int64 v17; // rdx
  signed int RmLive; // ebx
  unsigned int v19; // r8d
  int v20; // r10d
  __int64 v21; // rcx
  __int64 v22; // rdx
  unsigned int v23; // eax
  unsigned int v24; // r8d
  int v25; // ecx
  unsigned int v26; // ecx
  __int64 QuadPart; // rbx
  __int64 v28; // rcx
  __int64 v29; // r8
  signed __int64 v30; // rdx
  signed __int64 v31; // rcx
  signed __int64 v32; // rax
  signed __int64 v33; // rcx
  signed __int64 v34; // rax
  __int64 v35; // r8
  signed __int64 v36; // rdx
  signed __int64 v37; // rcx
  signed __int64 v38; // rax
  signed __int64 v39; // r8
  signed __int64 v40; // rax
  USHORT v41; // cx
  UNICODE_STRING *v42; // r8
  UNICODE_STRING *v43; // r12
  int v44; // eax
  __int64 v45; // rdx
  void *pvContext; // r8
  ULONG cbContext; // ecx
  ULONG v48; // eax
  ULONG v49; // r9d
  NTSTATUS LogFile; // eax
  int v51; // ecx
  unsigned __int64 v52; // rax
  unsigned __int64 v53; // rax
  unsigned int v54; // r8d
  ULONG v55; // r9d
  __int64 v56; // rdx
  unsigned int v57; // eax
  __int64 v58; // rcx
  unsigned int v59; // r8d
  char v60; // r9
  int v61; // ebx
  __int16 v62; // ax
  int v63; // r8d
  __int64 v64; // rax
  __int64 v65; // rcx
  void *v66; // rdx
  ULONG v67; // r10d
  ULONG v68; // eax
  ULONG v69; // r9d
  __int64 *v70; // rbx
  unsigned int v71; // r8d
  unsigned __int64 v72; // rax
  __int64 v73; // r13
  int v74; // edi
  unsigned __int64 v75; // rax
  __int64 v76; // r12
  bool v77; // zf
  _DEVICE_OBJECT *AttachedDeviceReference; // rdi
  __int64 v79; // r8
  PCLFS_MGMT_CLIENT_REGISTRATION v80; // rdi
  int TmInstance; // eax
  const void **v82; // rdi
  _CLFS_MGMT_POLICY *v83; // rbx
  _CLFS_MGMT_POLICY *v84; // rdx
  PLOG_FILE_OBJECT *v85; // rbx
  NTSTATUS v86; // eax
  unsigned int v87; // r8d
  unsigned __int64 v88; // rax
  __int64 v89; // r13
  int v90; // edi
  unsigned __int64 v91; // rax
  __int64 v92; // r12
  bool v93; // zf
  NTSTATUS v94; // eax
  unsigned __int64 v95; // rax
  __int64 v96; // r13
  int v97; // edi
  unsigned __int64 v98; // rax
  __int64 v99; // r12
  ULONGLONG Internal; // rcx
  USHORT v101; // ax
  UNICODE_STRING *v102; // rbx
  NTSTATUS v103; // eax
  NTSTATUS v104; // ecx
  unsigned __int64 v105; // rax
  __int64 v106; // r13
  int v107; // edi
  unsigned __int64 v108; // rax
  __int64 v109; // r12
  CLFS_INFORMATION *v110; // rdi
  void *v111; // rcx
  unsigned __int32 v112; // edi
  UUID *v113; // rdi
  unsigned __int32 restarted; // eax
  __int64 v115; // rcx
  signed int v116; // eax
  __int64 v117; // r13
  int v118; // edi
  __int64 v119; // r12
  __int64 v120; // rdi
  volatile signed __int64 *v121; // rbx
  signed __int64 v122; // rdx
  int KtmResourceManagerObject; // eax
  unsigned int v124; // eax
  int v125; // ecx
  bool v126; // zf
  int v127; // ecx
  bool v128; // zf
  NTSTATUS v129; // eax
  __int64 v130; // rcx
  __int64 v131; // rcx
  CLFS_INFORMATION *v132; // rdi
  NTSTATUS LogFileInformation; // eax
  __int64 v134; // rcx
  __int64 v135; // r8
  unsigned int v136; // r8d
  unsigned __int64 v137; // rax
  __int64 v138; // r13
  int v139; // edi
  unsigned __int64 v140; // rax
  __int64 v141; // r12
  const CLFS_LSN *p_MinArchiveTailLsn; // r13
  __int64 v143; // rcx
  __int64 v144; // rcx
  const CLFS_LSN *v145; // rcx
  BOOLEAN v146; // al
  volatile signed __int64 *v147; // rbx
  _FAST_MUTEX *v148; // rcx
  signed __int64 v149; // rcx
  signed __int64 v150; // rcx
  __int64 v151; // rcx
  char *v152; // r12
  UNICODE_STRING *v153; // rdi
  PWCH Buffer; // rcx
  PCUNICODE_STRING v155; // r8
  PSECURITY_DESCRIPTOR psdLogFile; // [rsp+20h] [rbp-2A8h]
  PSECURITY_DESCRIPTOR psdLogFilea; // [rsp+20h] [rbp-2A8h]
  ULONG fCreateDisposition[2]; // [rsp+28h] [rbp-2A0h]
  ULONG fCreateOptions[2]; // [rsp+30h] [rbp-298h]
  ULONG fLogOptionFlag[2]; // [rsp+40h] [rbp-288h]
  NTSTATUS MarshallingArea; // [rsp+90h] [rbp-238h]
  NTSTATUS VirtualDiskNestingLevel; // [rsp+90h] [rbp-238h]
  __int64 v163; // [rsp+98h] [rbp-230h]
  char v164; // [rsp+A0h] [rbp-228h]
  char v165; // [rsp+A2h] [rbp-226h]
  char v166[13]; // [rsp+A3h] [rbp-225h] BYREF
  ULONG v167; // [rsp+B0h] [rbp-218h] BYREF
  ULONG NestingLevel; // [rsp+B4h] [rbp-214h] BYREF
  CLFS_LSN plsnUndoNext; // [rsp+B8h] [rbp-210h] BYREF
  CLFS_LSN plsn1; // [rsp+C0h] [rbp-208h] BYREF
  PCUNICODE_STRING Source; // [rsp+C8h] [rbp-200h]
  UUID *Uuid; // [rsp+D0h] [rbp-1F8h]
  int v173; // [rsp+D8h] [rbp-1F0h]
  _DWORD v174[2]; // [rsp+DCh] [rbp-1ECh] BYREF
  ULONG pcbInfoBuffer; // [rsp+E4h] [rbp-1E4h] BYREF
  ULONG pcbRestartBuffer; // [rsp+E8h] [rbp-1E0h] BYREF
  void *Source1; // [rsp+F0h] [rbp-1D8h]
  PCLFS_MGMT_CLIENT_REGISTRATION RegistrationData; // [rsp+F8h] [rbp-1D0h]
  LARGE_INTEGER Interval; // [rsp+100h] [rbp-1C8h] BYREF
  PVOID ppvRestartBuffer; // [rsp+108h] [rbp-1C0h] BYREF
  char *v181; // [rsp+110h] [rbp-1B8h]
  PUNICODE_STRING DestinationString; // [rsp+118h] [rbp-1B0h]
  PVOID P; // [rsp+120h] [rbp-1A8h]
  ULONG v184; // [rsp+128h] [rbp-1A0h] BYREF
  __int64 v185; // [rsp+130h] [rbp-198h]
  __int64 v186; // [rsp+138h] [rbp-190h] BYREF
  ULONGLONG ResultingSizeInContainers; // [rsp+140h] [rbp-188h] BYREF
  CLFS_LSN plsn; // [rsp+148h] [rbp-180h] BYREF
  __int64 v189; // [rsp+150h] [rbp-178h]
  __int64 v190; // [rsp+158h] [rbp-170h]
  __int128 v191; // [rsp+160h] [rbp-168h]
  __int128 v192; // [rsp+170h] [rbp-158h]
  PCUNICODE_STRING SourceString; // [rsp+188h] [rbp-140h]
  UNICODE_STRING *v195; // [rsp+190h] [rbp-138h]
  ULONGLONG NewSizeInContainers; // [rsp+198h] [rbp-130h] BYREF
  UNICODE_STRING *v197; // [rsp+1A0h] [rbp-128h]
  UNICODE_STRING *v198; // [rsp+1A8h] [rbp-120h]
  LARGE_INTEGER v199; // [rsp+1B0h] [rbp-118h]
  CLFS_WRITE_ENTRY rgWriteEntries; // [rsp+1B8h] [rbp-110h] BYREF
  CLFS_LSN *v201[2]; // [rsp+1D0h] [rbp-F8h]
  struct _KTHREAD *CurrentThread; // [rsp+1E0h] [rbp-E8h]
  struct _KTHREAD *v203; // [rsp+1E8h] [rbp-E0h]
  SIZE_T v204; // [rsp+1F0h] [rbp-D8h]
  __int128 v205; // [rsp+200h] [rbp-C8h]
  __int128 TransactionManagerInformation; // [rsp+210h] [rbp-B8h] BYREF
  _QWORD v207[12]; // [rsp+220h] [rbp-A8h] BYREF

  plsnUndoNext.Internal = a3;
  Interval = a2;
  v185 = a1;
  v199 = a2;
  v6 = *(_QWORD *)(a2.QuadPart + 320);
  v189 = v6;
  v7 = *(_QWORD *)(v6 + 16);
  v163 = v7;
  v190 = v7;
  ppvRestartBuffer = 0LL;
  pcbRestartBuffer = 0;
  plsn.Internal = 0LL;
  v165 = 0;
  v166[1] = 0;
  *(_QWORD *)&v166[5] = 0LL;
  RegistrationData = 0LL;
  if ( (*(_DWORD *)a3 & 2) != 0 )
  {
    v8 = *(unsigned int *)(a3 + 16);
  }
  else
  {
    v8 = 2LL;
  }
  NewSizeInContainers = v8;
  ResultingSizeInContainers = 0LL;
  Source1 = 0LL;
  Uuid = 0LL;
  P = 0LL;
  Source = 0LL;
  DestinationString = 0LL;
  TransactionManagerInformation = 0LL;
  pcbInfoBuffer = 0;
  v174[0] = 0;
  v9 = &v166[1];
  if ( a4 )
  {
    v9 = a4;
  }
  v181 = v9;
  if ( *v9 )
  {
    NtfsReleaseVcb(a1, v7);
    *v9 = 0;
  }
  if ( (*(_DWORD *)(v7 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x286AEDu);
    }
    return 3221225634LL;
  }
  PoolWithTag = (_CLFS_MGMT_CLIENT_REGISTRATION *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x38uLL, 'ufxT');
  RegistrationData = PoolWithTag;
  *(_OWORD *)&PoolWithTag->Version = 0LL;
  *(_OWORD *)&PoolWithTag->AdvanceTailCallbackData = 0LL;
  *(_OWORD *)&PoolWithTag->LogGrowthCompleteCallbackData = 0LL;
  PoolWithTag->LogUnpinnedCallbackData = 0LL;
  Source1 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x10uLL, '0fxT');
  Uuid = (UUID *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x10uLL, '0fxT');
  v12 = (UNICODE_STRING *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x50uLL, '0fxT');
  Source = v12;
  memset(v12, 0, 0x50uLL);
  v13 = v12 + 1;
  v198 = v12 + 1;
  DestinationString = v12 + 1;
  v197 = v12 + 2;
  v14 = v12 + 3;
  v195 = v12 + 3;
  v12 += 4;
  SourceString = v12;
  RtlInitUnicodeString(v14, L"%BLF%\\$TxfLogContainer");
  RtlInitUnicodeString(v12, L"\\??\\log:");
  v15 = (unsigned __int16)(v12->Length + 530);
  v13->MaximumLength = v15;
  v16 = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int16)v15, '0fxT');
  v13->Buffer = v16;
  memset(v16, 0, v13->MaximumLength);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v6 + 132), 4, 4) == 3 )
  {
    RmLive = TxfShutdownRm(a1, v6, 1, 0, 1, 0LL);
    MarshallingArea = RmLive;
    if ( RmLive < 0 )
    {
      goto LABEL_494;
    }
  }
  NtfsAcquireSharedVcb(a1, v7, 1);
  *v9 = 1;
  if ( (*(_DWORD *)(v7 + 4) & 0x8000823) == 1 )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v7 + 6336));
    v20 = *(_DWORD *)(v7 + 6516);
    if ( (v20 & 1) != 0 )
    {
      v21 = 0LL;
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
      {
        v22 = *(_QWORD *)(v7 + 248);
        v23 = *(unsigned __int16 *)(v22 + 6);
        if ( v23 > 0x40 || (v23 & 1) != 0 )
        {
          v173 = 0;
        }
        else
        {
          v21 = *(unsigned __int16 *)(v22 + 6);
          v173 = *(unsigned __int16 *)(v22 + 6);
        }
        *(_QWORD *)&v191 = (unsigned __int16)v21;
        *((_QWORD *)&v191 + 1) = v22 + 32;
        *(_OWORD *)v201 = v191;
        CurrentThread = KeGetCurrentThread();
        LODWORD(psdLogFile) = *(unsigned __int16 *)(v7 + 7952) >> 1;
        McTemplateU0ppwwd_EtwWriteTransfer(
          v21,
          &txfcallbacks_c27453,
          CurrentThread,
          v7,
          psdLogFile,
          *(_QWORD *)(v7 + 7960),
          (unsigned __int16)v173 >> 1,
          v22 + 32,
          v20);
      }
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v7 + 6336));
      RmLive = -1073741790;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_19;
      }
      v24 = 2648905;
      goto LABEL_31;
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v7 + 6336));
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(v6 + 132), 1, 0) )
    {
      RmLive = 1075380277;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_19;
      }
      v24 = 2648925;
      goto LABEL_31;
    }
    v25 = *(_DWORD *)(v6 + 128);
    if ( (*(_DWORD *)a3 & 0x200) != 0 )
    {
      v26 = v25 | 0x2000;
    }
    else
    {
      v26 = v25 & 0xFFFFDFFF;
    }
    *(_DWORD *)(v6 + 128) = v26;
    _InterlockedAnd((volatile signed __int32 *)(v6 + 136), 0xFBFFFFFF);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v7 + 6336));
    ++*(_DWORD *)(v7 + 6512);
    KeResetEvent((PRKEVENT)(v7 + 6520));
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v7 + 6336));
    v165 = 1;
    QuadPart = Interval.QuadPart;
    NtfsAcquireSharedFcb(a1, Interval.QuadPart, 0LL, 0);
    TxfReadRmRootFlags((_LIST_ENTRY *)a1, QuadPart, v174);
    NtfsReleaseFcbEx(a1, QuadPart, 0);
    NtfsReleaseVcb(a1, v7);
    *v9 = 0;
    if ( (v174[0] & 0x200000) != 0 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v28, &txfcallbacks_c27556, "TxfStartRm", v6, v6 + 672);
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190006, 0x286BACu);
      }
      NtfsRaiseStatusInternal(a1, 0xC0190006, 0LL, 0LL, 2649004LL);
    }
    if ( (*(_DWORD *)(v6 + 128) & 0x400) == 0 )
    {
      if ( *(_QWORD *)(v7 + 304) - (*(__int64 *)(v7 + 328) >> 8) - *(_QWORD *)(v7 + 328) - *(_QWORD *)(v7 + 6448) <= (*(unsigned int *)(v7 + 480) + 0x400000LL) >> *(_BYTE *)(v7 + 488) )
      {
        NtfsAllocateDiskFullContext(a1, 0x400000LL);
        RmLive = -1073741697;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_19;
        }
        v24 = 2649034;
        goto LABEL_31;
      }
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v7 + 6456));
      v29 = *(_QWORD *)(v7 + 6448) + ((*(unsigned int *)(v7 + 480) + 0x400000LL) >> *(_BYTE *)(v7 + 488));
      *(_QWORD *)(v7 + 6448) = v29;
      if ( v29 > *(_QWORD *)(v7 + 8416) )
      {
        *(_QWORD *)(v7 + 8416) = v29;
      }
      v30 = *(_QWORD *)(v7 + 304) - (*(__int64 *)(v7 + 328) >> 8) - *(_QWORD *)(v7 + 328) - v29;
      if ( v30 <= 0 )
      {
        v30 = 0LL;
      }
      do
      {
        v31 = *(_QWORD *)(v7 + 8424);
        v32 = v31;
        if ( v30 < v31 )
        {
          v32 = _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 8424), v30, v31);
        }
      }
      while ( v32 != v31 );
      do
      {
        v33 = *(_QWORD *)(v7 + 8432);
        v34 = v33;
        if ( v30 > v33 )
        {
          v34 = _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 8432), v30, v33);
        }
      }
      while ( v34 != v33 );
      v35 = *(_QWORD *)(v7 + 6448);
      *(_QWORD *)(v7 + 6448) = v35;
      if ( v35 < *(_QWORD *)(v7 + 8408) )
      {
        *(_QWORD *)(v7 + 8408) = v35;
      }
      v36 = *(_QWORD *)(v7 + 304) - (*(__int64 *)(v7 + 328) >> 8) - *(_QWORD *)(v7 + 328) - v35;
      if ( v36 <= 0 )
      {
        v36 = 0LL;
      }
      do
      {
        v37 = *(_QWORD *)(v7 + 8424);
        v38 = v37;
        if ( v36 < v37 )
        {
          v38 = _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 8424), v36, v37);
        }
      }
      while ( v38 != v37 );
      do
      {
        v39 = *(_QWORD *)(v7 + 8432);
        v40 = v39;
        if ( v36 > v39 )
        {
          v40 = _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 8432), v36, v39);
        }
      }
      while ( v40 != v39 );
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v7 + 6456));
      *(_DWORD *)(v6 + 128) |= 0x400u;
    }
    v41 = *(_WORD *)(a3 + 40);
    v42 = (UNICODE_STRING *)Source;
    Source->MaximumLength = v41;
    v42->Length = v41;
    v42->Buffer = (PWCH)(a3 + 44);
    if ( v41 > 0x1FEu )
    {
      RmLive = -1073741811;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_19;
      }
      v24 = 2649052;
      goto LABEL_31;
    }
    v43 = DestinationString;
    RtlCopyUnicodeString(DestinationString, SourceString);
    RtlAppendUnicodeStringToString(v43, Source);
    v44 = *(_DWORD *)(v6 + 128);
    if ( (v44 & 0x8000000) != 0 )
    {
      *(_DWORD *)(v6 + 128) = v44 & 0xF7FFFFFF;
      RmLive = -1072037879;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_19;
      }
      v24 = 2649084;
      goto LABEL_31;
    }
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    v45 = *(_QWORD *)(*(_QWORD *)(v6 + 16) + 6328LL);
    if ( v6 == v45 )
    {
      pvContext = *(void **)(*(_QWORD *)(v7 + 248) + 8LL);
    }
    else
    {
      pvContext = 0LL;
    }
    cbContext = 336;
    if ( v6 != v45 )
    {
      cbContext = 0;
    }
    v48 = 24;
    if ( v6 != v45 )
    {
      v48 = 8;
    }
    v49 = 3;
    if ( v6 == v45 )
    {
      v49 = 1;
    }
    LogFile = ClfsCreateLogFile(
                (PPLOG_FILE_OBJECT)(v6 + 496),
                v43,
                0xC0000000,
                v49,
                0LL,
                1u,
                0,
                0,
                v48,
                pvContext,
                cbContext);
    v51 = LogFile;
    MarshallingArea = LogFile;
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( LogFile == STATUS_OBJECT_NAME_NOT_FOUND )
    {
      v164 = 1;
      goto LABEL_102;
    }
    v52 = (unsigned int)(LogFile + 1072037879);
    if ( (unsigned int)v52 <= 0x26 && (v17 = 0x4400600001LL, _bittest64(&v17, v52))
      || (unsigned int)(v51 + 1073741811) <= 0x15 && (v17 = 2098243LL, _bittest((const int *)&v17, v51 + 1073741811))
      || (v53 = (unsigned int)(v51 + 1073741697), (unsigned int)v53 <= 0x24)
      && (v17 = 0x1448000001LL, _bittest64(&v17, v53))
      || v51 == -1073741496
      || v51 == -1073741632
      || v51 == -1073741202
      || v51 == -2147483626
      || v51 == -1073741435
      || v51 == -1073741077 )
    {
      RmLive = MarshallingArea;
      if ( !NtfsStatusDebugFlags
        || !MarshallingArea
        || MarshallingArea == STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY
        || (unsigned int)(MarshallingArea - 298) <= 1
        || (unsigned int)MarshallingArea >= 0xFFFFFFED
        || MarshallingArea == STATUS_MORE_PROCESSING_REQUIRED
        || (unsigned int)(MarshallingArea + 2147483643) <= 1
        || MarshallingArea == STATUS_END_OF_FILE
        || MarshallingArea == STATUS_PENDING
        || MarshallingArea == STATUS_CANT_WAIT )
      {
        goto LABEL_494;
      }
      v54 = 2649141;
    }
    else
    {
      if ( v51 >= 0 )
      {
        v164 = 0;
LABEL_102:
        NtfsAcquireExclusiveVcb(a1, v7, 1);
        *v181 = 1;
        if ( (*(_DWORD *)(v7 + 4) & 0x8000823) != 1 )
        {
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_18;
          }
          v19 = 2649173;
          goto LABEL_17;
        }
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v7 + 6336));
        v55 = *(_DWORD *)(v7 + 6516);
        if ( (v55 & 1) != 0 )
        {
          if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
          {
            v56 = *(_QWORD *)(v7 + 248);
            v57 = *(unsigned __int16 *)(v56 + 6);
            if ( v57 > 0x40 || (v57 & 1) != 0 )
            {
              v57 = 0;
            }
            v174[1] = v57;
            *(_QWORD *)&v192 = (unsigned __int16)v57;
            *((_QWORD *)&v192 + 1) = v56 + 32;
            v205 = v192;
            v203 = KeGetCurrentThread();
            fLogOptionFlag[0] = v55;
            fCreateOptions[0] = (unsigned __int16)v57 >> 1;
            LODWORD(psdLogFilea) = *(unsigned __int16 *)(v7 + 7952) >> 1;
            McTemplateU0ppwwd_EtwWriteTransfer(
              fCreateOptions[0],
              &txfcallbacks_c27746,
              v203,
              v7,
              psdLogFilea,
              *(_QWORD *)(v7 + 7960),
              *(_QWORD *)fCreateOptions,
              v56 + 32,
              *(_QWORD *)fLogOptionFlag);
          }
          ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v7 + 6336));
          RmLive = -1073741790;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_19;
          }
          v24 = 2649198;
          goto LABEL_31;
        }
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v7 + 6336));
        TxfInitializeRootDirScb(a1, v6, QuadPart);
        TxfInitializeTxfDir(a1, (_QWORD *)v6, v6 == *(_QWORD *)(*(_QWORD *)(v6 + 16) + 6328LL), 1, v164);
        TxfInitializeTopsStream(a1, v6, v164);
        if ( (*(_DWORD *)(QuadPart + 4) & 0x40000) == 0 && v164 && v6 == *(_QWORD *)(*(_QWORD *)(v6 + 16) + 6328LL) )
        {
          NtfsAcquireExclusiveFcb(a1, QuadPart, 0LL, 0);
          TxfAddTxfDataAttribute((_LIST_ENTRY *)a1, v6, QuadPart, 0LL, 1, 0, 0LL);
          NtfsCheckpointCurrentTransaction(a1);
        }
        *(_DWORD *)(a1 + 4) |= 0x400u;
        NtfsCleanupIrpContext(a1, 0);
        NtfsReleaseVcb(a1, v7);
        *v181 = 0;
        if ( (*(_DWORD *)(QuadPart + 4) & 0x40000) == 0 )
        {
          if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x8000000) != 0 )
          {
            McTemplateU0spj_EtwWriteTransfer(v58, &txfcallbacks_c27815, "TxfStartRm", v6, v6 + 672);
          }
          RmLive = -1072103418;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_125;
          }
          v59 = 2649264;
LABEL_124:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0190006, v59);
LABEL_125:
          MarshallingArea = RmLive;
          goto LABEL_494;
        }
        NtfsPurgeFileRecordCache(a1);
        RmLive = TxfMergeTopsDefaultSettingsWithSpecifiedSettings(a1, *(_QWORD *)(QuadPart + 320), a3, v60);
        MarshallingArea = RmLive;
        if ( RmLive )
        {
          goto LABEL_494;
        }
        v61 = 3;
        v62 = *(_WORD *)(a3 + 38) & 3;
        if ( v62 == 1 )
        {
          *(_DWORD *)(v6 + 128) &= ~0x10u;
        }
        else
        {
          if ( v62 != 2 )
          {
            RmLive = -1073741811;
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_19;
            }
            v24 = 2649328;
            goto LABEL_31;
          }
          *(_DWORD *)(v6 + 128) |= 0x10u;
        }
        v17 = *(unsigned int *)(v6 + 128);
        v63 = *(_DWORD *)a3;
        if ( (*(_DWORD *)a3 & 0x3000) == 0x3000 )
        {
          RmLive = -1073741811;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_19;
          }
          v24 = 2649350;
          goto LABEL_31;
        }
        v64 = *(_QWORD *)(v6 + 16);
        if ( v6 == *(_QWORD *)(v64 + 6328)
          && ((*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v64 + 248) + 16LL) + 48LL) & 0x100) != 0
           || (dword_1C00A81B8 & 0x100000) == 0) )
        {
          if ( (v63 & 0x2000) == 0 )
          {
            RmLive = -1073741811;
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_19;
            }
            v24 = 2649366;
            goto LABEL_31;
          }
        }
        else
        {
          if ( (v63 & 0x1000) != 0 )
          {
            LODWORD(v17) = v17 & 0xFFFBFFFF;
            *(_DWORD *)(v6 + 128) = v17;
          }
          if ( (*(_DWORD *)a3 & 0x2000) == 0 )
          {
LABEL_144:
            if ( v164 )
            {
              *(_QWORD *)(v6 + 416) = CLFS_LSN_NULL_EXT;
              *(_QWORD *)(v6 + 424) = CLFS_LSN_NULL_EXT;
              *(_QWORD *)(v6 + 448) = CLFS_LSN_NULL_EXT;
              NtfsPurgeFileRecordCache(a1);
              *(_DWORD *)(a1 + 4) |= 0x200u;
              v65 = *(_QWORD *)(*(_QWORD *)(v6 + 16) + 6328LL);
              if ( v6 == v65 )
              {
                v66 = *(void **)(*(_QWORD *)(v7 + 248) + 8LL);
              }
              else
              {
                v66 = 0LL;
              }
              v67 = 336;
              if ( v6 != v65 )
              {
                v67 = 0;
              }
              v68 = 24;
              if ( v6 == v65 )
              {
                v61 = 1;
              }
              else
              {
                v68 = 8;
              }
              v69 = v61;
              v70 = (__int64 *)(v6 + 496);
              MarshallingArea = ClfsCreateLogFile(
                                  (PPLOG_FILE_OBJECT)(v6 + 496),
                                  DestinationString,
                                  0xC0000000,
                                  v69,
                                  0LL,
                                  2u,
                                  0,
                                  0,
                                  v68,
                                  v66,
                                  v67);
              *(_DWORD *)(a1 + 4) &= ~0x200u;
              if ( MarshallingArea < 0 )
              {
                RmLive = MarshallingArea;
                if ( !NtfsStatusDebugFlags
                  || (unsigned int)MarshallingArea >= 0xFFFFFFED
                  || MarshallingArea == STATUS_MORE_PROCESSING_REQUIRED
                  || (unsigned int)(MarshallingArea + 2147483643) <= 1
                  || MarshallingArea == STATUS_END_OF_FILE
                  || MarshallingArea == STATUS_CANT_WAIT )
                {
                  goto LABEL_162;
                }
                v71 = 2649430;
LABEL_161:
                NtfsStatusTraceAndDebugInternal(0LL, RmLive, v71);
LABEL_162:
                if ( RmLive == -1073741801 )
                {
                  goto LABEL_348;
                }
                v72 = (unsigned int)(RmLive + 1073741697);
                goto LABEL_164;
              }
            }
            else
            {
              v70 = (__int64 *)(v6 + 496);
            }
            if ( v6 != *(_QWORD *)(*(_QWORD *)(v6 + 16) + 6328LL) )
            {
              v186 = 0LL;
              NestingLevel = 0;
              v167 = 0;
              ClfsPrivGetBaseLogFileFromFileObjectPointer(*v70, (__int64)&v186);
              if ( v186 )
              {
                AttachedDeviceReference = IoGetAttachedDeviceReference(*(PDEVICE_OBJECT *)(v186 + 8));
                VirtualDiskNestingLevel = FsRtlGetVirtualDiskNestingLevel(AttachedDeviceReference, &NestingLevel, 0LL);
                ObfDereferenceObject(AttachedDeviceReference);
                if ( VirtualDiskNestingLevel >= 0
                  && FsRtlGetVirtualDiskNestingLevel(*(PDEVICE_OBJECT *)(*(_QWORD *)(v7 + 248) + 16LL), &v167, 0LL) >= 0
                  && NestingLevel > v167 )
                {
                  RmLive = -1073740761;
                  if ( NtfsStatusDebugFlags )
                  {
                    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000427, 0x286D7Fu);
                  }
                  MarshallingArea = STATUS_FILE_SYSTEM_LIMITATION;
                  if ( (*(_DWORD *)(v7 + 16) & 0x100000) == 0
                    && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x8000000) != 0 )
                  {
                    fCreateOptions[0] = v167;
                    fCreateDisposition[0] = NestingLevel;
                    McTemplateU0spjdd_EtwWriteTransfer(
                      v6 + 672,
                      v17,
                      v79,
                      v6,
                      v6 + 672,
                      *(_QWORD *)fCreateDisposition,
                      *(_QWORD *)fCreateOptions);
                  }
                  goto LABEL_494;
                }
              }
            }
            v80 = RegistrationData;
            RegistrationData->Version = 1;
            v80->AdvanceTailCallback = (PCLFS_CLIENT_ADVANCE_TAIL_CALLBACK)TxfAdvanceBaseLsnRequiredNotification;
            v80->AdvanceTailCallbackData = (PVOID)v6;
            v80->LogGrowthCompleteCallback = (PCLFS_CLIENT_LFF_HANDLER_COMPLETE_CALLBACK)TxfLogFullHandlerCompletionNotification;
            v80->LogGrowthCompleteCallbackData = (PVOID)v6;
            v80->LogUnpinnedCallback = (PCLFS_CLIENT_LOG_UNPINNED_CALLBACK)TxfLogUnpinnedNotification;
            v80->LogUnpinnedCallbackData = (PVOID)v6;
            NtfsPurgeFileRecordCache(a1);
            *(_DWORD *)(a1 + 4) |= 0x200u;
            MarshallingArea = ClfsMgmtRegisterManagedClient(
                                *(PLOG_FILE_OBJECT *)(v6 + 496),
                                v80,
                                (PCLFS_MGMT_CLIENT)(v6 + 560));
            *(_DWORD *)(a1 + 4) &= ~0x200u;
            if ( MarshallingArea < 0 )
            {
              RmLive = MarshallingArea;
              if ( !NtfsStatusDebugFlags
                || (unsigned int)MarshallingArea >= 0xFFFFFFED
                || MarshallingArea == STATUS_MORE_PROCESSING_REQUIRED
                || (unsigned int)(MarshallingArea + 2147483643) <= 1
                || MarshallingArea == STATUS_END_OF_FILE
                || MarshallingArea == STATUS_CANT_WAIT )
              {
                goto LABEL_162;
              }
              v71 = 2649517;
              goto LABEL_161;
            }
            *(_BYTE *)(v6 + 572) = 1;
            TmInstance = TxfConvertRmPoliciesToClfsPolicies(a1, v6, (int *)plsnUndoNext.Internal);
            RmLive = TmInstance;
            MarshallingArea = TmInstance;
            if ( TmInstance < 0 )
            {
LABEL_198:
              if ( RmLive == -1073741801 )
              {
                goto LABEL_348;
              }
              v72 = (unsigned int)(TmInstance + 1073741697);
LABEL_164:
              if ( (unsigned int)v72 > 0x22 || (v73 = 0x408000001LL, !_bittest64(&v73, v72)) )
              {
                switch ( RmLive )
                {
                  case -1072037841:
                    goto LABEL_177;
                  case -1072037845:
                    goto LABEL_177;
                  case -1073741496:
                    goto LABEL_177;
                }
                if ( (unsigned int)(RmLive + 1073741811) <= 0x15 )
                {
                  v74 = 2097219;
                  if ( _bittest(&v74, RmLive + 1073741811) )
                  {
                    goto LABEL_177;
                  }
                }
                v75 = (unsigned int)(RmLive + 1073741667);
                if ( (unsigned int)v75 <= 0x23 )
                {
                  v76 = 0x800000041LL;
                  if ( _bittest64(&v76, v75) )
                  {
                    goto LABEL_177;
                  }
                }
                if ( RmLive == -1073741202 || RmLive == -2147483626 )
                {
                  goto LABEL_177;
                }
                v77 = RmLive == -1073741435;
LABEL_176:
                if ( !v77 )
                {
                  goto LABEL_494;
                }
LABEL_177:
                ++*((_DWORD *)TxfData + 4);
                goto LABEL_494;
              }
LABEL_348:
              ++*((_DWORD *)TxfData + 3);
              goto LABEL_494;
            }
            v82 = (const void **)v195;
            v83 = (_CLFS_MGMT_POLICY *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v195->Length + 24LL, '0fxT');
            P = v83;
            memset(v83, 0, *(unsigned __int16 *)v82 + 24LL);
            v83->Version = 1;
            v83->LengthInBytes = *(unsigned __int16 *)v82 + 24;
            v83->PolicyFlags |= 1u;
            v83->PolicyType = ClfsMgmtPolicyNewContainerPrefix;
            v83->PolicyParameters.NewContainerPrefix.PrefixLengthInBytes = *(_WORD *)v82;
            memmove((char *)&v83->PolicyParameters + 2, v82[1], *(unsigned __int16 *)v82);
            NtfsPurgeFileRecordCache(a1);
            *(_DWORD *)(a1 + 4) |= 0x200u;
            v84 = v83;
            v85 = (PLOG_FILE_OBJECT *)(v6 + 496);
            v86 = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v6 + 496), v84, *(unsigned __int16 *)v82 + 24);
            *(_DWORD *)(a1 + 4) &= ~0x200u;
            if ( v86 == STATUS_LOG_POLICY_CONFLICT )
            {
              v86 = 0;
            }
            MarshallingArea = v86;
            if ( v86 < 0 )
            {
              RmLive = v86;
              if ( !NtfsStatusDebugFlags
                || (unsigned int)v86 >= 0xFFFFFFED
                || v86 == STATUS_MORE_PROCESSING_REQUIRED
                || (unsigned int)(v86 + 2147483643) <= 1
                || v86 == STATUS_END_OF_FILE
                || v86 == STATUS_CANT_WAIT )
              {
                goto LABEL_211;
              }
              v87 = 2649580;
LABEL_210:
              NtfsStatusTraceAndDebugInternal(0LL, RmLive, v87);
LABEL_211:
              if ( RmLive == -1073741801 )
              {
                goto LABEL_348;
              }
              v88 = (unsigned int)(RmLive + 1073741697);
              if ( (unsigned int)v88 <= 0x22 )
              {
                v89 = 0x408000001LL;
                if ( _bittest64(&v89, v88) )
                {
                  goto LABEL_348;
                }
              }
              switch ( RmLive )
              {
                case -1072037841:
                  goto LABEL_177;
                case -1072037845:
                  goto LABEL_177;
                case -1073741496:
                  goto LABEL_177;
              }
              if ( (unsigned int)(RmLive + 1073741811) <= 0x15 )
              {
                v90 = 2097219;
                if ( _bittest(&v90, RmLive + 1073741811) )
                {
                  goto LABEL_177;
                }
              }
              v91 = (unsigned int)(RmLive + 1073741667);
              if ( (unsigned int)v91 <= 0x23 )
              {
                v92 = 0x800000041LL;
                if ( _bittest64(&v92, v91) )
                {
                  goto LABEL_177;
                }
              }
              if ( RmLive == -1073741202 || RmLive == -2147483626 )
              {
                goto LABEL_177;
              }
              v93 = RmLive == -1073741435;
              goto LABEL_224;
            }
            NtfsPurgeFileRecordCache(a1);
            *(_DWORD *)(a1 + 4) |= 0x200u;
            v94 = ClfsMgmtSetLogFileSize(*v85, &NewSizeInContainers, &ResultingSizeInContainers, 0LL, 0LL);
            *(_DWORD *)(a1 + 4) &= ~0x200u;
            if ( v94 == STATUS_LOG_POLICY_CONFLICT )
            {
              v94 = 0;
            }
            MarshallingArea = v94;
            if ( v94 < 0 && (v94 != STATUS_COULD_NOT_RESIZE_LOG || ResultingSizeInContainers < 2) )
            {
              RmLive = v94;
              if ( !NtfsStatusDebugFlags
                || (unsigned int)v94 >= 0xFFFFFFED
                || v94 == STATUS_MORE_PROCESSING_REQUIRED
                || (unsigned int)(v94 + 2147483643) <= 1
                || v94 == STATUS_END_OF_FILE
                || v94 == STATUS_CANT_WAIT )
              {
                goto LABEL_211;
              }
              v87 = 2649619;
              goto LABEL_210;
            }
            NtfsPurgeFileRecordCache(a1);
            *(_DWORD *)(a1 + 4) |= 0x200u;
            MarshallingArea = ClfsCreateMarshallingArea(
                                *v85,
                                PoolType,
                                0LL,
                                0LL,
                                0x40000u,
                                0xAu,
                                0x14u,
                                (PVOID *)(v6 + 512));
            *(_DWORD *)(a1 + 4) &= ~0x200u;
            if ( MarshallingArea < 0 )
            {
              RmLive = MarshallingArea;
              if ( NtfsStatusDebugFlags
                && (unsigned int)MarshallingArea < 0xFFFFFFED
                && MarshallingArea != STATUS_MORE_PROCESSING_REQUIRED
                && (unsigned int)(MarshallingArea + 2147483643) > 1
                && MarshallingArea != STATUS_END_OF_FILE
                && MarshallingArea != STATUS_CANT_WAIT )
              {
                NtfsStatusTraceAndDebugInternal(0LL, MarshallingArea, 0x286E33u);
              }
              if ( MarshallingArea != STATUS_NO_MEMORY )
              {
                v95 = (unsigned int)(MarshallingArea + 1073741697);
                if ( (unsigned int)v95 > 0x22 || (v96 = 0x408000001LL, !_bittest64(&v96, v95)) )
                {
                  if ( MarshallingArea != STATUS_LOG_APPENDED_FLUSH_FAILED
                    && MarshallingArea != STATUS_LOG_STATE_INVALID
                    && MarshallingArea != STATUS_INVALID_LEVEL )
                  {
                    if ( (unsigned int)(MarshallingArea + 1073741811) > 0x15
                      || (v97 = 2097219, !_bittest(&v97, MarshallingArea + 1073741811)) )
                    {
                      v98 = (unsigned int)(MarshallingArea + 1073741667);
                      if ( (unsigned int)v98 > 0x23 || (v99 = 0x800000041LL, !_bittest64(&v99, v98)) )
                      {
                        if ( MarshallingArea != STATUS_VOLUME_DISMOUNTED
                          && MarshallingArea != STATUS_VERIFY_REQUIRED
                          && MarshallingArea != STATUS_IO_DEVICE_ERROR )
                        {
                          goto LABEL_494;
                        }
                      }
                    }
                  }
                  goto LABEL_177;
                }
              }
              goto LABEL_348;
            }
            _InterlockedAnd((volatile signed __int32 *)(v6 + 136), 0xFFFBFFFF);
            Internal = plsnUndoNext.Internal;
            v101 = *(_WORD *)(plsnUndoNext.Internal + 36);
            v102 = v197;
            v197->MaximumLength = v101;
            v102->Length = v101;
            v102->Buffer = (PWCH)(Internal + *(unsigned int *)(Internal + 32));
            NtfsPurgeFileRecordCache(a1);
            *(_DWORD *)(a1 + 4) |= 0x200u;
            TmInstance = TxfCreateTmInstance(v6, v102, (HANDLE *)(v6 + 664));
            RmLive = TmInstance;
            MarshallingArea = TmInstance;
            *(_DWORD *)(a1 + 4) &= ~0x200u;
            if ( TmInstance )
            {
              goto LABEL_198;
            }
            TmInstance = TxfUpdateTmInstanceSecurityDescriptor(v6);
            RmLive = TmInstance;
            MarshallingArea = TmInstance;
            if ( TmInstance )
            {
              goto LABEL_198;
            }
            NtfsPurgeFileRecordCache(a1);
            *(_DWORD *)(a1 + 4) |= 0x200u;
            v103 = ZwRecoverTransactionManager(*(HANDLE *)(v6 + 664));
            v104 = v103;
            *(_DWORD *)(a1 + 4) &= ~0x200u;
            if ( v103 )
            {
              if ( v103 == STATUS_NO_MEMORY
                || (v105 = (unsigned int)(v103 + 1073741697), (unsigned int)v105 <= 0x22)
                && (v106 = 0x408000001LL, _bittest64(&v106, v105)) )
              {
                ++*((_DWORD *)TxfData + 3);
              }
              else if ( v104 == STATUS_LOG_APPENDED_FLUSH_FAILED
                     || v104 == STATUS_LOG_STATE_INVALID
                     || v104 == STATUS_INVALID_LEVEL
                     || (unsigned int)(v104 + 1073741811) <= 0x15
                     && (v107 = 2097219, _bittest(&v107, v104 + 1073741811))
                     || (v108 = (unsigned int)(v104 + 1073741667), (unsigned int)v108 <= 0x23)
                     && (v109 = 0x800000041LL, _bittest64(&v109, v108))
                     || v104 == STATUS_VOLUME_DISMOUNTED
                     || v104 == STATUS_VERIFY_REQUIRED
                     || v104 == STATUS_IO_DEVICE_ERROR )
              {
                ++*((_DWORD *)TxfData + 4);
              }
              RmLive = -1072103420;
              if ( !NtfsStatusDebugFlags )
              {
                goto LABEL_19;
              }
              v24 = 2649726;
LABEL_31:
              NtfsStatusTraceAndDebugInternal(0LL, RmLive, v24);
              goto LABEL_19;
            }
            v110 = (CLFS_INFORMATION *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x78uLL, 'vfxT');
            *(_QWORD *)&v166[5] = v110;
            pcbInfoBuffer = 120;
            NtfsPurgeFileRecordCache(a1);
            *(_DWORD *)(a1 + 4) |= 0x200u;
            MarshallingArea = ClfsGetLogFileInformation(*(PLOG_FILE_OBJECT *)(v6 + 496), v110, &pcbInfoBuffer);
            *(_DWORD *)(a1 + 4) &= ~0x200u;
            if ( MarshallingArea < 0 )
            {
              RmLive = MarshallingArea;
              if ( !NtfsStatusDebugFlags
                || (unsigned int)MarshallingArea >= 0xFFFFFFED
                || MarshallingArea == STATUS_MORE_PROCESSING_REQUIRED
                || (unsigned int)(MarshallingArea + 2147483643) <= 1
                || MarshallingArea == STATUS_END_OF_FILE
                || MarshallingArea == STATUS_CANT_WAIT )
              {
                goto LABEL_211;
              }
              v87 = 2649757;
              goto LABEL_210;
            }
            MarshallingArea = ZwQueryInformationTransactionManager(
                                *(HANDLE *)(v6 + 664),
                                TransactionManagerLogInformation,
                                &TransactionManagerInformation,
                                0x10u,
                                0LL);
            if ( MarshallingArea < 0 )
            {
              RmLive = MarshallingArea;
              if ( !NtfsStatusDebugFlags
                || (unsigned int)MarshallingArea >= 0xFFFFFFED
                || MarshallingArea == STATUS_MORE_PROCESSING_REQUIRED
                || (unsigned int)(MarshallingArea + 2147483643) <= 1
                || MarshallingArea == STATUS_END_OF_FILE
                || MarshallingArea == STATUS_CANT_WAIT )
              {
                goto LABEL_211;
              }
              v87 = 2649774;
              goto LABEL_210;
            }
            v204 = RtlCompareMemory(
                     &TransactionManagerInformation,
                     (const void *)(*(_QWORD *)&v166[5] + 104LL),
                     0x10uLL);
            if ( v204 == 16 )
            {
              *(_DWORD *)(v6 + 128) |= 0x80000000;
            }
            v111 = Source1;
            *(_OWORD *)Source1 = 0LL;
            if ( RtlCompareMemory(v111, (const void *)(v6 + 672), 0x10uLL) == 16 )
            {
              while ( 1 )
              {
                v112 = ExUuidCreate(Uuid);
                if ( v112 != -1073741267 )
                {
                  break;
                }
                Interval.QuadPart = -10000000LL;
                KeDelayExecutionThread(0, 0, &Interval);
              }
              if ( v112 && v112 != 1073872982 )
              {
                if ( NtfsStatusDebugFlags
                  && (((v112 - 294) & 0xFFFFFFFA) != 0 || v112 == 295)
                  && v112 < 0xFFFFFFED
                  && v112 != -1073741802
                  && v112 + 2147483643 > 1
                  && v112 != -1073741807
                  && v112 != 259
                  && v112 != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v112, 0x286EE9u);
                }
                NtfsRaiseStatusInternal(a1, v112, 0LL, 0LL, 2649833LL);
              }
              NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v6 + 288), 0);
              v113 = Uuid;
              TxfUpdateTopsMetadataStream(
                (_LIST_ENTRY *)a1,
                *(_QWORD *)(v6 + 288),
                0LL,
                Uuid,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL);
              NtfsCheckpointCurrentTransaction(a1);
              *(UUID *)(v6 + 672) = *v113;
              NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v6 + 288) + 176LL), 0);
            }
            if ( ClfsLsnInvalid((const CLFS_LSN *)(v6 + 408)) )
            {
              rgWriteEntries = 0LL;
              plsnUndoNext.Internal = 0LL;
              plsn1.Internal = 0LL;
              v166[0] = 0;
              *(_DWORD *)(v6 + 128) &= ~2u;
              NtfsPurgeFileRecordCache(a1);
              *(_DWORD *)(a1 + 4) |= 0x200u;
              restarted = ClfsReadRestartArea(
                            *(PVOID *)(v6 + 512),
                            &ppvRestartBuffer,
                            &pcbRestartBuffer,
                            &plsn,
                            (PVOID *)(v6 + 520));
              v17 = restarted;
              MarshallingArea = restarted;
              *(_DWORD *)(a1 + 4) &= ~0x200u;
              if ( restarted == -1073741801
                || (v116 = restarted + 1073741697, v117 = 0x408000001LL, (unsigned int)v116 <= 0x22)
                && (v115 = v116, _bittest64(&v117, v116)) )
              {
                RmLive = MarshallingArea;
                if ( NtfsStatusDebugFlags
                  && MarshallingArea
                  && MarshallingArea != STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY
                  && (unsigned int)(MarshallingArea - 298) > 1
                  && (unsigned int)MarshallingArea < 0xFFFFFFED
                  && MarshallingArea != STATUS_MORE_PROCESSING_REQUIRED
                  && (unsigned int)(MarshallingArea + 2147483643) > 1
                  && MarshallingArea != STATUS_END_OF_FILE
                  && MarshallingArea != STATUS_PENDING
                  && MarshallingArea != STATUS_CANT_WAIT )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, MarshallingArea, 0x286F36u);
                }
                goto LABEL_348;
              }
              if ( (_DWORD)v17 == -1072037841
                || (_DWORD)v17 == -1072037845
                || (_DWORD)v17 == -1073741496
                || (v118 = 2097219, (unsigned int)(v17 + 1073741811) <= 0x15) && _bittest(&v118, v17 + 1073741811)
                || (v119 = 0x800000041LL, (unsigned int)(v17 + 1073741667) <= 0x23)
                && _bittest64(&v119, (int)v17 + 1073741667)
                || (_DWORD)v17 == -1073741202
                || (_DWORD)v17 == -2147483626
                || (_DWORD)v17 == -1073741435 )
              {
                RmLive = MarshallingArea;
                if ( NtfsStatusDebugFlags
                  && MarshallingArea
                  && MarshallingArea != STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY
                  && (unsigned int)(MarshallingArea - 298) > 1
                  && (unsigned int)MarshallingArea < 0xFFFFFFED
                  && MarshallingArea != STATUS_MORE_PROCESSING_REQUIRED
                  && (unsigned int)(MarshallingArea + 2147483643) > 1
                  && MarshallingArea != STATUS_END_OF_FILE
                  && MarshallingArea != STATUS_PENDING
                  && MarshallingArea != STATUS_CANT_WAIT )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, MarshallingArea, 0x286F3Cu);
                }
                goto LABEL_177;
              }
              if ( (_DWORD)v17 != 1075445772 )
              {
                v120 = v163;
                if ( (*(_DWORD *)(v163 + 16) & 0x100000) == 0
                  && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x8000000) != 0 )
                {
                  McTemplateU0spj_EtwWriteTransfer(v115, &txfcallbacks_c28482, "TxfStartRm", v6, v6 + 672);
                }
                RmLive = -1072103418;
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC0190006, 0x286F4Bu);
                }
                MarshallingArea = STATUS_RM_METADATA_CORRUPT;
                goto LABEL_495;
              }
              plsnUndoNext.Internal = CLFS_LSN_NULL_EXT;
              memset(v207, 0, 0x54uLL);
              LOWORD(v207[0]) = 1;
              HIDWORD(v207[0]) = 24;
              LODWORD(v207[8]) = 84;
              rgWriteEntries.Buffer = v207;
              rgWriteEntries.ByteLength = 84;
              NtfsPurgeFileRecordCache(a1);
              *(_DWORD *)(a1 + 4) |= 0x200u;
              MarshallingArea = ClfsReserveAndAppendLog(
                                  *(PVOID *)(v6 + 512),
                                  &rgWriteEntries,
                                  1u,
                                  &plsnUndoNext,
                                  &plsnUndoNext,
                                  0,
                                  0LL,
                                  0,
                                  &plsn1);
              *(_DWORD *)(a1 + 4) &= ~0x200u;
              if ( MarshallingArea < 0 )
              {
                RmLive = MarshallingArea;
                if ( NtfsStatusDebugFlags
                  && (unsigned int)MarshallingArea < 0xFFFFFFED
                  && MarshallingArea != STATUS_MORE_PROCESSING_REQUIRED
                  && (unsigned int)(MarshallingArea + 2147483643) > 1
                  && MarshallingArea != STATUS_END_OF_FILE
                  && MarshallingArea != STATUS_CANT_WAIT )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, MarshallingArea, 0x286F71u);
                }
                if ( MarshallingArea == STATUS_NO_MEMORY
                  || (unsigned int)(MarshallingArea + 1073741697) <= 0x22
                  && _bittest64(&v117, MarshallingArea + 1073741697) )
                {
                  if ( !TxfBreakOnHardError )
                  {
                    goto LABEL_494;
                  }
                  goto LABEL_348;
                }
                if ( MarshallingArea != STATUS_LOG_APPENDED_FLUSH_FAILED
                  && MarshallingArea != STATUS_LOG_STATE_INVALID
                  && MarshallingArea != STATUS_INVALID_LEVEL
                  && ((unsigned int)(MarshallingArea + 1073741811) > 0x15
                   || !_bittest(&v118, MarshallingArea + 1073741811))
                  && ((unsigned int)(MarshallingArea + 1073741667) > 0x23
                   || !_bittest64(&v119, MarshallingArea + 1073741667))
                  && MarshallingArea != STATUS_VOLUME_DISMOUNTED
                  && MarshallingArea != STATUS_VERIFY_REQUIRED
                  && MarshallingArea != STATUS_IO_DEVICE_ERROR )
                {
                  goto LABEL_494;
                }
                v93 = TxfBreakOnHardError != 0;
LABEL_224:
                if ( !v93 )
                {
                  goto LABEL_494;
                }
                goto LABEL_177;
              }
              ExAcquireFastMutex(*(PFAST_MUTEX *)(v6 + 472));
              v121 = (volatile signed __int64 *)(v6 + 464);
              if ( ClfsLsnGreater(&plsn1, (const CLFS_LSN *)(v6 + 464)) )
              {
                do
                {
                  v122 = _InterlockedCompareExchange64(v121, NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
                }
                while ( v122 != _InterlockedCompareExchange64(v121, plsn1.Internal, v122) );
              }
              ExReleaseFastMutex(*(PFAST_MUTEX *)(v6 + 472));
              KeWaitForSingleObject(*(PVOID *)(v6 + 184), Executive, 0, 0, 0LL);
              v166[0] = 1;
              KtmResourceManagerObject = TxfTransMgrCheckpoint(a1, v6, &plsn1, &plsn1, 0LL, 0, v166, 1, 0, 0);
              RmLive = KtmResourceManagerObject;
              MarshallingArea = KtmResourceManagerObject;
              if ( KtmResourceManagerObject < 0 )
              {
                goto LABEL_352;
              }
              TxfUpdateHighestFlushedLsn(v6, &plsn1);
LABEL_464:
              v151 = 2LL;
              if ( (*(_DWORD *)(v6 + 128) & 2) != 0 )
              {
                _InterlockedAnd((volatile signed __int32 *)(v6 + 136), 0xFFFFDFFF);
                _InterlockedAnd((volatile signed __int32 *)(v6 + 136), 0xFFEFFFFF);
              }
              else
              {
                KtmResourceManagerObject = TxfCreateKtmResourceManagerObject(a1, (char *)v6);
                RmLive = KtmResourceManagerObject;
                MarshallingArea = KtmResourceManagerObject;
                if ( KtmResourceManagerObject < 0
                  || (KtmResourceManagerObject = TxfScanForHighestTxfFileId((_LIST_ENTRY *)a1, v6),
                      RmLive = KtmResourceManagerObject,
                      MarshallingArea = KtmResourceManagerObject,
                      KtmResourceManagerObject < 0) )
                {
LABEL_352:
                  if ( RmLive != -1073741801 )
                  {
                    v124 = KtmResourceManagerObject + 1073741697;
                    if ( v124 > 0x22 || !_bittest64(&v117, (int)v124) )
                    {
                      if ( RmLive != -1072037841
                        && RmLive != -1072037845
                        && RmLive != -1073741496
                        && ((unsigned int)(RmLive + 1073741811) > 0x15 || !_bittest(&v118, RmLive + 1073741811))
                        && ((unsigned int)(RmLive + 1073741667) > 0x23 || !_bittest64(&v119, RmLive + 1073741667))
                        && RmLive != -1073741202
                        && RmLive != -2147483626
                        && RmLive != -1073741435 )
                      {
                        goto LABEL_494;
                      }
                      v125 = 0;
                      v126 = TxfBreakOnHardError == 0;
                      goto LABEL_366;
                    }
                  }
                  v127 = 0;
                  v128 = TxfBreakOnHardError == 0;
                  goto LABEL_368;
                }
                _InterlockedAnd((volatile signed __int32 *)(v6 + 136), 0xFFFFDFFF);
                _InterlockedAnd((volatile signed __int32 *)(v6 + 136), 0xFFEFFFFF);
                RmLive = TxfMakeRmLive((_LIST_ENTRY *)a1, v6);
                MarshallingArea = RmLive;
                if ( RmLive < 0 )
                {
                  goto LABEL_494;
                }
              }
              *(_DWORD *)(v6 + 128) |= 0x20000u;
              if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
                && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x8000000) != 0 )
              {
                McTemplateU0spj_EtwWriteTransfer(v151, &txfcallbacks_c28862, "TxfStartRm", v6, v6 + 672);
              }
              RmLive = 0;
              goto LABEL_125;
            }
            v184 = 120;
            NtfsPurgeFileRecordCache(a1);
            *(_DWORD *)(a1 + 4) |= 0x200u;
            v129 = ClfsReadRestartArea(
                     *(PVOID *)(v6 + 512),
                     &ppvRestartBuffer,
                     &pcbRestartBuffer,
                     &plsn,
                     (PVOID *)(v6 + 520));
            MarshallingArea = v129;
            *(_DWORD *)(a1 + 4) &= ~0x200u;
            if ( v129 == STATUS_LOG_NO_RESTART )
            {
              if ( (*(_DWORD *)(v7 + 16) & 0x100000) == 0
                && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x8000000) != 0 )
              {
                McTemplateU0spj_EtwWriteTransfer(v130, &txfcallbacks_c28604, "TxfStartRm", v6, v6 + 672);
              }
              RmLive = -1072103418;
              if ( !NtfsStatusDebugFlags )
              {
                goto LABEL_125;
              }
              v59 = 2650053;
              goto LABEL_124;
            }
            if ( v129 < 0 )
            {
              RmLive = v129;
              if ( !NtfsStatusDebugFlags
                || (unsigned int)v129 >= 0xFFFFFFED
                || v129 == STATUS_MORE_PROCESSING_REQUIRED
                || (unsigned int)(v129 + 2147483643) <= 1
                || v129 == STATUS_END_OF_FILE
                || v129 == STATUS_CANT_WAIT )
              {
                goto LABEL_426;
              }
              v136 = 2650095;
            }
            else
            {
              if ( *((_DWORD *)ppvRestartBuffer + 26) != 44 )
              {
                RmLive = -1072037879;
                if ( !NtfsStatusDebugFlags )
                {
                  goto LABEL_19;
                }
                v24 = 2650068;
                goto LABEL_31;
              }
              if ( RtlCompareMemory((char *)ppvRestartBuffer + 88, (const void *)(v6 + 672), 0x10uLL) != 16 )
              {
                if ( (*(_DWORD *)(v7 + 16) & 0x100000) == 0
                  && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x8000000) != 0 )
                {
                  McTemplateU0spjj_EtwWriteTransfer(
                    v131,
                    &txfcallbacks_c28639,
                    "TxfStartRm",
                    v6,
                    v6 + 672,
                    (char *)ppvRestartBuffer + 88);
                }
                RmLive = -1072103418;
                if ( !NtfsStatusDebugFlags )
                {
                  goto LABEL_125;
                }
                v59 = 2650089;
                goto LABEL_124;
              }
              if ( !*(_QWORD *)&v166[5] )
              {
                *(_QWORD *)&v166[5] = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x78uLL, 'wfxT');
              }
              v132 = *(CLFS_INFORMATION **)&v166[5];
              memset(*(void **)&v166[5], 0, 0x78uLL);
              NtfsPurgeFileRecordCache(a1);
              *(_DWORD *)(a1 + 4) |= 0x200u;
              LogFileInformation = ClfsGetLogFileInformation(*(PLOG_FILE_OBJECT *)(v6 + 496), v132, &v184);
              MarshallingArea = LogFileInformation;
              *(_DWORD *)(a1 + 4) &= ~0x200u;
              if ( !LogFileInformation )
              {
                v201[0] = (CLFS_LSN *)(*(_QWORD *)&v166[5] + 72LL);
                p_MinArchiveTailLsn = &v132->MinArchiveTailLsn;
                if ( ClfsLsnGreater((const CLFS_LSN *)(*(_QWORD *)&v166[5] + 72LL), (const CLFS_LSN *)(v6 + 408))
                  && ClfsLsnGreater(p_MinArchiveTailLsn, (const CLFS_LSN *)(v6 + 408)) )
                {
                  if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
                    && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x8000000) != 0 )
                  {
                    McTemplateU0spj_EtwWriteTransfer(v143, &txfcallbacks_c28705, "TxfStartRm", v6, v6 + 672);
                  }
                  RmLive = -1072103418;
                  if ( !NtfsStatusDebugFlags )
                  {
                    goto LABEL_125;
                  }
                  v59 = 2650154;
                  goto LABEL_124;
                }
                if ( !ClfsLsnInvalid((const CLFS_LSN *)(v6 + 432))
                  && ClfsLsnLess((const CLFS_LSN *)(*(_QWORD *)&v166[5] + 88LL), (const CLFS_LSN *)(v6 + 432)) )
                {
                  if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
                    && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x8000000) != 0 )
                  {
                    McTemplateU0spj_EtwWriteTransfer(v144, &txfcallbacks_c28727, "TxfStartRm", v6, v6 + 672);
                  }
                  RmLive = -1072103418;
                  if ( !NtfsStatusDebugFlags )
                  {
                    goto LABEL_125;
                  }
                  v59 = 2650176;
                  goto LABEL_124;
                }
                v145 = v201[0];
                *(_QWORD *)(v6 + 416) = v201[0]->Internal;
                if ( ClfsLsnGreater(v145, (const CLFS_LSN *)(v6 + 408)) )
                {
                  _InterlockedOr((volatile signed __int32 *)(v6 + 136), 0x20000u);
                }
                *(CLFS_LSN *)(v6 + 424) = (CLFS_LSN)p_MinArchiveTailLsn->Internal;
                *(_QWORD *)(v6 + 448) = CLFS_LSN_NULL_EXT;
                v146 = ClfsLsnInvalid((const CLFS_LSN *)(v6 + 432));
                v147 = (volatile signed __int64 *)(v6 + 464);
                v148 = *(_FAST_MUTEX **)(v6 + 472);
                if ( v146 )
                {
                  ExAcquireFastMutex(v148);
                  if ( ClfsLsnGreater((const CLFS_LSN *)(v6 + 408), (const CLFS_LSN *)(v6 + 464)) )
                  {
                    do
                    {
                      v150 = _InterlockedCompareExchange64(v147, NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
                    }
                    while ( v150 != _InterlockedCompareExchange64(v147, *(_QWORD *)(v6 + 408), v150) );
                  }
                }
                else
                {
                  ExAcquireFastMutex(v148);
                  if ( ClfsLsnGreater((const CLFS_LSN *)(v6 + 432), (const CLFS_LSN *)(v6 + 464)) )
                  {
                    do
                    {
                      v149 = _InterlockedCompareExchange64(v147, NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
                    }
                    while ( v149 != _InterlockedCompareExchange64(v147, *(_QWORD *)(v6 + 432), v149) );
                  }
                }
                ExReleaseFastMutex(*(PFAST_MUTEX *)(v6 + 472));
                ExFreePoolWithTag(*(PVOID *)&v166[5], 0);
                *(_QWORD *)&v166[5] = 0LL;
                v118 = 2097219;
                v117 = 0x408000001LL;
                v119 = 0x800000041LL;
                goto LABEL_464;
              }
              if ( (*(_DWORD *)(v7 + 16) & 0x100000) == 0
                && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x8000000) != 0 )
              {
                McTemplateU0sdpj_EtwWriteTransfer(v134, v17, v135, LogFileInformation, v6, v6 + 672);
              }
              RmLive = MarshallingArea;
              if ( !NtfsStatusDebugFlags
                || ((MarshallingArea - 294) & 0xFFFFFFFA) == 0
                && MarshallingArea != STATUS_INTERRUPT_VECTOR_ALREADY_CONNECTED
                || (unsigned int)MarshallingArea >= 0xFFFFFFED
                || MarshallingArea == STATUS_MORE_PROCESSING_REQUIRED
                || (unsigned int)(MarshallingArea + 2147483643) <= 1
                || MarshallingArea == STATUS_END_OF_FILE
                || MarshallingArea == STATUS_PENDING
                || MarshallingArea == STATUS_CANT_WAIT )
              {
LABEL_426:
                if ( RmLive != -1073741801 )
                {
                  v137 = (unsigned int)(RmLive + 1073741697);
                  if ( (unsigned int)v137 > 0x22 || (v138 = 0x408000001LL, !_bittest64(&v138, v137)) )
                  {
                    if ( RmLive != -1072037841 && RmLive != -1072037845 && RmLive != -1073741496 )
                    {
                      if ( (unsigned int)(RmLive + 1073741811) > 0x15
                        || (v139 = 2097219, !_bittest(&v139, RmLive + 1073741811)) )
                      {
                        v140 = (unsigned int)(RmLive + 1073741667);
                        if ( (unsigned int)v140 > 0x23 || (v141 = 0x800000041LL, !_bittest64(&v141, v140)) )
                        {
                          if ( RmLive != -1073741202 && RmLive != -2147483626 && RmLive != -1073741435 )
                          {
                            goto LABEL_494;
                          }
                        }
                      }
                    }
                    v125 = 0;
                    v126 = TxfBreakOnHardError == 0;
LABEL_366:
                    LOBYTE(v125) = v126;
                    v77 = v125 == 0;
                    goto LABEL_176;
                  }
                }
                v127 = 0;
                v128 = TxfBreakOnHardError == 0;
LABEL_368:
                LOBYTE(v127) = v128;
                if ( v127 )
                {
                  goto LABEL_494;
                }
                goto LABEL_348;
              }
              v136 = 2650129;
            }
            NtfsStatusTraceAndDebugInternal(0LL, RmLive, v136);
            goto LABEL_426;
          }
        }
        *(_DWORD *)(v6 + 128) = v17 | 0x40000;
        goto LABEL_144;
      }
      RmLive = MarshallingArea;
      if ( !NtfsStatusDebugFlags
        || (unsigned int)MarshallingArea >= 0xFFFFFFED
        || MarshallingArea == STATUS_MORE_PROCESSING_REQUIRED
        || (unsigned int)(MarshallingArea + 2147483643) <= 1
        || MarshallingArea == STATUS_END_OF_FILE
        || MarshallingArea == STATUS_CANT_WAIT )
      {
        goto LABEL_494;
      }
      v54 = 2649150;
    }
    NtfsStatusTraceAndDebugInternal(0LL, RmLive, v54);
    goto LABEL_494;
  }
  if ( NtfsStatusDebugFlags )
  {
    v19 = 2648886;
LABEL_17:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v19);
  }
LABEL_18:
  RmLive = -1073741202;
LABEL_19:
  MarshallingArea = RmLive;
LABEL_494:
  v120 = v163;
LABEL_495:
  v152 = v181;
  if ( *v181 )
  {
    NtfsReleaseVcb(a1, v120);
    *v152 = 0;
  }
  v153 = v198;
  Buffer = v198->Buffer;
  if ( Buffer )
  {
    ExFreePoolWithTag(Buffer, 0);
    v153->Buffer = 0LL;
  }
  if ( *(_QWORD *)&v166[5] )
  {
    ExFreePoolWithTag(*(PVOID *)&v166[5], 0);
  }
  if ( RegistrationData )
  {
    ExFreePoolWithTag(RegistrationData, 0);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  v155 = Source;
  if ( Source )
  {
    ExFreePoolWithTag((PVOID)Source, 0);
  }
  if ( Uuid )
  {
    ExFreePoolWithTag(Uuid, 0);
  }
  if ( Source1 )
  {
    ExFreePoolWithTag(Source1, 0);
  }
  if ( RmLive < 0 && v165 )
  {
    if ( RmLive != -1073741608
      && RmLive != -1073741432
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x8000000) != 0 )
    {
      fCreateDisposition[0] = RmLive;
      McTemplateU0spjds_EtwWriteTransfer(
        (__int64)byte_1C0075600,
        v17,
        (__int64)v155,
        v6,
        v6 + 672,
        *(_QWORD *)fCreateDisposition,
        byte_1C0075600);
    }
    _InterlockedOr((volatile signed __int32 *)(v6 + 136), 0x8000u);
    if ( TxfMarkRmForShutdown(v6) )
    {
      _InterlockedOr((volatile signed __int32 *)(v6 + 136), 4u);
      TxfQueueDelayedRmWorkItem(v6);
    }
    RmLive = MarshallingArea;
  }
  if ( *(_QWORD *)(v6 + 520) )
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ClfsTerminateReadLog(*(PVOID *)(v6 + 520));
    *(_QWORD *)(v6 + 520) = 0LL;
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  }
  return (unsigned int)RmLive;
}
