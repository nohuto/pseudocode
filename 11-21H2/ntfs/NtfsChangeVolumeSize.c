/*
 * XREFs of NtfsChangeVolumeSize @ 0x1C0220BF8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsUnloadNtfsMcbRange @ 0x1C0005C28 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0011844 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsTelemetryGuard @ 0x1C0011BB8 (NtfsTelemetryGuard.c)
 *     NtfsSnapshotScb @ 0x1C001B73C (NtfsSnapshotScb.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsSetCcFileSizes @ 0x1C001C65C (NtfsSetCcFileSizes.c)
 *     NtfsWriteBytes @ 0x1C001C6A8 (NtfsWriteBytes.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C001DDB0 (NtfsAddNtfsMcbEntry.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAllocateDiskFullContext @ 0x1C0045DE4 (NtfsAllocateDiskFullContext.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x1C0046400 (McTemplateU0p_EtwWriteTransfer.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x1C00494C4 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C004B794 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     McTemplateK0jqzr1xxjqzr6qzr8qzr10qzr12qqzr15hhxxxx_EtwWriteTransfer @ 0x1C0050FB8 (McTemplateK0jqzr1xxjqzr6qzr8qzr10qzr12qqzr15hhxxxx_EtwWriteTransfer.c)
 *     McTemplateK0jqzr1xxjqzr6qzr8qzr10qzr12qqzr15hhxxxxhqd_EtwWriteTransfer @ 0x1C0051218 (McTemplateK0jqzr1xxjqzr6qzr8qzr10qzr12qqzr15hhxxxxhqd_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteAllocation @ 0x1C00CFBD4 (NtfsDeleteAllocation.c)
 *     NtfsRunIsClearOrSet @ 0x1C00D1EE8 (NtfsRunIsClearOrSet.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     LfsFlushToLsn @ 0x1C01154C0 (LfsFlushToLsn.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C01194C8 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C011DAB8 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     NtfsWriteFileSizes @ 0x1C013AEB0 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAddAllocation @ 0x1C0142A6C (NtfsAddAllocation.c)
 *     NtfsPreloadAllocationInternal @ 0x1C01432D8 (NtfsPreloadAllocationInternal.c)
 *     NtfsAddAttributeAllocation @ 0x1C0143568 (NtfsAddAttributeAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAddSparseAllocation @ 0x1C0152554 (NtfsAddSparseAllocation.c)
 *     NtfsPurgeCacheSection @ 0x1C01554CC (NtfsPurgeCacheSection.c)
 *     NtfsRemoveCachedRun @ 0x1C0155818 (NtfsRemoveCachedRun.c)
 *     NtfsRepairGetVolumeId @ 0x1C015BE1C (NtfsRepairGetVolumeId.c)
 *     NtfsReadBootSector @ 0x1C015CEA4 (NtfsReadBootSector.c)
 *     NtfsIsBootSectorNtfs @ 0x1C015D1D4 (NtfsIsBootSectorNtfs.c)
 *     NtfsGetDiskGeometry @ 0x1C015ECC4 (NtfsGetDiskGeometry.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C015EDEC (NtfsAcquireExclusiveVcb.c)
 *     NtfsAcquireAllFiles @ 0x1C01788CC (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C017DFE0 (NtfsReleaseAllFiles.c)
 *     NtfsScanEntireBitmap @ 0x1C0193F10 (NtfsScanEntireBitmap.c)
 *     NtfsUpdateTieringInfo @ 0x1C01951B4 (NtfsUpdateTieringInfo.c)
 *     NtfsTelemetryFillVcbVolumeState @ 0x1C01AB5AC (NtfsTelemetryFillVcbVolumeState.c)
 *     NtfsModifyBitsInBitmap @ 0x1C01FCC6C (NtfsModifyBitsInBitmap.c)
 *     NtfsSetTPMap @ 0x1C01FDE90 (NtfsSetTPMap.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0205EEC (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsWaitForDeallocatedClustersToDrain @ 0x1C0210D20 (NtfsWaitForDeallocatedClustersToDrain.c)
 *     NtfsWriteBootSector @ 0x1C021AE50 (NtfsWriteBootSector.c)
 *     NtfsTelemetryVolumeSizeChange @ 0x1C0268CF4 (NtfsTelemetryVolumeSizeChange.c)
 */

__int64 __fastcall NtfsChangeVolumeSize(__int64 a1, __int64 a2, char a3)
{
  __int64 v5; // rdi
  __int64 v6; // rsi
  __int64 v7; // r15
  __int64 v8; // rdx
  __int64 v9; // rcx
  int ActivityIdIrp; // eax
  __int64 v11; // r9
  _BYTE *v12; // rcx
  _OWORD *ActivityIdThread; // rax
  __int64 v14; // r12
  unsigned int v15; // eax
  unsigned int v16; // r8d
  __int64 v17; // r9
  __int64 v18; // r13
  unsigned int v19; // ebx
  unsigned int v20; // r8d
  __int64 v21; // r9
  _DWORD *v22; // r14
  unsigned int v23; // r8d
  unsigned int v24; // r8d
  unsigned int IsClearOrSet; // ebx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  struct _CC_FILE_SIZES *v29; // rbx
  __int64 v30; // rcx
  __int64 v31; // r14
  __int64 QuadPart; // r9
  DWORD LowPart; // r8d
  LARGE_INTEGER ValidDataLength; // rdx
  signed __int64 v35; // r9
  signed __int64 v36; // rcx
  LARGE_INTEGER *p_AllocationSize; // rbx
  __int64 v38; // rbx
  struct _FAST_MUTEX *v39; // r12
  __int64 v40; // r14
  __int64 v41; // r15
  __int64 v42; // rax
  __int64 v43; // rax
  __int64 v44; // rax
  signed __int64 v45; // r10
  signed __int64 v46; // r14
  _BYTE *v47; // r8
  char v48; // cl
  LARGE_INTEGER v49; // r15
  LARGE_INTEGER v50; // r12
  __int64 v51; // r15
  LARGE_INTEGER v52; // r12
  __int64 v53; // r12
  __int64 *v54; // r15
  __int64 v55; // r9
  int *v56; // r11
  int v57; // ecx
  signed __int64 *v58; // r9
  signed __int64 v59; // r8
  __int64 v60; // rdx
  signed __int64 *v61; // r15
  int v62; // ecx
  signed __int64 *v63; // r9
  signed __int64 v64; // r8
  bool v65; // zf
  signed __int64 v66; // rdx
  signed __int64 v67; // rdx
  struct _CC_FILE_SIZES *v68; // r14
  __int64 v69; // r9
  __int64 v70; // r8
  PVOID PoolWithTag; // rbx
  __int64 v72; // r15
  unsigned __int64 v73; // rax
  unsigned __int64 v74; // rcx
  ULONG v75; // ebx
  __int64 *v76; // r14
  __int64 v77; // r8
  PVOID v78; // rbx
  _RTL_BITMAP *v79; // r15
  unsigned int v80; // r12d
  ULONG v81; // ebx
  __int64 v82; // rdx
  _BYTE *v83; // r9
  unsigned int *v84; // r8
  char *v85; // rsi
  ULONG v86; // r14d
  ULONG v87; // r12d
  __int64 v88; // rax
  char v89; // r9
  unsigned __int64 v90; // rax
  unsigned __int64 v91; // r8
  ULONG v92; // esi
  unsigned __int64 v93; // rax
  unsigned int v94; // ebx
  __int64 v95; // r8
  __int64 v96; // rdx
  __int64 v97; // r11
  __int64 v98; // rax
  int v99; // ecx
  __int64 v100; // rcx
  int v101; // r8d
  signed __int64 v102; // rdx
  int v103; // r8d
  signed __int64 v104; // r10
  bool v105; // zf
  signed __int64 v106; // r9
  __int64 v107; // rcx
  int v108; // r8d
  signed __int64 v109; // r9
  signed __int64 v110; // rdx
  bool v111; // zf
  unsigned __int64 v112; // rax
  __int64 v113; // r10
  char v114; // r14
  unsigned __int16 *v115; // rsi
  __int64 v116; // r14
  __int64 v117; // rbx
  ULONGLONG v118; // rbx
  char v119; // al
  ULONGLONG v120; // r15
  __int64 v121; // rcx
  char v122; // r12
  __int128 v123; // rax
  int v124; // ecx
  char v125; // r13
  __int128 v126; // rax
  __int64 v127; // rcx
  __int64 v128; // rcx
  __int64 v129; // r9
  int v131; // [rsp+130h] [rbp-340h]
  size_t v132; // [rsp+148h] [rbp-328h]
  char v133; // [rsp+190h] [rbp-2E0h]
  char v134; // [rsp+1F8h] [rbp-278h]
  char v135[3]; // [rsp+1F9h] [rbp-277h] BYREF
  unsigned int v136; // [rsp+1FCh] [rbp-274h]
  int v137[2]; // [rsp+200h] [rbp-270h] BYREF
  char v138; // [rsp+208h] [rbp-268h]
  __int64 v139; // [rsp+210h] [rbp-260h]
  char v140; // [rsp+218h] [rbp-258h]
  char v141; // [rsp+219h] [rbp-257h]
  char v142; // [rsp+21Ah] [rbp-256h]
  char v143; // [rsp+21Bh] [rbp-255h]
  int v144; // [rsp+21Ch] [rbp-254h]
  unsigned __int16 v145; // [rsp+224h] [rbp-24Ch]
  unsigned __int16 *v146; // [rsp+228h] [rbp-248h]
  __int64 v147; // [rsp+230h] [rbp-240h]
  ULONG StartingIndex; // [rsp+238h] [rbp-238h]
  unsigned __int64 v149; // [rsp+240h] [rbp-230h]
  _BYTE *v150; // [rsp+248h] [rbp-228h]
  __int64 v151; // [rsp+250h] [rbp-220h]
  unsigned __int64 v152; // [rsp+258h] [rbp-218h] BYREF
  __int64 *v153; // [rsp+260h] [rbp-210h]
  struct _CC_FILE_SIZES *v154; // [rsp+268h] [rbp-208h] BYREF
  PFAST_MUTEX FastMutex; // [rsp+270h] [rbp-200h]
  signed __int64 v156; // [rsp+278h] [rbp-1F8h]
  __int64 v157; // [rsp+280h] [rbp-1F0h]
  __int64 v158; // [rsp+288h] [rbp-1E8h]
  int v159[2]; // [rsp+290h] [rbp-1E0h]
  unsigned __int64 v160; // [rsp+298h] [rbp-1D8h]
  unsigned __int64 v161; // [rsp+2A0h] [rbp-1D0h]
  __int64 v162; // [rsp+2A8h] [rbp-1C8h]
  __int64 v163; // [rsp+2B0h] [rbp-1C0h]
  _QWORD v164[2]; // [rsp+2B8h] [rbp-1B8h] BYREF
  PULONG BitMapBuffer; // [rsp+2C8h] [rbp-1A8h]
  __int64 v166; // [rsp+2D0h] [rbp-1A0h]
  PVOID P[2]; // [rsp+2D8h] [rbp-198h] BYREF
  __int64 v168; // [rsp+2E8h] [rbp-188h]
  LARGE_INTEGER v169; // [rsp+2F0h] [rbp-180h]
  ULONGLONG UnbiasedInterruptTime; // [rsp+2F8h] [rbp-178h]
  PVOID v171; // [rsp+300h] [rbp-170h]
  ULONG v172; // [rsp+308h] [rbp-168h]
  _RTL_BITMAP BitMapHeader; // [rsp+310h] [rbp-160h] BYREF
  __int64 v174; // [rsp+320h] [rbp-150h]
  __int64 v175; // [rsp+328h] [rbp-148h] BYREF
  __int64 *v176; // [rsp+330h] [rbp-140h]
  signed __int64 v177; // [rsp+338h] [rbp-138h]
  unsigned int *v178; // [rsp+340h] [rbp-130h]
  __int64 *v179; // [rsp+348h] [rbp-128h]
  __int64 v180; // [rsp+350h] [rbp-120h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+358h] [rbp-118h] BYREF
  __int64 v182; // [rsp+368h] [rbp-108h]
  _QWORD v183[11]; // [rsp+378h] [rbp-F8h] BYREF
  _BYTE v184[24]; // [rsp+3D8h] [rbp-98h] BYREF
  __int128 v185; // [rsp+3F0h] [rbp-80h] BYREF
  __int64 v186; // [rsp+400h] [rbp-70h]
  __int64 v187; // [rsp+408h] [rbp-68h]
  ULONGLONG v188; // [rsp+410h] [rbp-60h] BYREF
  ULONGLONG v189; // [rsp+418h] [rbp-58h]
  ULONGLONG v190; // [rsp+420h] [rbp-50h]
  ULONGLONG v191; // [rsp+428h] [rbp-48h]

  v163 = a2;
  v5 = a1;
  v162 = a1;
  v164[1] = a1;
  v6 = 0LL;
  v136 = 0;
  *(_QWORD *)v137 = 0LL;
  v154 = 0LL;
  v151 = 0LL;
  v152 = 0LL;
  v166 = 0LL;
  v158 = 0LL;
  *(_QWORD *)v159 = 0LL;
  IoStatus = 0LL;
  v185 = 0LL;
  v186 = 0LL;
  LODWORD(v187) = 0;
  v164[0] = 0LL;
  v171 = 0LL;
  v141 = 0;
  v140 = 0;
  v142 = 0;
  v134 = 0;
  v143 = 0;
  v7 = 0LL;
  v146 = 0LL;
  BitMapBuffer = 0LL;
  StartingIndex = 0;
  *(_OWORD *)P = 0LL;
  v135[0] = 0;
  memset(v184, 0, sizeof(v184));
  LOWORD(v144) = 0;
  v189 = 0LL;
  v190 = 0LL;
  v191 = 0LL;
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  v188 = UnbiasedInterruptTime;
  v145 = 1;
  if ( a2 )
  {
    ActivityIdIrp = IoGetActivityIdIrp(a2, &v184[8]);
    v12 = &v184[8];
    if ( ActivityIdIrp < 0 )
      v12 = 0LL;
    *(_QWORD *)v184 = v12;
  }
  else
  {
    ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v9, v8);
    if ( ActivityIdThread )
    {
      *(_OWORD *)&v184[8] = *ActivityIdThread;
      *(_QWORD *)v184 = &v184[8];
    }
  }
  v14 = *(_QWORD *)(a2 + 184);
  v174 = v14;
  v15 = *(_DWORD *)(v14 + 16);
  if ( a3 )
  {
    if ( v15 < 0x18 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v5, 0xC000000D, 0x125ABDu);
      LOBYTE(v11) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(v5, a2, -1073741811, v11, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v16 = 1202878;
LABEL_400:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v16);
      return 3221225485LL;
    }
    v7 = *(_QWORD *)(a2 + 24);
    v146 = (unsigned __int16 *)v7;
    v157 = *(_QWORD *)(v7 + 16);
    LOWORD(v144) = *(_WORD *)v7;
  }
  else
  {
    if ( v15 < 8 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v5, 0xC000000D, 0x125ACEu);
      LOBYTE(v11) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(v5, a2, -1073741811, v11, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v16 = 1202895;
      goto LABEL_400;
    }
    v157 = **(_QWORD **)(a2 + 24);
  }
  if ( (unsigned int)NtfsDecodeFileObject(
                       v5,
                       *(_QWORD *)(v14 + 48),
                       (__int64)v137,
                       &v175,
                       (__int64)&v154,
                       (__int64)&v152,
                       1) != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v5, 0xC000000D, 0x125AE3u);
    LOBYTE(v17) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(v5, a2, -1073741811, v17, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v16 = 1202916;
    goto LABEL_400;
  }
  if ( !v152 || !_bittest16((const signed __int16 *)(v152 + 104), 9u) )
  {
    if ( (!v5 || !_bittest((const signed __int32 *)(v5 + 16), 0x14u))
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
    {
      McTemplateU0ppwwd_EtwWriteTransfer(
        *(unsigned __int16 *)(*(_QWORD *)v137 + 7936LL) >> 1,
        &fsctrl_c23279,
        KeGetCurrentThread());
    }
    v19 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v5, 0xC0000022, 0x125AFAu);
    LOBYTE(v17) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(v5, a2, -1073741790, v17, 0);
    if ( !NtfsStatusDebugFlags )
      return v19;
    v20 = 1202939;
    goto LABEL_410;
  }
  v18 = *(_QWORD *)v137;
  v139 = *(_QWORD *)v137;
  v149 = *(_QWORD *)v137 + 4LL;
  if ( (*(_DWORD *)(*(_QWORD *)v137 + 4LL) & 0x2000000) == 0 )
  {
    KeWaitForSingleObject((PVOID)(*(_QWORD *)v137 + 6696LL), Executive, 0, 0, 0LL);
    if ( !a3 )
      goto LABEL_45;
    if ( *(_QWORD *)(v7 + 8) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v5, 0xC000000D, 0x125B1Cu);
      LOBYTE(v21) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(v5, a2, -1073741811, v21, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v16 = 1202973;
      goto LABEL_400;
    }
    if ( *(_DWORD *)v7 == 1 )
    {
LABEL_45:
      if ( v157 <= 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v5, 0xC000000D, 0x125B2Eu);
        LOBYTE(v21) = a2 != 0;
        NtfsExtendedCompleteRequestInternal(v5, a2, -1073741811, v21, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v16 = 1202991;
        goto LABEL_400;
      }
      v166 = (v157 - 1) * *(unsigned int *)(v18 + 364);
      v6 = v166 >> *(_BYTE *)(v18 + 488);
      v147 = v6;
      if ( v166 < v157 || v6 > 4294967294LL )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v5, 0xC000000D, 0x125B40u);
        LOBYTE(v21) = a2 != 0;
        NtfsExtendedCompleteRequestInternal(v5, a2, -1073741811, v21, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v16 = 1203009;
        goto LABEL_400;
      }
    }
    else
    {
      if ( v157 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v5, 0xC000000D, 0x125B48u);
        LOBYTE(v21) = a2 != 0;
        NtfsExtendedCompleteRequestInternal(v5, a2, -1073741811, v21, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v16 = 1203017;
        goto LABEL_400;
      }
      v147 = 0LL;
    }
    *(_DWORD *)(v5 + 12) |= 1u;
    memset(v183, 0, sizeof(v183));
    if ( (*(_DWORD *)(v5 + 12) & 0x100) != 0 )
      NtfsAcquireExclusiveVcb(v5, v18, 1);
    else
      NtfsAcquireSharedVcb(v5, v18, 1);
    v138 = 1;
    v154 = *(struct _CC_FILE_SIZES **)(v18 + 88);
    *(_QWORD *)&BitMapHeader.SizeOfBitMap = v18 + 424;
    v161 = *(_QWORD *)(v18 + 424);
    v152 = v161;
    v179 = (__int64 *)(v18 + 432);
    v175 = *(_QWORD *)(v18 + 432);
    v189 = KeQueryUnbiasedInterruptTime();
    v145 = 2;
    v22 = (_DWORD *)v149;
    if ( (*(_DWORD *)v149 & 1) == 0 )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_59:
        v136 = -1073741202;
LABEL_317:
        v18 = *(_QWORD *)v137;
        v139 = *(_QWORD *)v137;
        goto LABEL_318;
      }
      v23 = 1203070;
LABEL_58:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v23);
      goto LABEL_59;
    }
    if ( a3 )
    {
      NtfsAcquireExclusiveFcb(v5, *(_QWORD *)(*(_QWORD *)(v18 + 72) + 176LL), 0LL, 9);
      if ( *(_DWORD *)v7 == 1 )
      {
        if ( *(_QWORD *)(v18 + 5432) != 0x7FFFFFFFFFFFFFFFLL && *(_QWORD *)(v14 + 48) != *(_QWORD *)(v18 + 1480) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0x80000011, 0x125BB1u);
          v136 = -2147483631;
          goto LABEL_317;
        }
        if ( *(_QWORD *)(v18 + 296) > v6 )
        {
          *(_QWORD *)(v18 + 5432) = v6;
          *(_QWORD *)(v18 + 5440) = v157;
          *(_QWORD *)(v18 + 1480) = *(_QWORD *)(v14 + 48);
          NtfsRemoveCachedRun(v5, v18, *(_QWORD *)(v18 + 5432), *(_QWORD *)(v18 + 296) - *(_QWORD *)(v18 + 5432));
          if ( *(_QWORD *)(v18 + 4944) >= *(_QWORD *)(v18 + 5432) )
            *(_QWORD *)(v18 + 4944) = 0LL;
          goto LABEL_318;
        }
        if ( !NtfsStatusDebugFlags )
          goto LABEL_316;
        v24 = 1203142;
        goto LABEL_315;
      }
      if ( *(_DWORD *)v7 != 2 )
      {
        if ( *(_DWORD *)v7 != 3 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v24 = 1203289;
LABEL_315:
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v24);
            goto LABEL_316;
          }
          goto LABEL_316;
        }
        if ( *(_QWORD *)(v14 + 48) != *(_QWORD *)(v18 + 1480) )
        {
          if ( NtfsStatusDebugFlags )
          {
            v24 = 1203250;
            goto LABEL_315;
          }
LABEL_316:
          v136 = -1073741811;
          goto LABEL_317;
        }
        *(_QWORD *)(v18 + 5432) = 0x7FFFFFFFFFFFFFFFLL;
        *(_QWORD *)(v18 + 5440) = 0LL;
        *(_QWORD *)(v18 + 1480) = 0LL;
        NtfsScanEntireBitmap(v5, v18, 10, 5);
LABEL_318:
        v115 = v146;
        goto LABEL_319;
      }
      if ( *(_QWORD *)(v14 + 48) != *(_QWORD *)(v18 + 1480) )
      {
        if ( NtfsStatusDebugFlags )
        {
          v24 = 1203210;
          goto LABEL_315;
        }
        goto LABEL_316;
      }
      v6 = *(_QWORD *)(v18 + 5432);
      v147 = v6;
      v157 = *(_QWORD *)(v18 + 5440);
      v166 = (v157 - 1) * *(unsigned int *)(v18 + 364);
      IsClearOrSet = NtfsRunIsClearOrSet(v5, v18, v6, *(_QWORD *)(v18 + 296) - v6, 0, 0LL);
      v136 = IsClearOrSet;
      NtfsReleaseFcbEx(v5, *(_QWORD *)(*(_QWORD *)(v18 + 72) + 176LL), 0);
      if ( IsClearOrSet == -1073741791 || IsClearOrSet == -1073741267 )
      {
        if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v18 + 2160)) )
        {
          NtfsReleaseVcb(v26, v18);
          v138 = 0;
          NtfsAcquireExclusiveVcb(v5, v18, 1);
          v138 = 1;
        }
        if ( (*v22 & 1) == 0 )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_59;
          v23 = 1203336;
          goto LABEL_58;
        }
        NtfsAcquireAllFiles(v5, v18, 6);
        v140 = 1;
        LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(v5 + 96) + 232LL), NtfsLargeMax);
        if ( !_bittest((const signed __int32 *)(v5 + 16), 0x14u)
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x40) != 0 )
        {
          McTemplateU0p_EtwWriteTransfer(v27, &fsctrl_c23712, v18);
        }
        NtfsFreeRecentlyDeallocated((_DWORD *)v5, *(_QWORD *)(v5 + 96), &NtfsLargeMax, 1u);
        if ( !_bittest((const signed __int32 *)(v5 + 16), 0x14u)
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x40) != 0 )
        {
          McTemplateU0p_EtwWriteTransfer(v28, &fsctrl_c23721, v18);
        }
        NtfsReleaseAllFiles(v5, v18, 6);
        v140 = 0;
        NtfsMarkUnusedContextPreTrimProcessing(v5);
        NtfsWaitForDeallocatedClustersToDrain(*(_QWORD *)(v5 + 96), 1u);
        NtfsAcquireExclusiveFcb(v5, *(_QWORD *)(*(_QWORD *)(v18 + 72) + 176LL), 0LL, 9);
        v136 = NtfsRunIsClearOrSet(v5, v18, v6, *(_QWORD *)(v18 + 296) - v6, 0, 0LL);
        NtfsReleaseFcbEx(v5, *(_QWORD *)(*(_QWORD *)(v18 + 72) + 176LL), 0);
      }
      v138 = 1;
      if ( (v136 & 0x80000000) != 0 )
      {
        v138 = 1;
        goto LABEL_318;
      }
    }
    v180 = v18 + 192;
    NtfsAcquireExclusiveFcb(v5, *(_QWORD *)(*(_QWORD *)(v18 + 192) + 176LL), 0LL, 1);
    v29 = v154;
    if ( a3 )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)v5, (__int64)v154, 0);
      v134 = 1;
      v150 = (_BYTE *)(v18 + 488);
      v30 = v5;
      if ( (unsigned __int64)(v6 << *(_BYTE *)(v18 + 488)) < v29[1].AllocationSize.QuadPart )
      {
        NtfsDeleteAllocation(v5, 0LL, v29, v6, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
        goto LABEL_129;
      }
      goto LABEL_128;
    }
    v150 = (_BYTE *)(v18 + 488);
    v31 = v6 << *(_BYTE *)(v18 + 488);
    NtfsAcquireExclusiveScbEx((_QWORD *)v5, (__int64)v154, 0);
    v134 = 1;
    QuadPart = v29[1].AllocationSize.QuadPart;
    v30 = v5;
    if ( v31 <= QuadPart )
    {
LABEL_128:
      NtfsReleaseFcbEx(v30, v154[7].FileSize.QuadPart, 0);
      v134 = 0;
LABEL_129:
      NtfsAcquireExclusiveFcb(v5, *(_QWORD *)(*(_QWORD *)(v18 + 48) + 176LL), 0LL, 1);
      v143 = 1;
      v190 = KeQueryUnbiasedInterruptTime();
      v145 = 3;
      v38 = *(_QWORD *)(v18 + 72);
      v151 = v38;
      NtfsAcquirePagingResourceExclusive(v5, v38, 1u);
      v142 = 1;
      v176 = (__int64 *)(v38 + 176);
      NtfsAcquireExclusiveFcb(v5, *(_QWORD *)(v38 + 176), 0LL, 9);
      if ( a3 )
      {
        v39 = (struct _FAST_MUTEX *)(v18 + 720);
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v18 + 720));
        FastMutex = (PFAST_MUTEX)(v18 + 6440);
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v18 + 6440));
        v153 = (__int64 *)(v18 + 296);
        v40 = *(_QWORD *)(v18 + 296) - v6;
        v41 = *(_QWORD *)(v18 + 328) + *(_QWORD *)(v18 + 6432) + (*(__int64 *)(v18 + 328) >> 8);
        v42 = *(_QWORD *)(v18 + 304);
        if ( v40 > v42 )
        {
          NtfsAllocateDiskFullContext(v5, v40 << *v150);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000007F, 0x125D67u);
          v136 = -1073741697;
          v42 = *(_QWORD *)(v18 + 304);
          v18 = *(_QWORD *)v137;
          v139 = *(_QWORD *)v137;
          v38 = v151;
          v6 = v147;
        }
        if ( v41 >= v42 - v40 )
        {
          NtfsAllocateDiskFullContext(v5, v40 << *v150);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000007F, 0x125D6Eu);
          v136 = -1073741697;
          v18 = *(_QWORD *)v137;
          v139 = *(_QWORD *)v137;
          v38 = v151;
          v6 = v147;
        }
        ExReleaseFastMutexUnsafe(FastMutex);
        KeReleaseGuardedMutex(v39);
        if ( (v136 & 0x80000000) != 0 )
          goto LABEL_318;
      }
      else
      {
        v153 = (__int64 *)(v18 + 296);
        v44 = *(_QWORD *)(v18 + 296);
        if ( v44 > v6 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v24 = 1203585;
            goto LABEL_315;
          }
          goto LABEL_316;
        }
        if ( v44 == v6 )
        {
          v136 = 0;
          goto LABEL_318;
        }
      }
      NtfsGetDiskGeometry(v5, *(_DEVICE_OBJECT **)(v18 + 224), (__int64)&v185, v164);
      v178 = (unsigned int *)(v18 + 364);
      v43 = *(unsigned int *)(v18 + 364);
      if ( (_DWORD)v43 != (_DWORD)v185 || v166 + v43 > v164[0] )
      {
        if ( NtfsStatusDebugFlags )
        {
          v24 = 1203609;
          goto LABEL_315;
        }
        goto LABEL_316;
      }
      v168 = v38 + 280;
      CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v38 + 280) + 16LL), 0LL, 0, &IoStatus);
      NtfsNormalizeAndCleanupTransaction(v5, (NTSTATUS *)&IoStatus.0);
      if ( !NtfsPurgeCacheSection(v5, (_QWORD *)v38, 0LL, 0, 0) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v5, 0xC000001B, 0x125DAFu);
        NtfsRaiseStatusInternal(v5, -1073741797, 0, 0, 1203631LL);
      }
      NtfsSnapshotScb(v5, v38);
      *(_QWORD *)(*(_QWORD *)(v38 + 480) + 64LL) = 0LL;
      *(_QWORD *)(*(_QWORD *)(v38 + 480) + 72LL) = 0x7FFFFFFFFFFFFFFFLL;
      v45 = (((v6 + 7) >> 3) + 7) & 0xFFFFFFFFFFFFFFF8uLL;
      v160 = v45;
      v46 = v45;
      v156 = v45;
      v177 = v45;
      v164[0] = v18 + 480;
      v47 = v150;
      v48 = *v150;
      v49.QuadPart = (v45 + *(unsigned int *)(v18 + 480)) >> *v150 << *v150;
      FastMutex = (PFAST_MUTEX)(v38 + 24);
      v50 = *(LARGE_INTEGER *)(v38 + 24);
      v169 = v50;
      if ( v49.QuadPart <= v50.QuadPart )
      {
        v53 = 8 * v45;
        *v153 = 8 * v45;
        if ( v49.QuadPart < v169.QuadPart )
        {
          NtfsDeleteAllocation(v5, 0LL, (struct _CC_FILE_SIZES *)v38, v49.QuadPart >> *v47, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
          v45 = (((v6 + 7) >> 3) + 7) & 0xFFFFFFFFFFFFFFF8uLL;
        }
      }
      else
      {
        v51 = v49.QuadPart - v50.QuadPart;
        v182 = v51;
        v158 = v51 >> v48;
        *(_QWORD *)v159 = *(_QWORD *)(v18 + 336) + 1LL;
        if ( *(_QWORD *)v159 + (v51 >> v48) > v6 )
          --*(_QWORD *)v159;
        v52 = v169;
        NtfsPreloadAllocationInternal(v5, v38, 0, 0LL, v169.QuadPart >> v48, 0LL);
        if ( (*(_DWORD *)(v5 + 12) & 0x20000) != 0 )
        {
          if ( *(_QWORD *)(v18 + 8208) )
          {
            v136 = NtfsSetTPMap(v5, *(__int64 *)v159, v158, 3);
            if ( (v136 & 0x80000000) != 0 )
            {
              if ( NtfsStatusDebugFlags
                && v136 < 0xFFFFFFED
                && v136 != -1073741802
                && v136 + 2147483643 > 1
                && v136 != -1073741807
                && v136 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(v5, v136, 0x125E2Bu);
              }
              NtfsRaiseStatusInternal(v5, v136, 0, 0, 1203755LL);
            }
          }
          if ( !NtfsAddNtfsMcbEntry((_QWORD *)(v38 + 384), v169.QuadPart >> *v150, *(__int64 *)v159, v158, 0, 1u) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v5, 0xC000009A, 0x125E36u);
            NtfsRaiseStatusInternal(v5, -1073741670, 0, 0, 1203766LL);
          }
          v141 = 1;
          NtfsWriteBytes(v5, v18, v38, v169, 0LL, v51, ((unsigned int)dword_1C00A41D0 >> 19) & 4);
          v53 = 8 * v46;
          *v153 = 8 * v46;
          v54 = v176;
          LODWORD(v132) = 0;
          if ( !NtfsLookupInFileRecord(
                  v5,
                  *v176,
                  (_DWORD *)(*v176 + 8),
                  *(_DWORD *)(v38 + 248),
                  (PCUNICODE_STRING)(v38 + 256),
                  0LL,
                  0,
                  0LL,
                  v132,
                  (__int64)v183)
            && (*(_DWORD *)(v38 + 496) & 4) == 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(v5, 2u, 1203800, v55, (int *)(*v54 + 8), *v54, 0);
            NtfsAttachRepairInfoPriv(v5, 512, 0LL, (_LIST_ENTRY *)0xA900125E58LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v5, 0xC0000102, 0x125E58u);
            NtfsRaiseStatusInternal(v5, -1073741566, *(_DWORD *)v54 + 8, *v54, 1203800LL);
          }
          NtfsAddAttributeAllocation(v5, v38, (__int64)v183, 0LL, 0LL, 0);
          v141 = 0;
        }
        else
        {
          NtfsAddAllocation(v5, 0LL, v38, v52.QuadPart >> *v150, v158, 0, 0LL);
          v53 = 8 * v46;
          *v153 = 8 * v46;
          v158 = 0LL;
        }
        NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v38 + 272), v38, (struct _CC_FILE_SIZES *)FastMutex);
        v45 = v160;
      }
      v56 = (int *)(v38 + 192);
      v57 = *(_DWORD *)(v38 + 192);
      if ( (v57 & 0x200) != 0 )
      {
        v57 = *v56;
        v18 = *(_QWORD *)v137;
        v139 = *(_QWORD *)v137;
        v38 = v151;
        v6 = v147;
        v46 = v156;
      }
      if ( (v57 & 0x20000) != 0 )
      {
        v58 = (signed __int64 *)(v38 + 448);
        v59 = *(_QWORD *)(v38 + 448);
        if ( v59 >= v46 )
        {
          if ( *(_QWORD *)(v38 + 40) > v46 )
          {
            v60 = v168;
            if ( !*(_QWORD *)(*(_QWORD *)v168 + 16LL) )
            {
              if ( (v57 & 0x200) != 0 && v59 != v46 )
              {
                v18 = *(_QWORD *)v137;
                v139 = *(_QWORD *)v137;
                v38 = v151;
                v6 = v147;
                v46 = v156;
              }
              *v58 = v46;
LABEL_170:
              v61 = (signed __int64 *)(v38 + 40);
              *(_QWORD *)(v38 + 40) = v46;
              v62 = *v56;
              if ( (*v56 & 0x20000) == 0 || *(_QWORD *)(v38 + 32) >= v46 )
                goto LABEL_203;
              v63 = (signed __int64 *)(v38 + 448);
              if ( v177 >= *(_QWORD *)(v38 + 448) )
                v45 = *(_QWORD *)(v38 + 448);
              if ( v45 <= v46 )
              {
LABEL_203:
                *(_QWORD *)(v38 + 32) = v46;
                v68 = (struct _CC_FILE_SIZES *)FastMutex;
                *(_QWORD *)(v38 + 456) = *(_QWORD *)&FastMutex->Count;
                NtfsWriteFileSizes(v5, v38, 0LL, 1, 1, 1);
                NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v38 + 272), v38, v68);
                if ( !a3 )
                {
                  v69 = 8 * v169.QuadPart;
                  if ( *v153 < 8 * v169.QuadPart )
                    v69 = *v153;
                  v70 = *(_QWORD *)(v18 + 336);
                  if ( v69 != v70 )
                    NtfsModifyBitsInBitmap(v5, v18, v70, v69, 22, 21);
                  if ( v158 )
                    NtfsModifyBitsInBitmap(v5, v18, *(__int64 *)v159, *(_QWORD *)v159 + v158, 21, 22);
                }
                if ( v53 != v6 )
                  NtfsModifyBitsInBitmap(v5, v18, v6, v53, 21, 0);
                PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, *v178, 0x6646744Eu);
                v171 = PoolWithTag;
                v72 = v163;
                NtfsReadBootSector(v5, v163, v18, PoolWithTag, 3);
                if ( !NtfsIsBootSectorNtfs((__int64)PoolWithTag) )
                {
                  v174 = 0xDD00125EE0LL;
                  NtfsAttachCorruptionSimple(v5, 1LL, 0x802u, 1203936, 0);
                  NtfsAttachRepairInfoPriv(v5, 0, 0LL, (_LIST_ENTRY *)0xDD00125EE0LL);
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(v5, 0xC0000032, 0x125EE0u);
                  NtfsRaiseStatusInternal(v5, -1073741774, 0, 0, 1203936LL);
                }
                if ( *(_QWORD *)(v18 + 8208) )
                {
                  v73 = v6 << *v150;
                  v74 = *(_QWORD *)(v18 + 8240);
                  StartingIndex = v73 < v74 ? 1 : (v74 != 0) + 1 + (v73 - v74) / *(_QWORD *)(v18 + 8216);
                  if ( StartingIndex != *(_DWORD *)(v18 + 8200) )
                  {
                    v75 = (((StartingIndex + 7) >> 3) + 3) & 0xFFFFFFFC;
                    BitMapBuffer = (PULONG)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v75, 0x6646744Eu);
                    memset(BitMapBuffer, 0, v75);
                  }
                }
                v76 = v153;
                *v153 = v6;
                v77 = v157;
                *v179 = v157;
                v157 = --v77;
                **(_QWORD **)&BitMapHeader.SizeOfBitMap = v77;
                v78 = v171;
                *((_QWORD *)v171 + 5) = v77;
                NtfsWriteBootSector(v5, v72, v18, v78, 3);
                NtfsCheckpointCurrentTransaction(v5);
                if ( !*(_QWORD *)(v18 + 8208) )
                {
LABEL_257:
                  NtfsUpdateTieringInfo(v5);
                  NtfsScanEntireBitmap(v5, v18, 10, 5);
                  LfsFlushToLsn(*(_QWORD *)(v18 + 232), NtfsLargeMax);
                  *(_QWORD *)(v18 + 336) = *v76;
                  v96 = *v76 << *v150;
                  v97 = v180;
                  v98 = *(_QWORD *)v180;
                  v99 = *(_DWORD *)(*(_QWORD *)v180 + 192LL);
                  if ( (v99 & 0x20000) != 0 && *(_QWORD *)(v98 + 24) > v96 && *(_QWORD *)(v98 + 448) > v96 )
                  {
                    if ( (v99 & 0x200) != 0 )
                    {
                      v98 = *(_QWORD *)v180;
                      v18 = *(_QWORD *)v137;
                      v139 = *(_QWORD *)v137;
                    }
                    *(_QWORD *)(v98 + 448) = v96;
                  }
                  *(_QWORD *)(*(_QWORD *)v97 + 24LL) = v96;
                  v100 = *(_QWORD *)v97;
                  v101 = *(_DWORD *)(*(_QWORD *)v97 + 192LL);
                  if ( (v101 & 0x20000) == 0 )
                    goto LABEL_281;
                  v102 = *(_QWORD *)(v100 + 24);
                  if ( *(_QWORD *)(v100 + 32) >= v102 )
                    goto LABEL_281;
                  if ( v102 >= *(_QWORD *)(v100 + 448) )
                    v102 = *(_QWORD *)(v100 + 448);
                  if ( v102 <= *(_QWORD *)(v100 + 40) )
                  {
LABEL_281:
                    *(_QWORD *)(*(_QWORD *)v97 + 32LL) = *(_QWORD *)(*(_QWORD *)v97 + 24LL);
                    v107 = *(_QWORD *)v97;
                    if ( (*(_DWORD *)(*(_QWORD *)v97 + 192LL) & 0x200) != 0 )
                    {
                      v107 = *(_QWORD *)v97;
                      v18 = *(_QWORD *)v137;
                      v139 = *(_QWORD *)v137;
                    }
                    v108 = *(_DWORD *)(v107 + 192);
                    if ( (v108 & 0x20000) == 0 )
                      goto LABEL_308;
                    v109 = *(_QWORD *)(v107 + 448);
                    v110 = *(_QWORD *)(v107 + 32);
                    if ( v109 < v110 )
                    {
                      v111 = (*(_DWORD *)(v107 + 192) & 0x200) == 0;
                      goto LABEL_305;
                    }
                    if ( *(_QWORD *)(v107 + 40) > v110 )
                    {
                      if ( !*(_QWORD *)(*(_QWORD *)(v107 + 280) + 16LL) )
                      {
                        if ( (v108 & 0x200) == 0 )
                        {
LABEL_307:
                          *(_QWORD *)(v107 + 448) = *(_QWORD *)(v107 + 32);
                          goto LABEL_308;
                        }
                        v111 = v109 == v110;
LABEL_305:
                        if ( !v111 )
                        {
                          v18 = *(_QWORD *)v137;
                          v107 = *(_QWORD *)v97;
                          v139 = *(_QWORD *)v137;
                        }
                        goto LABEL_307;
                      }
                      if ( v110 == 0x7FFFFFFFFFFFFFFFLL )
                      {
                        if ( (v108 & 0x200) != 0 && v109 != 0x7FFFFFFFFFFFFFFFLL )
                        {
                          v107 = *(_QWORD *)v97;
                          v18 = *(_QWORD *)v137;
                          v139 = *(_QWORD *)v137;
                        }
                        v112 = *(_QWORD *)(v107 + 32);
                        goto LABEL_302;
                      }
                      if ( (__int64)((v110 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v109 )
                      {
                        if ( (v108 & 0x200) != 0 )
                        {
                          v107 = *(_QWORD *)v97;
                          v18 = *(_QWORD *)v137;
                          v139 = *(_QWORD *)v137;
                        }
                        v112 = (*(_QWORD *)(v107 + 32) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
LABEL_302:
                        *(_QWORD *)(v107 + 448) = v112;
                      }
                    }
LABEL_308:
                    *(_QWORD *)(*(_QWORD *)v97 + 40LL) = *(_QWORD *)(*(_QWORD *)v97 + 32LL);
                    SetFlagInterlocked((unsigned int *)v149, 0x80u);
                    v114 = a3;
                    if ( a3 )
                    {
                      *(_QWORD *)(v18 + 5432) = v113;
                      *(_QWORD *)(v18 + 5440) = 0LL;
                      *(_QWORD *)(v18 + 1480) = 0LL;
                      v115 = v146;
                      if ( *(_DWORD *)v146 != 2 )
                        goto LABEL_320;
                    }
                    else
                    {
                      v115 = v146;
                    }
                    v116 = v174;
                    v117 = *(_QWORD *)(v174 + 48);
                    *(_QWORD *)(*((_QWORD *)IoGetTopLevelIrp() + 4) + 528LL) = *(_QWORD *)(v117 + 24);
                    FsRtlNotifyVolumeEvent(*(PFILE_OBJECT *)(v116 + 48), 0xDu);
                    *(_QWORD *)(*((_QWORD *)IoGetTopLevelIrp() + 4) + 528LL) = 0LL;
LABEL_319:
                    v114 = a3;
LABEL_320:
                    v118 = KeQueryUnbiasedInterruptTime();
                    v191 = v118;
                    NtfsTelemetryFillVcbVolumeState(v18);
                    v119 = NtfsTelemetryGuard(0x800u);
                    v120 = UnbiasedInterruptTime;
                    if ( v119 )
                      NtfsTelemetryVolumeSizeChange(
                        (unsigned int)v184,
                        v18,
                        v136,
                        (unsigned __int16)v144,
                        v118 - UnbiasedInterruptTime,
                        v131,
                        (__int64)&v188);
                    NtfsRepairGetVolumeId(v5, v18, 1, (__int64)P, v135);
                    if ( (v136 & 0x80000000) != 0 )
                    {
                      if ( (Microsoft_Windows_NtfsEnableBits & 0x10000000) != 0 )
                      {
                        if ( v191 && v190 )
                          v149 = 1000 * (v191 - v190) / NtfsPerformanceFrequency.QuadPart;
                        else
                          v149 = 0LL;
                        if ( v190 && v189 )
                          FastMutex = (PFAST_MUTEX)(1000 * (v190 - v189) / NtfsPerformanceFrequency.QuadPart);
                        else
                          FastMutex = 0LL;
                        if ( v189 && v188 )
                          v160 = 1000 * (v189 - v188) / NtfsPerformanceFrequency.QuadPart;
                        else
                          v160 = 0LL;
                        if ( v118 && v120 )
                          v152 = 1000 * (v118 - v120) / NtfsPerformanceFrequency.QuadPart;
                        else
                          v152 = 0LL;
                        if ( v114 )
                          v144 = *v115;
                        else
                          v144 = 0;
                        v124 = *(_DWORD *)(v18 + 6724);
                        v125 = 0;
                        if ( (unsigned int)(v124 - 1) <= 0x12 )
                          v125 = v124;
                        v126 = (__int64)(v161 * *(unsigned int *)(v139 + 364));
                        v133 = v125;
                        v18 = v139;
                        McTemplateK0jqzr1xxjqzr6qzr8qzr10qzr12qqzr15hhxxxxhqd_EtwWriteTransfer(
                          v145,
                          (__int64)(v126 + (*((_QWORD *)&v126 + 1) & 0xFFFFFLL)) >> 20,
                          LOWORD(P[0]) >> 1,
                          v139 + 7888,
                          LOWORD(P[0]) >> 1,
                          (__int64)P[1],
                          (__int64)(v126 + (*((_QWORD *)&v126 + 1) & 0xFFFFFLL)) >> 20,
                          v166 / 0x100000,
                          v139 + 7872,
                          *(unsigned __int16 *)(v139 + 6728) >> 1,
                          *(_QWORD *)(v139 + 6736),
                          *(unsigned __int16 *)(v139 + 6744) >> 1,
                          *(_QWORD *)(v139 + 6752),
                          *(unsigned __int16 *)(v139 + 6760) >> 1,
                          *(_QWORD *)(v139 + 6768),
                          *(unsigned __int16 *)(v139 + 6776) >> 1,
                          *(_QWORD *)(v139 + 6784),
                          v133,
                          *(unsigned __int16 *)(v139 + 6792) >> 1,
                          *(_QWORD *)(v139 + 6800),
                          v114 != 0,
                          v144,
                          v152,
                          v160,
                          (char)FastMutex,
                          v149,
                          v145,
                          v136,
                          v136);
                        goto LABEL_369;
                      }
                    }
                    else if ( (Microsoft_Windows_NtfsEnableBits & 0x20) != 0 )
                    {
                      if ( v191 && v190 )
                        v149 = 1000 * (v191 - v190) / NtfsPerformanceFrequency.QuadPart;
                      else
                        v149 = 0LL;
                      if ( v190 && v189 )
                        FastMutex = (PFAST_MUTEX)(1000 * (v190 - v189) / NtfsPerformanceFrequency.QuadPart);
                      else
                        FastMutex = 0LL;
                      if ( v189 && v188 )
                        v160 = 1000 * (v189 - v188) / NtfsPerformanceFrequency.QuadPart;
                      else
                        v160 = 0LL;
                      if ( v118 && v120 )
                        v152 = 1000 * (v118 - v120) / NtfsPerformanceFrequency.QuadPart;
                      else
                        v152 = 0LL;
                      if ( v114 )
                        v144 = *v115;
                      else
                        v144 = 0;
                      v122 = 0;
                      if ( (unsigned int)(*(_DWORD *)(v18 + 6724) - 1) <= 0x12 )
                        v122 = *(_DWORD *)(v18 + 6724);
                      v123 = (__int64)(v161 * *(unsigned int *)(v18 + 364));
                      McTemplateK0jqzr1xxjqzr6qzr8qzr10qzr12qqzr15hhxxxx_EtwWriteTransfer(
                        *(_QWORD *)(v18 + 6800),
                        (__int64)(v123 + (*((_QWORD *)&v123 + 1) & 0xFFFFFLL)) >> 20,
                        LOWORD(P[0]) >> 1,
                        v18 + 7888,
                        LOWORD(P[0]) >> 1,
                        (__int64)P[1],
                        (__int64)(v123 + (*((_QWORD *)&v123 + 1) & 0xFFFFFLL)) >> 20,
                        v166 / 0x100000,
                        v18 + 7872,
                        *(unsigned __int16 *)(v18 + 6728) >> 1,
                        *(_QWORD *)(v18 + 6736),
                        *(unsigned __int16 *)(v18 + 6744) >> 1,
                        *(_QWORD *)(v18 + 6752),
                        *(unsigned __int16 *)(v18 + 6760) >> 1,
                        *(_QWORD *)(v18 + 6768),
                        *(unsigned __int16 *)(v18 + 6776) >> 1,
                        *(_QWORD *)(v18 + 6784),
                        v122,
                        *(unsigned __int16 *)(v18 + 6792) >> 1,
                        *(_QWORD *)(v18 + 6800),
                        v114 != 0,
                        v144,
                        v152,
                        v160,
                        (char)FastMutex,
                        v149);
LABEL_369:
                      v5 = v162;
                    }
                    if ( v135[0] )
                      ExFreePoolWithTag(P[1], 0);
                    if ( BitMapBuffer )
                      ExFreePoolWithTag(BitMapBuffer, 0);
                    if ( v171 )
                      ExFreePoolWithTag(v171, 0);
                    if ( v142 )
                    {
                      v127 = *(_QWORD *)(v18 + 72);
                      if ( *(_WORD *)v127 != 1794 )
                        v127 = *(_QWORD *)(v127 + 176);
                      ExReleaseResourceLite(*(PERESOURCE *)(v127 + 112));
                    }
                    if ( v134 )
                      NtfsReleaseFcbEx(v5, v154[7].FileSize.QuadPart, 0);
                    if ( v143 )
                    {
                      NtfsReleaseFcbEx(v5, *(_QWORD *)(*(_QWORD *)(v18 + 48) + 176LL), 0);
                      NtfsReleaseFcbEx(v5, *(_QWORD *)(*(_QWORD *)(v18 + 192) + 176LL), 0);
                    }
                    NtfsReleaseVcb(v121, v18);
                    NtfsCleanupAttributeContext(v128, v183);
                    v19 = v136;
                    if ( NtfsStatusDebugFlags
                      && v136
                      && v136 != 294
                      && v136 - 298 > 1
                      && v136 < 0xFFFFFFED
                      && v136 != -1073741802
                      && v136 + 2147483643 > 1
                      && v136 != -1073741807
                      && v136 != 259
                      && v136 != -1073741608 )
                    {
                      NtfsStatusTraceAndDebugInternal(v5, v136, 0x1260CAu);
                    }
                    LOBYTE(v129) = v163 != 0;
                    NtfsExtendedCompleteRequestInternal(v5, v163, v19, v129, (v19 & 0x80000000) == 0);
                    return v19;
                  }
                  if ( (v101 & 0x200) != 0 )
                  {
                    v100 = *(_QWORD *)v97;
                    v18 = *(_QWORD *)v137;
                    v139 = *(_QWORD *)v137;
                  }
                  v103 = *(_DWORD *)(v100 + 192);
                  if ( (v103 & 0x20000) != 0 )
                  {
                    v104 = *(_QWORD *)(v100 + 448);
                    if ( v104 < v102 )
                    {
                      v105 = (*(_DWORD *)(v100 + 192) & 0x200) == 0;
                      goto LABEL_288;
                    }
                    if ( *(_QWORD *)(v100 + 40) > v102 )
                    {
                      if ( *(_QWORD *)(*(_QWORD *)(v100 + 280) + 16LL) && v102 != 0x7FFFFFFFFFFFFFFFLL )
                      {
                        v106 = (v102 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                        if ( v106 < v104 )
                        {
                          if ( (v103 & 0x200) != 0 )
                          {
                            v100 = *(_QWORD *)v97;
                            v18 = *(_QWORD *)v137;
                            v139 = *(_QWORD *)v137;
                          }
                          *(_QWORD *)(v100 + 448) = v106;
                        }
                        goto LABEL_280;
                      }
                      if ( (v103 & 0x200) == 0 )
                        goto LABEL_290;
                      v105 = v104 == v102;
LABEL_288:
                      if ( !v105 )
                      {
                        v100 = *(_QWORD *)v97;
                        v18 = *(_QWORD *)v137;
                        v139 = *(_QWORD *)v137;
                      }
LABEL_290:
                      *(_QWORD *)(v100 + 448) = v102;
                    }
                  }
LABEL_280:
                  *(_QWORD *)(*(_QWORD *)v97 + 40LL) = v102;
                  goto LABEL_281;
                }
                v79 = (_RTL_BITMAP *)(v18 + 8200);
                v80 = *(_DWORD *)(v18 + 8200);
                v81 = 0;
                v172 = 0;
                if ( _bittest64(*(const signed __int64 **)(v18 + 8208), v80 - 1) && v80 > 1 )
                {
                  RtlClearBit((PRTL_BITMAP)(v18 + 8200), v80 - 1);
                  *(_QWORD *)(v18 + 288) -= (__int64)(*(unsigned int *)v164[0] + *(_QWORD *)(v18 + 8256)) >> *v150;
                  v81 = v79->SizeOfBitMap - 1;
                  v172 = v81;
                }
                if ( BitMapBuffer )
                {
                  if ( v80 > StartingIndex )
                    *(_QWORD *)(v18 + 288) -= *(_DWORD *)(v18 + 8224)
                                            * RtlNumberOfSetBitsInRange(
                                                (PRTL_BITMAP)(v18 + 8200),
                                                StartingIndex,
                                                v80 - StartingIndex);
                  v76 = v153;
                }
                if ( StartingIndex <= 1 )
                {
                  *(_QWORD *)(v18 + 8256) = 0LL;
                  *(_QWORD *)(v18 + 288) = *v76;
                  v85 = v150;
                  *(_QWORD *)(v18 + 8248) = *v76 << *v150;
                }
                else
                {
                  v82 = *(_QWORD *)(v18 + 8248);
                  v83 = v150;
                  if ( v82 != *(_QWORD *)(v18 + 8240) )
                  {
                    v84 = (unsigned int *)v164[0];
                    *(_QWORD *)(v18 + 288) -= (v82 + *(unsigned int *)v164[0]) >> *v150;
                    *(_QWORD *)(v18 + 288) += (__int64)(*(_QWORD *)(v18 + 8240) + *v84) >> *v83;
                    v82 = *(_QWORD *)(v18 + 8240);
                    *(_QWORD *)(v18 + 8248) = v82;
                  }
                  *(_QWORD *)(v18 + 8256) = (unsigned __int64)((v6 << *v83) - v82) % *(_QWORD *)(v18 + 8216);
                  v85 = v150;
                }
                if ( BitMapBuffer )
                {
                  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
                  LODWORD(BitMapHeader.Buffer) = 0;
                  v86 = StartingIndex;
                  RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, StartingIndex);
                  if ( v80 < v86 )
                    v86 = v80;
                  RtlExtractBitMap((PRTL_BITMAP)(v18 + 8200), &BitMapHeader, 0, v86);
                  ExFreePoolWithTag(*(PVOID *)(v18 + 8208), 0);
                  *v79 = BitMapHeader;
                  BitMapBuffer = 0LL;
                }
                v87 = StartingIndex - 1;
                if ( v81 )
                {
                  if ( v81 < v87 )
                  {
                    RtlSetBit((PRTL_BITMAP)(v18 + 8200), v81);
                    v88 = *(unsigned int *)(v18 + 8224);
LABEL_241:
                    *(_QWORD *)(v18 + 288) += v88;
LABEL_245:
                    if ( v158 )
                    {
                      v89 = *v85;
                      v90 = *(_QWORD *)v159 << *v85;
                      v91 = *(_QWORD *)(v18 + 8248);
                      if ( v90 < v91 )
                        v92 = 0;
                      else
                        v92 = (v91 != 0) + (unsigned int)((v90 - v91) / *(_QWORD *)(v18 + 8216));
                      v93 = (v158 + *(_QWORD *)v159 - 1LL) << v89;
                      if ( v93 < v91 )
                        v94 = 0;
                      else
                        v94 = (v91 != 0) + (unsigned int)((v93 - v91) / *(_QWORD *)(v18 + 8216));
                      *(_QWORD *)(v18 + 288) += *(_DWORD *)(v18 + 8224)
                                              * RtlNumberOfClearBitsInRange(
                                                  (PRTL_BITMAP)(v18 + 8200),
                                                  v92,
                                                  v94 - v92 + 1);
                      if ( v94 == v87 && !_bittest64(*(const signed __int64 **)(v18 + 8208), v94) )
                      {
                        v95 = *(_QWORD *)(v18 + 288) - *(unsigned int *)(v18 + 8224);
                        *(_QWORD *)(v18 + 288) = v95;
                        *(_QWORD *)(v18 + 288) = v95
                                               + *(_QWORD *)(v18 + 8256)
                                               / (unsigned __int64)*(unsigned int *)(v18 + 356);
                      }
                      RtlSetBits((PRTL_BITMAP)(v18 + 8200), v92, v94 - v92 + 1);
                    }
                    v76 = v153;
                    goto LABEL_257;
                  }
                  if ( v81 == v87 )
                  {
                    RtlSetBit((PRTL_BITMAP)(v18 + 8200), v81);
                    v88 = (__int64)(*(_QWORD *)(v18 + 8256) + *(unsigned int *)v164[0]) >> *v85;
                    goto LABEL_241;
                  }
                }
                if ( _bittest64(*(const signed __int64 **)(v18 + 8208), v87) && StartingIndex > 1 )
                {
                  *(_QWORD *)(v18 + 288) -= *(unsigned int *)(v18 + 8224);
                  *(_QWORD *)(v18 + 288) += (__int64)(*(_QWORD *)(v18 + 8256) + *(unsigned int *)v164[0]) >> *v85;
                }
                goto LABEL_245;
              }
              if ( (v62 & 0x200) != 0 )
              {
                v62 = *v56;
                v18 = *(_QWORD *)v137;
                v139 = *(_QWORD *)v137;
                v38 = v151;
                v6 = v147;
                v46 = v156;
              }
              if ( (v62 & 0x20000) != 0 )
              {
                v64 = *v63;
                if ( *v63 < v45 )
                {
                  v65 = (v62 & 0x200) == 0;
                  goto LABEL_199;
                }
                if ( *v61 > v45 )
                {
                  if ( *(_QWORD *)(*(_QWORD *)v60 + 16LL) && v45 != 0x7FFFFFFFFFFFFFFFLL )
                  {
                    v67 = (v45 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v67 < v64 )
                    {
                      if ( (v62 & 0x200) != 0 )
                      {
                        v18 = *(_QWORD *)v137;
                        v139 = *(_QWORD *)v137;
                        v38 = v151;
                        v6 = v147;
                        v46 = v156;
                      }
                      *v63 = v67;
                    }
                    goto LABEL_202;
                  }
                  if ( (v62 & 0x200) == 0 )
                    goto LABEL_201;
                  v65 = v64 == v45;
LABEL_199:
                  if ( !v65 )
                  {
                    v18 = *(_QWORD *)v137;
                    v139 = *(_QWORD *)v137;
                    v38 = v151;
                    v6 = v147;
                    v46 = v156;
                  }
LABEL_201:
                  *v63 = v45;
                }
              }
LABEL_202:
              *v61 = v45;
              goto LABEL_203;
            }
            v66 = (v46 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v66 < v59 )
            {
              if ( (v57 & 0x200) != 0 )
              {
                v18 = *(_QWORD *)v137;
                v139 = *(_QWORD *)v137;
                v38 = v151;
                v6 = v147;
                v46 = v156;
              }
              *v58 = v66;
            }
          }
        }
        else
        {
          if ( (v57 & 0x200) != 0 )
          {
            v18 = *(_QWORD *)v137;
            v139 = *(_QWORD *)v137;
            v38 = v151;
            v6 = v147;
            v46 = v156;
          }
          *v58 = v46;
        }
      }
      v60 = v168;
      goto LABEL_170;
    }
    NtfsAddSparseAllocation(v5, 0LL, (__int64)v29, QuadPart, v31 - QuadPart);
    LowPart = v29[8].AllocationSize.LowPart;
    if ( (LowPart & 0x20000) == 0 || v29[1].FileSize.QuadPart >= v31 )
      goto LABEL_127;
    ValidDataLength = v29[18].ValidDataLength;
    if ( v31 < ValidDataLength.QuadPart )
      ValidDataLength.QuadPart = v31;
    if ( ValidDataLength.QuadPart <= v29[1].ValidDataLength.QuadPart )
    {
LABEL_127:
      p_AllocationSize = &v154->AllocationSize;
      v154[1].FileSize.QuadPart = v31;
      NtfsWriteFileSizes(v5, (__int64)p_AllocationSize, 0LL, 0, 1, 1);
      goto LABEL_129;
    }
    if ( (LowPart & 0x200) != 0 )
    {
      LowPart = v29[8].AllocationSize.LowPart;
      v18 = *(_QWORD *)v137;
      v139 = *(_QWORD *)v137;
      v6 = v147;
    }
    if ( (LowPart & 0x20000) != 0 )
    {
      v35 = v29[18].ValidDataLength.QuadPart;
      if ( v35 < ValidDataLength.QuadPart )
      {
        if ( (LowPart & 0x200) == 0 )
        {
LABEL_125:
          v29[18].ValidDataLength = ValidDataLength;
          goto LABEL_126;
        }
LABEL_124:
        v18 = *(_QWORD *)v137;
        v139 = *(_QWORD *)v137;
        v6 = v147;
        goto LABEL_125;
      }
      if ( v29[1].ValidDataLength.QuadPart > ValidDataLength.QuadPart )
      {
        if ( *(_QWORD *)(v154[11].ValidDataLength.QuadPart + 16) && ValidDataLength.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
        {
          v36 = (ValidDataLength.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v36 < v35 )
          {
            if ( (LowPart & 0x200) != 0 )
            {
              v18 = *(_QWORD *)v137;
              v139 = *(_QWORD *)v137;
              v6 = v147;
            }
            v29[18].ValidDataLength.QuadPart = v36;
          }
          goto LABEL_126;
        }
        if ( (LowPart & 0x200) == 0 || v35 == ValidDataLength.QuadPart )
          goto LABEL_125;
        goto LABEL_124;
      }
    }
LABEL_126:
    v29[1].ValidDataLength = ValidDataLength;
    goto LABEL_127;
  }
  v19 = -1073741662;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(v5, 0xC00000A2, 0x125B04u);
  LOBYTE(v17) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(v5, a2, -1073741662, v17, 0);
  if ( !NtfsStatusDebugFlags )
    return v19;
  v20 = 1202949;
LABEL_410:
  NtfsStatusTraceAndDebugInternal(0LL, v19, v20);
  return v19;
}
