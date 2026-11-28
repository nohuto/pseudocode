/*
 * XREFs of TxfStartRm @ 0x1C0195FD0
 * Callers:
 *     TxfInitializeVolume @ 0x1C018ED04 (TxfInitializeVolume.c)
 *     TxfFsctlStartRm @ 0x1C0272770 (TxfFsctlStartRm.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C0009BE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsCleanupIrpContext @ 0x1C000BE20 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     TxfMarkRmForShutdown @ 0x1C0031D68 (TxfMarkRmForShutdown.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C0032E20 (TxfQueueDelayedRmWorkItem.c)
 *     TxfUpdateTmInstanceSecurityDescriptor @ 0x1C0032F40 (TxfUpdateTmInstanceSecurityDescriptor.c)
 *     TxfCreateTmInstance @ 0x1C0033608 (TxfCreateTmInstance.c)
 *     TxfUpdateHighestFlushedLsn @ 0x1C00352D0 (TxfUpdateHighestFlushedLsn.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAllocateDiskFullContext @ 0x1C0045DE4 (NtfsAllocateDiskFullContext.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x1C00494C4 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     McTemplateU0spj_EtwWriteTransfer @ 0x1C0052D9C (McTemplateU0spj_EtwWriteTransfer.c)
 *     McTemplateU0sdpj_EtwWriteTransfer @ 0x1C005E9CC (McTemplateU0sdpj_EtwWriteTransfer.c)
 *     McTemplateU0spjdd_EtwWriteTransfer @ 0x1C005EC00 (McTemplateU0spjdd_EtwWriteTransfer.c)
 *     McTemplateU0spjds_EtwWriteTransfer @ 0x1C005ECC4 (McTemplateU0spjds_EtwWriteTransfer.c)
 *     McTemplateU0spjj_EtwWriteTransfer @ 0x1C005EDB0 (McTemplateU0spjj_EtwWriteTransfer.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C015EDEC (NtfsAcquireExclusiveVcb.c)
 *     TxfAddTxfDataAttribute @ 0x1C016B990 (TxfAddTxfDataAttribute.c)
 *     TxfInitializeTopsStream @ 0x1C018A290 (TxfInitializeTopsStream.c)
 *     TxfInitializeTxfDir @ 0x1C018DCBC (TxfInitializeTxfDir.c)
 *     TxfInitializeRootDirScb @ 0x1C0190060 (TxfInitializeRootDirScb.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C0190310 (TxfUpdateTopsMetadataStream.c)
 *     TxfTransMgrCheckpoint @ 0x1C0190928 (TxfTransMgrCheckpoint.c)
 *     TxfReadRmRootFlags @ 0x1C0191298 (TxfReadRmRootFlags.c)
 *     TxfMakeRmLive @ 0x1C0191AD0 (TxfMakeRmLive.c)
 *     TxfMergeTopsDefaultSettingsWithSpecifiedSettings @ 0x1C019210C (TxfMergeTopsDefaultSettingsWithSpecifiedSettings.c)
 *     TxfScanForHighestTxfFileId @ 0x1C01925F4 (TxfScanForHighestTxfFileId.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C0198ABC (TxfConvertRmPoliciesToClfsPolicies.c)
 *     TxfCreateKtmResourceManagerObject @ 0x1C01996F4 (TxfCreateKtmResourceManagerObject.c)
 *     TxfShutdownRm @ 0x1C01B9BF4 (TxfShutdownRm.c)
 */

__int64 __fastcall TxfStartRm(__int64 a1, LARGE_INTEGER a2, __int64 a3, char *a4)
{
  __int64 v6; // rsi
  __int64 v7; // r13
  ULONGLONG v8; // rax
  char *v9; // r12
  struct _CLFS_MGMT_CLIENT_REGISTRATION *PoolWithTag; // rax
  _UNICODE_STRING *v12; // rbx
  _UNICODE_STRING *v13; // r15
  _UNICODE_STRING *v14; // rcx
  USHORT v15; // ax
  WCHAR *v16; // rax
  int v17; // r8d
  __int64 v18; // rdx
  __int64 v19; // rcx
  signed int RmLive; // ebx
  unsigned int v21; // r8d
  __int64 v22; // rcx
  __int64 v23; // r9
  unsigned int v24; // eax
  unsigned int v25; // r8d
  int v26; // ecx
  unsigned int v27; // ecx
  __int64 QuadPart; // rbx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // r8
  signed __int64 v32; // rdx
  signed __int64 v33; // rcx
  signed __int64 v34; // rax
  signed __int64 v35; // rcx
  signed __int64 v36; // rax
  __int64 v37; // r8
  signed __int64 v38; // rdx
  signed __int64 v39; // rcx
  signed __int64 v40; // rax
  signed __int64 v41; // r8
  signed __int64 v42; // rax
  UNICODE_STRING *v43; // r8
  _UNICODE_STRING *v44; // r12
  int v45; // eax
  __int64 v46; // rdx
  void *pvContext; // r8
  ULONG cbContext; // ecx
  ULONG v49; // eax
  ULONG v50; // r9d
  unsigned __int32 LogFile; // eax
  unsigned int v52; // eax
  unsigned int v53; // r8d
  ULONG v54; // r9d
  __int64 v55; // rdx
  unsigned int v56; // eax
  __int64 v57; // rcx
  unsigned int v58; // r8d
  int v59; // ebx
  __int16 v60; // ax
  int v61; // r8d
  __int64 v62; // rax
  __int64 v63; // rcx
  void *v64; // rdx
  ULONG v65; // r10d
  ULONG v66; // eax
  ULONG v67; // r9d
  _QWORD *v68; // rbx
  unsigned int v69; // r8d
  unsigned __int64 v70; // rax
  __int64 v71; // r13
  int v72; // edi
  __int64 v73; // r12
  _DEVICE_OBJECT *AttachedDeviceReference; // rdi
  __int64 v75; // r8
  PCLFS_MGMT_CLIENT_REGISTRATION v76; // rdi
  int TmInstance; // eax
  const void **v78; // rdi
  struct _CLFS_MGMT_POLICY *v79; // rbx
  struct _CLFS_MGMT_POLICY *v80; // rdx
  PLOG_FILE_OBJECT *v81; // rbx
  NTSTATUS v82; // eax
  unsigned int v83; // r8d
  unsigned __int64 v84; // rax
  __int64 v85; // r13
  int v86; // edi
  __int64 v87; // r12
  NTSTATUS v88; // eax
  unsigned __int64 v89; // rax
  __int64 v90; // r13
  int v91; // edi
  __int64 v92; // r12
  CLFS_LSN v93; // rcx
  USHORT v94; // ax
  _UNICODE_STRING *v95; // rbx
  unsigned __int32 v96; // eax
  unsigned __int64 v97; // rax
  __int64 v98; // r13
  int v99; // edi
  __int64 v100; // r12
  CLFS_INFORMATION *v101; // rdi
  void *v102; // rcx
  unsigned __int32 v103; // edi
  UUID *v104; // rdi
  unsigned __int32 restarted; // eax
  signed int v106; // eax
  __int64 v107; // r13
  int v108; // edi
  __int64 v109; // r12
  __int64 v110; // rdi
  volatile signed __int64 *v111; // rbx
  signed __int64 v112; // rdx
  int KtmResourceManagerObject; // eax
  unsigned int v114; // eax
  int v115; // eax
  NTSTATUS v116; // eax
  NTSTATUS LogFileInformation; // eax
  __int64 v118; // r8
  unsigned int v119; // r8d
  __int64 v120; // r13
  int v121; // edi
  const CLFS_LSN *v122; // rdi
  const CLFS_LSN *v123; // r13
  BOOLEAN v124; // al
  volatile signed __int64 *v125; // rbx
  struct _FAST_MUTEX *v126; // rcx
  signed __int64 v127; // rcx
  signed __int64 v128; // rcx
  char *v129; // r12
  _UNICODE_STRING *v130; // rdi
  PWCH Buffer; // rcx
  PCUNICODE_STRING v132; // r8
  PSECURITY_DESCRIPTOR psdLogFile; // [rsp+20h] [rbp-2A8h]
  PSECURITY_DESCRIPTOR psdLogFilea; // [rsp+20h] [rbp-2A8h]
  ULONG fCreateDisposition[2]; // [rsp+28h] [rbp-2A0h]
  ULONG fCreateOptions[2]; // [rsp+30h] [rbp-298h]
  ULONG fLogOptionFlag[2]; // [rsp+40h] [rbp-288h]
  NTSTATUS MarshallingArea; // [rsp+90h] [rbp-238h]
  NTSTATUS VirtualDiskNestingLevel; // [rsp+90h] [rbp-238h]
  __int64 v140; // [rsp+98h] [rbp-230h]
  char v141; // [rsp+A0h] [rbp-228h]
  char v142; // [rsp+A2h] [rbp-226h]
  char v143[17]; // [rsp+A3h] [rbp-225h] BYREF
  ULONG v144; // [rsp+B4h] [rbp-214h] BYREF
  ULONG NestingLevel; // [rsp+B8h] [rbp-210h] BYREF
  CLFS_LSN plsnUndoNext; // [rsp+C0h] [rbp-208h] BYREF
  CLFS_LSN plsn1; // [rsp+C8h] [rbp-200h] BYREF
  PCUNICODE_STRING Source; // [rsp+D0h] [rbp-1F8h]
  UUID *Uuid; // [rsp+D8h] [rbp-1F0h]
  int v150; // [rsp+E0h] [rbp-1E8h]
  _DWORD v151[2]; // [rsp+E4h] [rbp-1E4h] BYREF
  ULONG pcbInfoBuffer; // [rsp+ECh] [rbp-1DCh] BYREF
  ULONG pcbRestartBuffer; // [rsp+F0h] [rbp-1D8h] BYREF
  void *Source1; // [rsp+F8h] [rbp-1D0h]
  PCLFS_MGMT_CLIENT_REGISTRATION RegistrationData; // [rsp+100h] [rbp-1C8h]
  LARGE_INTEGER Interval; // [rsp+108h] [rbp-1C0h] BYREF
  PVOID ppvRestartBuffer; // [rsp+110h] [rbp-1B8h] BYREF
  char *v158; // [rsp+118h] [rbp-1B0h]
  PUNICODE_STRING DestinationString; // [rsp+120h] [rbp-1A8h]
  PVOID P; // [rsp+128h] [rbp-1A0h]
  ULONG v161; // [rsp+130h] [rbp-198h] BYREF
  __int64 v162; // [rsp+138h] [rbp-190h] BYREF
  ULONGLONG ResultingSizeInContainers; // [rsp+140h] [rbp-188h] BYREF
  CLFS_LSN plsn; // [rsp+148h] [rbp-180h] BYREF
  __int64 v165; // [rsp+150h] [rbp-178h]
  __int64 v166; // [rsp+158h] [rbp-170h]
  __int64 v167; // [rsp+160h] [rbp-168h]
  __int128 v168; // [rsp+170h] [rbp-158h]
  __int128 v169; // [rsp+180h] [rbp-148h]
  PCUNICODE_STRING SourceString; // [rsp+198h] [rbp-130h]
  _UNICODE_STRING *v172; // [rsp+1A0h] [rbp-128h]
  ULONGLONG NewSizeInContainers; // [rsp+1A8h] [rbp-120h] BYREF
  _UNICODE_STRING *v174; // [rsp+1B0h] [rbp-118h]
  LARGE_INTEGER v175; // [rsp+1B8h] [rbp-110h]
  _UNICODE_STRING *v176; // [rsp+1C0h] [rbp-108h]
  CLFS_WRITE_ENTRY rgWriteEntries; // [rsp+1C8h] [rbp-100h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+1D8h] [rbp-F0h]
  struct _KTHREAD *v179; // [rsp+1E0h] [rbp-E8h]
  SIZE_T v180; // [rsp+1E8h] [rbp-E0h]
  __int128 v181; // [rsp+1F0h] [rbp-D8h]
  __int128 v182; // [rsp+200h] [rbp-C8h]
  __int128 TransactionManagerInformation; // [rsp+210h] [rbp-B8h] BYREF
  _QWORD v184[12]; // [rsp+220h] [rbp-A8h] BYREF

  plsnUndoNext.ullOffset = a3;
  Interval = a2;
  v165 = a1;
  v175 = a2;
  v6 = *(_QWORD *)(a2.QuadPart + 312);
  v166 = v6;
  v7 = *(_QWORD *)(v6 + 16);
  v140 = v7;
  v167 = v7;
  ppvRestartBuffer = 0LL;
  pcbRestartBuffer = 0;
  plsn.ullOffset = 0LL;
  v142 = 0;
  v143[1] = 0;
  *(_QWORD *)&v143[5] = 0LL;
  RegistrationData = 0LL;
  if ( (*(_DWORD *)a3 & 2) != 0 )
    v8 = *(unsigned int *)(a3 + 16);
  else
    v8 = 2LL;
  NewSizeInContainers = v8;
  ResultingSizeInContainers = 0LL;
  Source1 = 0LL;
  Uuid = 0LL;
  P = 0LL;
  Source = 0LL;
  DestinationString = 0LL;
  TransactionManagerInformation = 0LL;
  pcbInfoBuffer = 0;
  v151[0] = 0;
  v9 = &v143[1];
  if ( a4 )
    v9 = a4;
  v158 = v9;
  if ( *v9 )
  {
    NtfsReleaseVcb(2LL, v7);
    *v9 = 0;
  }
  if ( (*(_DWORD *)(v7 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x286AECu);
    return 3221225634LL;
  }
  PoolWithTag = (struct _CLFS_MGMT_CLIENT_REGISTRATION *)ExAllocatePoolWithTag(
                                                           (POOL_TYPE)(PoolType | 0x10),
                                                           0x38uLL,
                                                           0x75667854u);
  RegistrationData = PoolWithTag;
  *(_OWORD *)&PoolWithTag->Version = 0LL;
  *(_OWORD *)&PoolWithTag->AdvanceTailCallbackData = 0LL;
  *(_OWORD *)&PoolWithTag->LogGrowthCompleteCallbackData = 0LL;
  PoolWithTag->LogUnpinnedCallbackData = 0LL;
  Source1 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x10uLL, 0x30667854u);
  Uuid = (UUID *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x10uLL, 0x30667854u);
  v12 = (_UNICODE_STRING *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x50uLL, 0x30667854u);
  Source = v12;
  memset(v12, 0, 0x50uLL);
  v13 = v12 + 1;
  v176 = v12 + 1;
  DestinationString = v12 + 1;
  v174 = v12 + 2;
  v14 = v12 + 3;
  v172 = v12 + 3;
  v12 += 4;
  SourceString = v12;
  RtlInitUnicodeString(v14, L"%BLF%\\$TxfLogContainer");
  RtlInitUnicodeString(v12, L"\\??\\log:");
  v15 = v12->Length + 530;
  v13->MaximumLength = v15;
  v16 = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v15, 0x30667854u);
  v13->Buffer = v16;
  memset(v16, 0, v13->MaximumLength);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v6 + 132), 4, 4) == 3 )
  {
    LOBYTE(v17) = 1;
    RmLive = TxfShutdownRm(a1, v6, v17, 0, 1, 0LL);
    MarshallingArea = RmLive;
    if ( RmLive < 0 )
      goto LABEL_487;
  }
  NtfsAcquireSharedVcb(a1, v7, 1);
  *v9 = 1;
  if ( (*(_DWORD *)(v7 + 4) & 0x8000823) == 1 )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v7 + 6320));
    v22 = *(unsigned int *)(v7 + 6500);
    if ( (v22 & 1) != 0 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
      {
        v23 = *(_QWORD *)(v7 + 248);
        v24 = *(unsigned __int16 *)(v23 + 6);
        if ( v24 > 0x40 || (v24 & 1) != 0 )
        {
          LOWORD(v24) = 0;
          v150 = 0;
        }
        else
        {
          v150 = *(unsigned __int16 *)(v23 + 6);
        }
        *(_QWORD *)&v168 = (unsigned __int16)v24;
        *((_QWORD *)&v168 + 1) = v23 + 32;
        v181 = v168;
        CurrentThread = KeGetCurrentThread();
        LODWORD(psdLogFile) = *(unsigned __int16 *)(v7 + 7936) >> 1;
        McTemplateU0ppwwd_EtwWriteTransfer(
          v22,
          &txfcallbacks_c27452,
          CurrentThread,
          v7,
          psdLogFile,
          *(_QWORD *)(v7 + 7944),
          (unsigned __int16)v150 >> 1,
          v23 + 32,
          v22);
      }
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v7 + 6320));
      RmLive = -1073741790;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_19;
      v25 = 2648904;
      goto LABEL_31;
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v7 + 6320));
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(v6 + 132), 1, 0) )
    {
      RmLive = 1075380277;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_19;
      v25 = 2648924;
      goto LABEL_31;
    }
    v26 = *(_DWORD *)(v6 + 128);
    if ( (*(_DWORD *)a3 & 0x200) != 0 )
      v27 = v26 | 0x2000;
    else
      v27 = v26 & 0xFFFFDFFF;
    *(_DWORD *)(v6 + 128) = v27;
    _InterlockedAnd((volatile signed __int32 *)(v6 + 136), 0xFBFFFFFF);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v7 + 6320));
    ++*(_DWORD *)(v7 + 6496);
    KeResetEvent((PRKEVENT)(v7 + 6504));
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v7 + 6320));
    v142 = 1;
    QuadPart = Interval.QuadPart;
    NtfsAcquireSharedFcb(a1, Interval.QuadPart, 0LL, 0);
    TxfReadRmRootFlags(a1, QuadPart, v151);
    NtfsReleaseFcbEx(a1, QuadPart, 0);
    NtfsReleaseVcb(v29, v7);
    *v9 = 0;
    if ( (v151[0] & 0x200000) != 0 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v30, &txfcallbacks_c27555, "TxfStartRm", v6, v6 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0190006, 0x286BABu);
      NtfsRaiseStatusInternal(a1, -1072103418, 0, 0, 2649003LL);
    }
    if ( (*(_DWORD *)(v6 + 128) & 0x400) == 0 )
    {
      if ( *(_QWORD *)(v7 + 304) - (*(__int64 *)(v7 + 328) >> 8) - *(_QWORD *)(v7 + 328) - *(_QWORD *)(v7 + 6432) <= (*(unsigned int *)(v7 + 480) + 0x400000LL) >> *(_BYTE *)(v7 + 488) )
      {
        NtfsAllocateDiskFullContext(a1, 0x400000LL);
        RmLive = -1073741697;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_19;
        v25 = 2649033;
        goto LABEL_31;
      }
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v7 + 6440));
      v31 = *(_QWORD *)(v7 + 6432) + ((*(unsigned int *)(v7 + 480) + 0x400000LL) >> *(_BYTE *)(v7 + 488));
      *(_QWORD *)(v7 + 6432) = v31;
      if ( v31 > *(_QWORD *)(v7 + 8400) )
        *(_QWORD *)(v7 + 8400) = v31;
      v32 = *(_QWORD *)(v7 + 304) - (*(__int64 *)(v7 + 328) >> 8) - *(_QWORD *)(v7 + 328) - v31;
      if ( v32 <= 0 )
        v32 = 0LL;
      do
      {
        v33 = *(_QWORD *)(v7 + 8408);
        v34 = v33;
        if ( v32 < v33 )
          v34 = _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 8408), v32, v33);
      }
      while ( v34 != v33 );
      do
      {
        v35 = *(_QWORD *)(v7 + 8416);
        v36 = v35;
        if ( v32 > v35 )
          v36 = _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 8416), v32, v35);
      }
      while ( v36 != v35 );
      v37 = *(_QWORD *)(v7 + 6432);
      *(_QWORD *)(v7 + 6432) = v37;
      if ( v37 < *(_QWORD *)(v7 + 8392) )
        *(_QWORD *)(v7 + 8392) = v37;
      v38 = *(_QWORD *)(v7 + 304) - (*(__int64 *)(v7 + 328) >> 8) - *(_QWORD *)(v7 + 328) - v37;
      if ( v38 <= 0 )
        v38 = 0LL;
      do
      {
        v39 = *(_QWORD *)(v7 + 8408);
        v40 = v39;
        if ( v38 < v39 )
          v40 = _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 8408), v38, v39);
      }
      while ( v40 != v39 );
      do
      {
        v41 = *(_QWORD *)(v7 + 8416);
        v42 = v41;
        if ( v38 > v41 )
          v42 = _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 8416), v38, v41);
      }
      while ( v42 != v41 );
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v7 + 6440));
      *(_DWORD *)(v6 + 128) |= 0x400u;
    }
    v19 = *(unsigned __int16 *)(a3 + 40);
    v43 = (UNICODE_STRING *)Source;
    Source->MaximumLength = v19;
    v43->Length = v19;
    v43->Buffer = (PWCH)(a3 + 44);
    if ( (unsigned __int16)v19 > 0x1FEu )
    {
      RmLive = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_19;
      v25 = 2649051;
      goto LABEL_31;
    }
    v44 = DestinationString;
    RtlCopyUnicodeString(DestinationString, SourceString);
    RtlAppendUnicodeStringToString(v44, Source);
    v45 = *(_DWORD *)(v6 + 128);
    if ( (v45 & 0x8000000) != 0 )
    {
      *(_DWORD *)(v6 + 128) = v45 & 0xF7FFFFFF;
      RmLive = -1072037879;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_19;
      v25 = 2649083;
      goto LABEL_31;
    }
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    v46 = *(_QWORD *)(*(_QWORD *)(v6 + 16) + 6312LL);
    if ( v6 == v46 )
      pvContext = *(void **)(*(_QWORD *)(v7 + 248) + 8LL);
    else
      pvContext = 0LL;
    cbContext = 336;
    if ( v6 != v46 )
      cbContext = 0;
    v49 = 24;
    if ( v6 != v46 )
      v49 = 8;
    v50 = 3;
    if ( v6 == v46 )
      v50 = 1;
    LogFile = ClfsCreateLogFile(
                (PPLOG_FILE_OBJECT)(v6 + 496),
                v44,
                0xC0000000,
                v50,
                0LL,
                1u,
                0,
                0,
                v49,
                pvContext,
                cbContext);
    v19 = LogFile;
    MarshallingArea = LogFile;
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( LogFile == -1073741772 )
    {
      v141 = 1;
      goto LABEL_102;
    }
    v52 = LogFile + 1072037879;
    if ( v52 <= 0x26 && (v18 = 0x4400600001LL, _bittest64(&v18, (int)v52))
      || (unsigned int)(v19 + 1073741811) <= 0x15 && (v18 = 2098243LL, _bittest((const int *)&v18, v19 + 1073741811))
      || (unsigned int)(v19 + 1073741697) <= 0x24 && (v18 = 0x1448000001LL, _bittest64(&v18, (int)v19 + 1073741697))
      || (_DWORD)v19 == -1073741496
      || (_DWORD)v19 == -1073741632
      || (_DWORD)v19 == -1073741202
      || (_DWORD)v19 == -2147483626
      || (_DWORD)v19 == -1073741435
      || (_DWORD)v19 == -1073741077 )
    {
      RmLive = MarshallingArea;
      if ( !NtfsStatusDebugFlags
        || !MarshallingArea
        || MarshallingArea == 294
        || (unsigned int)(MarshallingArea - 298) <= 1
        || (unsigned int)MarshallingArea >= 0xFFFFFFED
        || MarshallingArea == -1073741802
        || (unsigned int)(MarshallingArea + 2147483643) <= 1
        || MarshallingArea == -1073741807
        || MarshallingArea == 259
        || MarshallingArea == -1073741608 )
      {
        goto LABEL_487;
      }
      v53 = 2649140;
    }
    else
    {
      if ( (int)v19 >= 0 )
      {
        v141 = 0;
LABEL_102:
        NtfsAcquireExclusiveVcb(a1, v7, 1);
        *v158 = 1;
        if ( (*(_DWORD *)(v7 + 4) & 0x8000823) != 1 )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_18;
          v21 = 2649172;
          goto LABEL_17;
        }
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v7 + 6320));
        v54 = *(_DWORD *)(v7 + 6500);
        if ( (v54 & 1) != 0 )
        {
          if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
          {
            v55 = *(_QWORD *)(v7 + 248);
            v56 = *(unsigned __int16 *)(v55 + 6);
            if ( v56 > 0x40 || (v56 & 1) != 0 )
              v56 = 0;
            v151[1] = v56;
            *(_QWORD *)&v169 = (unsigned __int16)v56;
            *((_QWORD *)&v169 + 1) = v55 + 32;
            v182 = v169;
            v179 = KeGetCurrentThread();
            fLogOptionFlag[0] = v54;
            fCreateOptions[0] = (unsigned __int16)v56 >> 1;
            LODWORD(psdLogFilea) = *(unsigned __int16 *)(v7 + 7936) >> 1;
            McTemplateU0ppwwd_EtwWriteTransfer(
              (unsigned int)psdLogFilea,
              &txfcallbacks_c27745,
              v179,
              v7,
              psdLogFilea,
              *(_QWORD *)(v7 + 7944),
              *(_QWORD *)fCreateOptions,
              v55 + 32,
              *(_QWORD *)fLogOptionFlag);
          }
          ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v7 + 6320));
          RmLive = -1073741790;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_19;
          v25 = 2649197;
          goto LABEL_31;
        }
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v7 + 6320));
        TxfInitializeRootDirScb(a1, (LARGE_INTEGER *)v6, (_QWORD *)QuadPart);
        TxfInitializeTxfDir(a1, (_QWORD *)v6, v6 == *(_QWORD *)(*(_QWORD *)(v6 + 16) + 6312LL), 1, v141);
        TxfInitializeTopsStream(a1, v6, v141);
        if ( (*(_DWORD *)(QuadPart + 4) & 0x40000) == 0 && v141 && v6 == *(_QWORD *)(*(_QWORD *)(v6 + 16) + 6312LL) )
        {
          NtfsAcquireExclusiveFcb(a1, QuadPart, 0LL, 0);
          TxfAddTxfDataAttribute(a1, v6, QuadPart, 0LL, 1, 0, 0LL);
          NtfsCheckpointCurrentTransaction(a1);
        }
        *(_DWORD *)(a1 + 4) |= 0x400u;
        NtfsCleanupIrpContext(a1, 0);
        NtfsReleaseVcb(v57, v7);
        *v158 = 0;
        if ( (*(_DWORD *)(QuadPart + 4) & 0x40000) == 0 )
        {
          if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) != 0 )
          {
            McTemplateU0spj_EtwWriteTransfer(v19, &txfcallbacks_c27814, "TxfStartRm", v6, v6 + 672);
          }
          RmLive = -1072103418;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_125;
          v58 = 2649263;
LABEL_124:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0190006, v58);
LABEL_125:
          MarshallingArea = RmLive;
          goto LABEL_487;
        }
        NtfsPurgeFileRecordCache(a1);
        RmLive = TxfMergeTopsDefaultSettingsWithSpecifiedSettings(a1, *(_QWORD *)(QuadPart + 312), a3);
        MarshallingArea = RmLive;
        if ( RmLive )
          goto LABEL_487;
        v59 = 3;
        v60 = *(_WORD *)(a3 + 38) & 3;
        if ( v60 == 1 )
        {
          *(_DWORD *)(v6 + 128) &= ~0x10u;
        }
        else
        {
          v19 = 2LL;
          if ( v60 != 2 )
          {
            RmLive = -1073741811;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_19;
            v25 = 2649327;
            goto LABEL_31;
          }
          *(_DWORD *)(v6 + 128) |= 0x10u;
        }
        v18 = *(unsigned int *)(v6 + 128);
        v61 = *(_DWORD *)a3;
        v19 = 12288LL;
        if ( (*(_DWORD *)a3 & 0x3000) == 0x3000 )
        {
          RmLive = -1073741811;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_19;
          v25 = 2649349;
          goto LABEL_31;
        }
        v62 = *(_QWORD *)(v6 + 16);
        if ( v6 == *(_QWORD *)(v62 + 6312)
          && ((v19 = *(_QWORD *)(*(_QWORD *)(v62 + 248) + 16LL), (*(_DWORD *)(v19 + 48) & 0x100) != 0)
           || (dword_1C00A41D0 & 0x100000) == 0) )
        {
          if ( (v61 & 0x2000) == 0 )
          {
            RmLive = -1073741811;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_19;
            v25 = 2649365;
            goto LABEL_31;
          }
        }
        else
        {
          if ( (v61 & 0x1000) != 0 )
          {
            LODWORD(v18) = v18 & 0xFFFBFFFF;
            *(_DWORD *)(v6 + 128) = v18;
            v61 = *(_DWORD *)a3;
          }
          if ( (v61 & 0x2000) == 0 )
          {
LABEL_144:
            if ( v141 )
            {
              *(_QWORD *)(v6 + 416) = CLFS_LSN_NULL_EXT;
              *(_QWORD *)(v6 + 424) = CLFS_LSN_NULL_EXT;
              *(_QWORD *)(v6 + 448) = CLFS_LSN_NULL_EXT;
              NtfsPurgeFileRecordCache(a1);
              *(_DWORD *)(a1 + 4) |= 0x200u;
              v63 = *(_QWORD *)(*(_QWORD *)(v6 + 16) + 6312LL);
              if ( v6 == v63 )
                v64 = *(void **)(*(_QWORD *)(v7 + 248) + 8LL);
              else
                v64 = 0LL;
              v65 = 336;
              if ( v6 != v63 )
                v65 = 0;
              v66 = 24;
              if ( v6 == v63 )
                v59 = 1;
              else
                v66 = 8;
              v67 = v59;
              v68 = (_QWORD *)(v6 + 496);
              MarshallingArea = ClfsCreateLogFile(
                                  (PPLOG_FILE_OBJECT)(v6 + 496),
                                  DestinationString,
                                  0xC0000000,
                                  v67,
                                  0LL,
                                  2u,
                                  0,
                                  0,
                                  v66,
                                  v64,
                                  v65);
              *(_DWORD *)(a1 + 4) &= ~0x200u;
              if ( MarshallingArea < 0 )
              {
                RmLive = MarshallingArea;
                if ( !NtfsStatusDebugFlags
                  || (unsigned int)MarshallingArea >= 0xFFFFFFED
                  || MarshallingArea == -1073741802
                  || (unsigned int)(MarshallingArea + 2147483643) <= 1
                  || MarshallingArea == -1073741807
                  || MarshallingArea == -1073741608 )
                {
                  goto LABEL_162;
                }
                v69 = 2649429;
LABEL_161:
                NtfsStatusTraceAndDebugInternal(0LL, RmLive, v69);
LABEL_162:
                if ( RmLive == -1073741801 )
                  goto LABEL_347;
                v70 = (unsigned int)(RmLive + 1073741697);
                goto LABEL_164;
              }
            }
            else
            {
              v68 = (_QWORD *)(v6 + 496);
            }
            if ( v6 != *(_QWORD *)(*(_QWORD *)(v6 + 16) + 6312LL) )
            {
              v162 = 0LL;
              NestingLevel = 0;
              v144 = 0;
              ClfsPrivGetBaseLogFileFromFileObjectPointer(*v68, &v162);
              if ( v162 )
              {
                AttachedDeviceReference = IoGetAttachedDeviceReference(*(PDEVICE_OBJECT *)(v162 + 8));
                VirtualDiskNestingLevel = FsRtlGetVirtualDiskNestingLevel(AttachedDeviceReference, &NestingLevel, 0LL);
                ObfDereferenceObject(AttachedDeviceReference);
                if ( VirtualDiskNestingLevel >= 0
                  && FsRtlGetVirtualDiskNestingLevel(*(PDEVICE_OBJECT *)(*(_QWORD *)(v7 + 248) + 16LL), &v144, 0LL) >= 0
                  && NestingLevel > v144 )
                {
                  RmLive = -1073740761;
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000427, 0x286D7Eu);
                  MarshallingArea = -1073740761;
                  if ( (*(_DWORD *)(v7 + 16) & 0x100000) == 0
                    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) != 0 )
                  {
                    fCreateOptions[0] = v144;
                    fCreateDisposition[0] = NestingLevel;
                    McTemplateU0spjdd_EtwWriteTransfer(
                      v6 + 672,
                      v18,
                      v75,
                      v6,
                      v6 + 672,
                      *(_QWORD *)fCreateDisposition,
                      *(_QWORD *)fCreateOptions);
                  }
                  goto LABEL_487;
                }
              }
            }
            v76 = RegistrationData;
            RegistrationData->Version = 1;
            v76->AdvanceTailCallback = (PCLFS_CLIENT_ADVANCE_TAIL_CALLBACK)TxfAdvanceBaseLsnRequiredNotification;
            v76->AdvanceTailCallbackData = (PVOID)v6;
            v76->LogGrowthCompleteCallback = (PCLFS_CLIENT_LFF_HANDLER_COMPLETE_CALLBACK)TxfLogFullHandlerCompletionNotification;
            v76->LogGrowthCompleteCallbackData = (PVOID)v6;
            v76->LogUnpinnedCallback = (PCLFS_CLIENT_LOG_UNPINNED_CALLBACK)TxfLogUnpinnedNotification;
            v76->LogUnpinnedCallbackData = (PVOID)v6;
            NtfsPurgeFileRecordCache(a1);
            *(_DWORD *)(a1 + 4) |= 0x200u;
            MarshallingArea = ClfsMgmtRegisterManagedClient(
                                *(PLOG_FILE_OBJECT *)(v6 + 496),
                                v76,
                                (PCLFS_MGMT_CLIENT)(v6 + 560));
            *(_DWORD *)(a1 + 4) &= ~0x200u;
            if ( MarshallingArea < 0 )
            {
              RmLive = MarshallingArea;
              if ( !NtfsStatusDebugFlags
                || (unsigned int)MarshallingArea >= 0xFFFFFFED
                || MarshallingArea == -1073741802
                || (unsigned int)(MarshallingArea + 2147483643) <= 1
                || MarshallingArea == -1073741807
                || MarshallingArea == -1073741608 )
              {
                goto LABEL_162;
              }
              v69 = 2649516;
              goto LABEL_161;
            }
            *(_BYTE *)(v6 + 572) = 1;
            TmInstance = TxfConvertRmPoliciesToClfsPolicies(a1);
            RmLive = TmInstance;
            MarshallingArea = TmInstance;
            if ( TmInstance < 0 )
            {
LABEL_197:
              if ( RmLive == -1073741801 )
                goto LABEL_347;
              v70 = (unsigned int)(TmInstance + 1073741697);
LABEL_164:
              if ( (unsigned int)v70 > 0x22 || (v71 = 0x408000001LL, !_bittest64(&v71, v70)) )
              {
                if ( RmLive != -1072037841 && RmLive != -1072037845 && RmLive != -1073741496 )
                {
                  if ( (unsigned int)(RmLive + 1073741811) > 0x15
                    || (v72 = 2097219, !_bittest(&v72, RmLive + 1073741811)) )
                  {
                    if ( (unsigned int)(RmLive + 1073741667) > 0x23
                      || (v73 = 0x800000041LL, !_bittest64(&v73, RmLive + 1073741667)) )
                    {
                      if ( RmLive != -1073741202 && RmLive != -2147483626 && RmLive != -1073741435 )
                        goto LABEL_487;
                    }
                  }
                }
                goto LABEL_176;
              }
LABEL_347:
              ++*((_DWORD *)TxfData + 3);
              goto LABEL_487;
            }
            v78 = (const void **)v172;
            v79 = (struct _CLFS_MGMT_POLICY *)ExAllocatePoolWithTag(
                                                (POOL_TYPE)(PoolType | 0x10),
                                                v172->Length + 24LL,
                                                0x30667854u);
            P = v79;
            memset(v79, 0, *(unsigned __int16 *)v78 + 24LL);
            v79->Version = 1;
            v79->LengthInBytes = *(unsigned __int16 *)v78 + 24;
            v79->PolicyFlags |= 1u;
            v79->PolicyType = ClfsMgmtPolicyNewContainerPrefix;
            v79->PolicyParameters.NewContainerPrefix.PrefixLengthInBytes = *(_WORD *)v78;
            memmove((char *)&v79->PolicyParameters + 2, v78[1], *(unsigned __int16 *)v78);
            NtfsPurgeFileRecordCache(a1);
            *(_DWORD *)(a1 + 4) |= 0x200u;
            v80 = v79;
            v81 = (PLOG_FILE_OBJECT *)(v6 + 496);
            v82 = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v6 + 496), v80, *(unsigned __int16 *)v78 + 24);
            *(_DWORD *)(a1 + 4) &= ~0x200u;
            if ( v82 == -1072037865 )
              v82 = 0;
            MarshallingArea = v82;
            if ( v82 < 0 )
            {
              RmLive = v82;
              if ( !NtfsStatusDebugFlags
                || (unsigned int)v82 >= 0xFFFFFFED
                || v82 == -1073741802
                || (unsigned int)(v82 + 2147483643) <= 1
                || v82 == -1073741807
                || v82 == -1073741608 )
              {
                goto LABEL_210;
              }
              v83 = 2649579;
LABEL_209:
              NtfsStatusTraceAndDebugInternal(0LL, RmLive, v83);
LABEL_210:
              if ( RmLive == -1073741801 )
                goto LABEL_347;
              v84 = (unsigned int)(RmLive + 1073741697);
              if ( (unsigned int)v84 <= 0x22 )
              {
                v85 = 0x408000001LL;
                if ( _bittest64(&v85, v84) )
                  goto LABEL_347;
              }
              if ( RmLive != -1072037841 && RmLive != -1072037845 && RmLive != -1073741496 )
              {
                if ( (unsigned int)(RmLive + 1073741811) > 0x15 || (v86 = 2097219, !_bittest(&v86, RmLive + 1073741811)) )
                {
                  if ( (unsigned int)(RmLive + 1073741667) > 0x23
                    || (v87 = 0x800000041LL, !_bittest64(&v87, RmLive + 1073741667)) )
                  {
                    if ( RmLive != -1073741202 && RmLive != -2147483626 && RmLive != -1073741435 )
                      goto LABEL_487;
                  }
                }
              }
              goto LABEL_176;
            }
            NtfsPurgeFileRecordCache(a1);
            *(_DWORD *)(a1 + 4) |= 0x200u;
            v88 = ClfsMgmtSetLogFileSize(*v81, &NewSizeInContainers, &ResultingSizeInContainers, 0LL, 0LL);
            *(_DWORD *)(a1 + 4) &= ~0x200u;
            if ( v88 == -1072037865 )
              v88 = 0;
            MarshallingArea = v88;
            if ( v88 < 0 && (v88 != -2145845239 || ResultingSizeInContainers < 2) )
            {
              RmLive = v88;
              if ( !NtfsStatusDebugFlags
                || (unsigned int)v88 >= 0xFFFFFFED
                || v88 == -1073741802
                || (unsigned int)(v88 + 2147483643) <= 1
                || v88 == -1073741807
                || v88 == -1073741608 )
              {
                goto LABEL_210;
              }
              v83 = 2649618;
              goto LABEL_209;
            }
            NtfsPurgeFileRecordCache(a1);
            *(_DWORD *)(a1 + 4) |= 0x200u;
            MarshallingArea = ClfsCreateMarshallingArea(
                                *v81,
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
                && MarshallingArea != -1073741802
                && (unsigned int)(MarshallingArea + 2147483643) > 1
                && MarshallingArea != -1073741807
                && MarshallingArea != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(0LL, MarshallingArea, 0x286E32u);
              }
              if ( MarshallingArea == -1073741801 )
                goto LABEL_347;
              v89 = (unsigned int)(MarshallingArea + 1073741697);
              if ( (unsigned int)v89 <= 0x22 )
              {
                v90 = 0x408000001LL;
                if ( _bittest64(&v90, v89) )
                  goto LABEL_347;
              }
              if ( MarshallingArea != -1072037841 && MarshallingArea != -1072037845 && MarshallingArea != -1073741496 )
              {
                if ( (unsigned int)(MarshallingArea + 1073741811) > 0x15
                  || (v91 = 2097219, !_bittest(&v91, MarshallingArea + 1073741811)) )
                {
                  if ( (unsigned int)(MarshallingArea + 1073741667) > 0x23
                    || (v92 = 0x800000041LL, !_bittest64(&v92, MarshallingArea + 1073741667)) )
                  {
                    if ( MarshallingArea != -1073741202
                      && MarshallingArea != -2147483626
                      && MarshallingArea != -1073741435 )
                    {
                      goto LABEL_487;
                    }
                  }
                }
              }
              goto LABEL_176;
            }
            _InterlockedAnd((volatile signed __int32 *)(v6 + 136), 0xFFFBFFFF);
            v93 = plsnUndoNext;
            v94 = *(_WORD *)(plsnUndoNext.ullOffset + 36);
            v95 = v174;
            v174->MaximumLength = v94;
            v95->Length = v94;
            v95->Buffer = (PWCH)(v93.ullOffset + *(unsigned int *)(v93.ullOffset + 32));
            NtfsPurgeFileRecordCache(a1);
            *(_DWORD *)(a1 + 4) |= 0x200u;
            TmInstance = TxfCreateTmInstance(v6, v95, (HANDLE *)(v6 + 664));
            RmLive = TmInstance;
            MarshallingArea = TmInstance;
            *(_DWORD *)(a1 + 4) &= ~0x200u;
            if ( TmInstance )
              goto LABEL_197;
            TmInstance = TxfUpdateTmInstanceSecurityDescriptor(v6);
            RmLive = TmInstance;
            MarshallingArea = TmInstance;
            if ( TmInstance )
              goto LABEL_197;
            NtfsPurgeFileRecordCache(a1);
            *(_DWORD *)(a1 + 4) |= 0x200u;
            v96 = ZwRecoverTransactionManager(*(HANDLE *)(v6 + 664));
            v19 = v96;
            *(_DWORD *)(a1 + 4) &= ~0x200u;
            if ( v96 )
            {
              if ( v96 == -1073741801
                || (v97 = v96 + 1073741697, (unsigned int)v97 <= 0x22) && (v98 = 0x408000001LL, _bittest64(&v98, v97)) )
              {
                ++*((_DWORD *)TxfData + 3);
              }
              else if ( (_DWORD)v19 == -1072037841
                     || (_DWORD)v19 == -1072037845
                     || (_DWORD)v19 == -1073741496
                     || (unsigned int)(v19 + 1073741811) <= 0x15 && (v99 = 2097219, _bittest(&v99, v19 + 1073741811))
                     || (unsigned int)(v19 + 1073741667) <= 0x23
                     && (v100 = 0x800000041LL, _bittest64(&v100, (int)v19 + 1073741667))
                     || (_DWORD)v19 == -1073741202
                     || (_DWORD)v19 == -2147483626
                     || (_DWORD)v19 == -1073741435 )
              {
                ++*((_DWORD *)TxfData + 4);
              }
              RmLive = -1072103420;
              if ( !NtfsStatusDebugFlags )
                goto LABEL_19;
              v25 = 2649725;
LABEL_31:
              NtfsStatusTraceAndDebugInternal(0LL, RmLive, v25);
              goto LABEL_19;
            }
            v101 = (CLFS_INFORMATION *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x78uLL, 0x76667854u);
            *(_QWORD *)&v143[5] = v101;
            pcbInfoBuffer = 120;
            NtfsPurgeFileRecordCache(a1);
            *(_DWORD *)(a1 + 4) |= 0x200u;
            MarshallingArea = ClfsGetLogFileInformation(*(PLOG_FILE_OBJECT *)(v6 + 496), v101, &pcbInfoBuffer);
            *(_DWORD *)(a1 + 4) &= ~0x200u;
            if ( MarshallingArea < 0 )
            {
              RmLive = MarshallingArea;
              if ( !NtfsStatusDebugFlags
                || (unsigned int)MarshallingArea >= 0xFFFFFFED
                || MarshallingArea == -1073741802
                || (unsigned int)(MarshallingArea + 2147483643) <= 1
                || MarshallingArea == -1073741807
                || MarshallingArea == -1073741608 )
              {
                goto LABEL_210;
              }
              v83 = 2649756;
              goto LABEL_209;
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
                || MarshallingArea == -1073741802
                || (unsigned int)(MarshallingArea + 2147483643) <= 1
                || MarshallingArea == -1073741807
                || MarshallingArea == -1073741608 )
              {
                goto LABEL_210;
              }
              v83 = 2649773;
              goto LABEL_209;
            }
            v180 = RtlCompareMemory(
                     &TransactionManagerInformation,
                     (const void *)(*(_QWORD *)&v143[5] + 104LL),
                     0x10uLL);
            if ( v180 == 16 )
              *(_DWORD *)(v6 + 128) |= 0x80000000;
            v102 = Source1;
            *(_OWORD *)Source1 = 0LL;
            if ( RtlCompareMemory(v102, (const void *)(v6 + 672), 0x10uLL) == 16 )
            {
              while ( 1 )
              {
                v103 = ExUuidCreate(Uuid);
                if ( v103 != -1073741267 )
                  break;
                Interval.QuadPart = -10000000LL;
                KeDelayExecutionThread(0, 0, &Interval);
              }
              if ( v103 && v103 != 1073872982 )
              {
                if ( NtfsStatusDebugFlags
                  && (((v103 - 294) & 0xFFFFFFFA) != 0 || v103 == 295)
                  && v103 < 0xFFFFFFED
                  && v103 != -1073741802
                  && v103 + 2147483643 > 1
                  && v103 != -1073741807
                  && v103 != 259
                  && v103 != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(a1, v103, 0x286EE8u);
                }
                NtfsRaiseStatusInternal(a1, v103, 0, 0, 2649832LL);
              }
              NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v6 + 288), 0);
              v104 = Uuid;
              TxfUpdateTopsMetadataStream(
                a1,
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
              *(UUID *)(v6 + 672) = *v104;
              NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v6 + 288) + 176LL), 0);
            }
            if ( ClfsLsnInvalid((const CLFS_LSN *)(v6 + 408)) )
            {
              rgWriteEntries = 0LL;
              plsnUndoNext.ullOffset = 0LL;
              plsn1.ullOffset = 0LL;
              v143[0] = 0;
              *(_DWORD *)(v6 + 128) &= ~2u;
              NtfsPurgeFileRecordCache(a1);
              *(_DWORD *)(a1 + 4) |= 0x200u;
              restarted = ClfsReadRestartArea(
                            *(PVOID *)(v6 + 512),
                            &ppvRestartBuffer,
                            &pcbRestartBuffer,
                            &plsn,
                            (PVOID *)(v6 + 520));
              v18 = restarted;
              MarshallingArea = restarted;
              *(_DWORD *)(a1 + 4) &= ~0x200u;
              if ( restarted == -1073741801
                || (v106 = restarted + 1073741697, v107 = 0x408000001LL, (unsigned int)v106 <= 0x22)
                && (v19 = v106, _bittest64(&v107, v106)) )
              {
                RmLive = MarshallingArea;
                if ( NtfsStatusDebugFlags
                  && MarshallingArea
                  && MarshallingArea != 294
                  && (unsigned int)(MarshallingArea - 298) > 1
                  && (unsigned int)MarshallingArea < 0xFFFFFFED
                  && MarshallingArea != -1073741802
                  && (unsigned int)(MarshallingArea + 2147483643) > 1
                  && MarshallingArea != -1073741807
                  && MarshallingArea != 259
                  && MarshallingArea != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, MarshallingArea, 0x286F35u);
                }
                goto LABEL_347;
              }
              if ( (_DWORD)v18 == -1072037841
                || (_DWORD)v18 == -1072037845
                || (_DWORD)v18 == -1073741496
                || (v108 = 2097219, (unsigned int)(v18 + 1073741811) <= 0x15) && _bittest(&v108, v18 + 1073741811)
                || (v109 = 0x800000041LL, (unsigned int)(v18 + 1073741667) <= 0x23)
                && _bittest64(&v109, (int)v18 + 1073741667)
                || (_DWORD)v18 == -1073741202
                || (_DWORD)v18 == -2147483626
                || (_DWORD)v18 == -1073741435 )
              {
                RmLive = MarshallingArea;
                if ( NtfsStatusDebugFlags
                  && MarshallingArea
                  && MarshallingArea != 294
                  && (unsigned int)(MarshallingArea - 298) > 1
                  && (unsigned int)MarshallingArea < 0xFFFFFFED
                  && MarshallingArea != -1073741802
                  && (unsigned int)(MarshallingArea + 2147483643) > 1
                  && MarshallingArea != -1073741807
                  && MarshallingArea != 259
                  && MarshallingArea != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, MarshallingArea, 0x286F3Bu);
                }
                goto LABEL_176;
              }
              if ( (_DWORD)v18 != 1075445772 )
              {
                v110 = v140;
                if ( (*(_DWORD *)(v140 + 16) & 0x100000) == 0
                  && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) != 0 )
                {
                  McTemplateU0spj_EtwWriteTransfer(v19, &txfcallbacks_c28481, "TxfStartRm", v6, v6 + 672);
                }
                RmLive = -1072103418;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC0190006, 0x286F4Au);
                MarshallingArea = -1072103418;
                goto LABEL_488;
              }
              plsnUndoNext.ullOffset = CLFS_LSN_NULL_EXT;
              memset(v184, 0, 0x54uLL);
              LOWORD(v184[0]) = 1;
              HIDWORD(v184[0]) = 24;
              LODWORD(v184[8]) = 84;
              rgWriteEntries.Buffer = v184;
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
                  && MarshallingArea != -1073741802
                  && (unsigned int)(MarshallingArea + 2147483643) > 1
                  && MarshallingArea != -1073741807
                  && MarshallingArea != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, MarshallingArea, 0x286F70u);
                }
                if ( MarshallingArea == -1073741801
                  || (unsigned int)(MarshallingArea + 1073741697) <= 0x22
                  && _bittest64(&v107, MarshallingArea + 1073741697) )
                {
                  if ( !TxfBreakOnHardError )
                    goto LABEL_487;
                  goto LABEL_347;
                }
                if ( MarshallingArea != -1072037841
                  && MarshallingArea != -1072037845
                  && MarshallingArea != -1073741496
                  && ((unsigned int)(MarshallingArea + 1073741811) > 0x15
                   || !_bittest(&v108, MarshallingArea + 1073741811))
                  && ((unsigned int)(MarshallingArea + 1073741667) > 0x23
                   || !_bittest64(&v109, MarshallingArea + 1073741667))
                  && MarshallingArea != -1073741202
                  && MarshallingArea != -2147483626
                  && MarshallingArea != -1073741435
                  || !TxfBreakOnHardError )
                {
                  goto LABEL_487;
                }
LABEL_176:
                ++*((_DWORD *)TxfData + 4);
                goto LABEL_487;
              }
              ExAcquireFastMutex(*(PFAST_MUTEX *)(v6 + 472));
              v111 = (volatile signed __int64 *)(v6 + 464);
              if ( ClfsLsnGreater(&plsn1, (const CLFS_LSN *)(v6 + 464)) )
              {
                do
                  v112 = _InterlockedCompareExchange64(v111, NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
                while ( v112 != _InterlockedCompareExchange64(v111, plsn1.ullOffset, v112) );
              }
              ExReleaseFastMutex(*(PFAST_MUTEX *)(v6 + 472));
              KeWaitForSingleObject(*(PVOID *)(v6 + 184), Executive, 0, 0, 0LL);
              v143[0] = 1;
              KtmResourceManagerObject = TxfTransMgrCheckpoint(a1, v6, &plsn1, &plsn1, 0LL, 0, v143, 1, 0, 0);
              RmLive = KtmResourceManagerObject;
              MarshallingArea = KtmResourceManagerObject;
              if ( KtmResourceManagerObject < 0 )
              {
LABEL_351:
                if ( RmLive != -1073741801 )
                {
                  v114 = KtmResourceManagerObject + 1073741697;
                  if ( v114 > 0x22 || !_bittest64(&v107, (int)v114) )
                  {
                    if ( RmLive == -1072037841
                      || RmLive == -1072037845
                      || RmLive == -1073741496
                      || (unsigned int)(RmLive + 1073741811) <= 0x15 && _bittest(&v108, RmLive + 1073741811) )
                    {
                      goto LABEL_364;
                    }
                    v115 = RmLive + 1073741667;
                    if ( (unsigned int)(RmLive + 1073741667) > 0x23 )
                      goto LABEL_361;
                    goto LABEL_360;
                  }
                }
                goto LABEL_366;
              }
              TxfUpdateHighestFlushedLsn(v6, &plsn1);
LABEL_457:
              v19 = 2LL;
              if ( (*(_DWORD *)(v6 + 128) & 2) != 0 )
              {
                _InterlockedAnd((volatile signed __int32 *)(v6 + 136), 0xFFFFDFFF);
                _InterlockedAnd((volatile signed __int32 *)(v6 + 136), 0xFFEFFFFF);
              }
              else
              {
                KtmResourceManagerObject = TxfCreateKtmResourceManagerObject(a1, (PVOID)v6);
                RmLive = KtmResourceManagerObject;
                MarshallingArea = KtmResourceManagerObject;
                if ( KtmResourceManagerObject < 0 )
                  goto LABEL_351;
                KtmResourceManagerObject = TxfScanForHighestTxfFileId(a1, v6);
                RmLive = KtmResourceManagerObject;
                MarshallingArea = KtmResourceManagerObject;
                if ( KtmResourceManagerObject < 0 )
                  goto LABEL_351;
                _InterlockedAnd((volatile signed __int32 *)(v6 + 136), 0xFFFFDFFF);
                _InterlockedAnd((volatile signed __int32 *)(v6 + 136), 0xFFEFFFFF);
                RmLive = TxfMakeRmLive((_QWORD *)a1, v6);
                MarshallingArea = RmLive;
                if ( RmLive < 0 )
                  goto LABEL_487;
              }
              *(_DWORD *)(v6 + 128) |= 0x20000u;
              if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
                && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) != 0 )
              {
                McTemplateU0spj_EtwWriteTransfer(v19, &txfcallbacks_c28861, "TxfStartRm", v6, v6 + 672);
              }
              RmLive = 0;
              goto LABEL_125;
            }
            v161 = 120;
            NtfsPurgeFileRecordCache(a1);
            *(_DWORD *)(a1 + 4) |= 0x200u;
            v116 = ClfsReadRestartArea(
                     *(PVOID *)(v6 + 512),
                     &ppvRestartBuffer,
                     &pcbRestartBuffer,
                     &plsn,
                     (PVOID *)(v6 + 520));
            MarshallingArea = v116;
            *(_DWORD *)(a1 + 4) &= ~0x200u;
            if ( v116 == 1075445772 )
            {
              if ( (*(_DWORD *)(v7 + 16) & 0x100000) == 0
                && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) != 0 )
              {
                McTemplateU0spj_EtwWriteTransfer(v19, &txfcallbacks_c28603, "TxfStartRm", v6, v6 + 672);
              }
              RmLive = -1072103418;
              if ( !NtfsStatusDebugFlags )
                goto LABEL_125;
              v58 = 2650052;
              goto LABEL_124;
            }
            if ( v116 < 0 )
            {
              RmLive = v116;
              if ( NtfsStatusDebugFlags
                && (unsigned int)v116 < 0xFFFFFFED
                && v116 != -1073741802
                && (unsigned int)(v116 + 2147483643) > 1
                && v116 != -1073741807
                && v116 != -1073741608 )
              {
                v119 = 2650094;
                goto LABEL_423;
              }
            }
            else
            {
              v19 = (__int64)ppvRestartBuffer;
              if ( *((_DWORD *)ppvRestartBuffer + 26) != 44 )
              {
                RmLive = -1072037879;
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_19;
                v25 = 2650067;
                goto LABEL_31;
              }
              if ( RtlCompareMemory((char *)ppvRestartBuffer + 88, (const void *)(v6 + 672), 0x10uLL) != 16 )
              {
                if ( (*(_DWORD *)(v7 + 16) & 0x100000) == 0
                  && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) != 0 )
                {
                  McTemplateU0spjj_EtwWriteTransfer(
                    v19,
                    &txfcallbacks_c28638,
                    "TxfStartRm",
                    v6,
                    v6 + 672,
                    (char *)ppvRestartBuffer + 88);
                }
                RmLive = -1072103418;
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_125;
                v58 = 2650088;
                goto LABEL_124;
              }
              if ( !*(_QWORD *)&v143[5] )
                *(_QWORD *)&v143[5] = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x78uLL, 0x77667854u);
              memset(*(void **)&v143[5], 0, 0x78uLL);
              NtfsPurgeFileRecordCache(a1);
              *(_DWORD *)(a1 + 4) |= 0x200u;
              LogFileInformation = ClfsGetLogFileInformation(
                                     *(PLOG_FILE_OBJECT *)(v6 + 496),
                                     *(PCLFS_INFORMATION *)&v143[5],
                                     &v161);
              MarshallingArea = LogFileInformation;
              *(_DWORD *)(a1 + 4) &= ~0x200u;
              if ( !LogFileInformation )
              {
                v122 = *(const CLFS_LSN **)&v143[5];
                v123 = (const CLFS_LSN *)(*(_QWORD *)&v143[5] + 72LL);
                if ( ClfsLsnGreater((const CLFS_LSN *)(*(_QWORD *)&v143[5] + 72LL), (const CLFS_LSN *)(v6 + 408))
                  && ClfsLsnGreater(v122 + 8, (const CLFS_LSN *)(v6 + 408)) )
                {
                  if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
                    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) != 0 )
                  {
                    McTemplateU0spj_EtwWriteTransfer(v19, &txfcallbacks_c28704, "TxfStartRm", v6, v6 + 672);
                  }
                  RmLive = -1072103418;
                  if ( !NtfsStatusDebugFlags )
                    goto LABEL_125;
                  v58 = 2650153;
                  goto LABEL_124;
                }
                if ( !ClfsLsnInvalid((const CLFS_LSN *)(v6 + 432))
                  && ClfsLsnLess((const CLFS_LSN *)(*(_QWORD *)&v143[5] + 88LL), (const CLFS_LSN *)(v6 + 432)) )
                {
                  if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
                    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) != 0 )
                  {
                    McTemplateU0spj_EtwWriteTransfer(v19, &txfcallbacks_c28726, "TxfStartRm", v6, v6 + 672);
                  }
                  RmLive = -1072103418;
                  if ( !NtfsStatusDebugFlags )
                    goto LABEL_125;
                  v58 = 2650175;
                  goto LABEL_124;
                }
                *(CLFS_LSN *)(v6 + 416) = *v123;
                if ( ClfsLsnGreater(v123, (const CLFS_LSN *)(v6 + 408)) )
                  _InterlockedOr((volatile signed __int32 *)(v6 + 136), 0x20000u);
                *(_QWORD *)(v6 + 424) = *(_QWORD *)(*(_QWORD *)&v143[5] + 64LL);
                *(_QWORD *)(v6 + 448) = CLFS_LSN_NULL_EXT;
                v124 = ClfsLsnInvalid((const CLFS_LSN *)(v6 + 432));
                v125 = (volatile signed __int64 *)(v6 + 464);
                v126 = *(struct _FAST_MUTEX **)(v6 + 472);
                if ( v124 )
                {
                  ExAcquireFastMutex(v126);
                  if ( ClfsLsnGreater((const CLFS_LSN *)(v6 + 408), (const CLFS_LSN *)(v6 + 464)) )
                  {
                    do
                      v128 = _InterlockedCompareExchange64(v125, NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
                    while ( v128 != _InterlockedCompareExchange64(v125, *(_QWORD *)(v6 + 408), v128) );
                  }
                }
                else
                {
                  ExAcquireFastMutex(v126);
                  if ( ClfsLsnGreater((const CLFS_LSN *)(v6 + 432), (const CLFS_LSN *)(v6 + 464)) )
                  {
                    do
                      v127 = _InterlockedCompareExchange64(v125, NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
                    while ( v127 != _InterlockedCompareExchange64(v125, *(_QWORD *)(v6 + 432), v127) );
                  }
                }
                ExReleaseFastMutex(*(PFAST_MUTEX *)(v6 + 472));
                ExFreePoolWithTag(*(PVOID *)&v143[5], 0);
                *(_QWORD *)&v143[5] = 0LL;
                v108 = 2097219;
                v107 = 0x408000001LL;
                v109 = 0x800000041LL;
                goto LABEL_457;
              }
              if ( (*(_DWORD *)(v7 + 16) & 0x100000) == 0
                && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) != 0 )
              {
                McTemplateU0sdpj_EtwWriteTransfer(v19, v18, v118, LogFileInformation, v6, v6 + 672);
              }
              RmLive = MarshallingArea;
              if ( NtfsStatusDebugFlags
                && (((MarshallingArea - 294) & 0xFFFFFFFA) != 0 || MarshallingArea == 295)
                && (unsigned int)MarshallingArea < 0xFFFFFFED
                && MarshallingArea != -1073741802
                && (unsigned int)(MarshallingArea + 2147483643) > 1
                && MarshallingArea != -1073741807
                && MarshallingArea != 259
                && MarshallingArea != -1073741608 )
              {
                v119 = 2650128;
LABEL_423:
                NtfsStatusTraceAndDebugInternal(0LL, RmLive, v119);
              }
            }
            if ( RmLive != -1073741801 )
            {
              if ( (unsigned int)(RmLive + 1073741697) > 0x22
                || (v120 = 0x408000001LL, !_bittest64(&v120, RmLive + 1073741697)) )
              {
                switch ( RmLive )
                {
                  case -1072037841:
                    goto LABEL_364;
                  case -1072037845:
                    goto LABEL_364;
                  case -1073741496:
                    goto LABEL_364;
                }
                if ( (unsigned int)(RmLive + 1073741811) <= 0x15 )
                {
                  v121 = 2097219;
                  if ( _bittest(&v121, RmLive + 1073741811) )
                    goto LABEL_364;
                }
                v115 = RmLive + 1073741667;
                if ( (unsigned int)(RmLive + 1073741667) > 0x23 )
                {
LABEL_361:
                  if ( RmLive != -1073741202 && RmLive != -2147483626 && RmLive != -1073741435 )
                    goto LABEL_487;
LABEL_364:
                  if ( !TxfBreakOnHardError )
                    goto LABEL_487;
                  goto LABEL_176;
                }
                v109 = 0x800000041LL;
LABEL_360:
                if ( _bittest64(&v109, v115) )
                  goto LABEL_364;
                goto LABEL_361;
              }
            }
LABEL_366:
            if ( !TxfBreakOnHardError )
              goto LABEL_487;
            goto LABEL_347;
          }
        }
        *(_DWORD *)(v6 + 128) = v18 | 0x40000;
        goto LABEL_144;
      }
      RmLive = MarshallingArea;
      if ( !NtfsStatusDebugFlags
        || (unsigned int)MarshallingArea >= 0xFFFFFFED
        || MarshallingArea == -1073741802
        || (unsigned int)(MarshallingArea + 2147483643) <= 1
        || MarshallingArea == -1073741807
        || MarshallingArea == -1073741608 )
      {
        goto LABEL_487;
      }
      v53 = 2649149;
    }
    NtfsStatusTraceAndDebugInternal(0LL, RmLive, v53);
    goto LABEL_487;
  }
  if ( NtfsStatusDebugFlags )
  {
    v21 = 2648885;
LABEL_17:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v21);
  }
LABEL_18:
  RmLive = -1073741202;
LABEL_19:
  MarshallingArea = RmLive;
LABEL_487:
  v110 = v140;
LABEL_488:
  v129 = v158;
  if ( *v158 )
  {
    NtfsReleaseVcb(v19, v110);
    *v129 = 0;
  }
  v130 = v176;
  Buffer = v176->Buffer;
  if ( Buffer )
  {
    ExFreePoolWithTag(Buffer, 0);
    v130->Buffer = 0LL;
  }
  if ( *(_QWORD *)&v143[5] )
    ExFreePoolWithTag(*(PVOID *)&v143[5], 0);
  if ( RegistrationData )
    ExFreePoolWithTag(RegistrationData, 0);
  if ( P )
    ExFreePoolWithTag(P, 0);
  v132 = Source;
  if ( Source )
    ExFreePoolWithTag((PVOID)Source, 0);
  if ( Uuid )
    ExFreePoolWithTag(Uuid, 0);
  if ( Source1 )
    ExFreePoolWithTag(Source1, 0);
  if ( RmLive < 0 && v142 )
  {
    if ( RmLive != -1073741608
      && RmLive != -1073741432
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) != 0 )
    {
      fCreateDisposition[0] = RmLive;
      McTemplateU0spjds_EtwWriteTransfer(
        (__int64)byte_1C0072BD8,
        v18,
        (__int64)v132,
        v6,
        v6 + 672,
        *(_QWORD *)fCreateDisposition,
        byte_1C0072BD8);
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
