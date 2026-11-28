/*
 * XREFs of NtfsChangeVolumeSize @ 0x1C0229DB4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0004F68 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSetCcFileSizes @ 0x1C0015040 (NtfsSetCcFileSizes.c)
 *     NtfsWriteBytes @ 0x1C001508C (NtfsWriteBytes.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSnapshotScb @ 0x1C001C7C8 (NtfsSnapshotScb.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     NtfsTelemetryGuard @ 0x1C001DB30 (NtfsTelemetryGuard.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C001DF3C (NtfsUnloadNtfsMcbRange.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C001E260 (NtfsAddNtfsMcbEntry.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsAllocateDiskFullContext @ 0x1C0048A24 (NtfsAllocateDiskFullContext.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x1C004900C (McTemplateU0p_EtwWriteTransfer.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x1C004C1B8 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C004E66C (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     McTemplateK0jqzr1xxjqzr6qzr8qzr10qzr12qqzr15hhxxxx_EtwWriteTransfer @ 0x1C0053A68 (McTemplateK0jqzr1xxjqzr6qzr8qzr10qzr12qqzr15hhxxxx_EtwWriteTransfer.c)
 *     McTemplateK0jqzr1xxjqzr6qzr8qzr10qzr12qqzr15hhxxxxhqd_EtwWriteTransfer @ 0x1C0053CC8 (McTemplateK0jqzr1xxjqzr6qzr8qzr10qzr12qqzr15hhxxxxhqd_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsReadBootSector @ 0x1C00D0610 (NtfsReadBootSector.c)
 *     NtfsGetDiskGeometry @ 0x1C00D0948 (NtfsGetDiskGeometry.c)
 *     LfsFlushToLsn @ 0x1C00D4620 (LfsFlushToLsn.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00D7290 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAddAllocation @ 0x1C00F3854 (NtfsAddAllocation.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6998 (NtfsPreloadAllocationInternal.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteAllocation @ 0x1C011CB38 (NtfsDeleteAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C01243FC (NtfsAddAttributeAllocation.c)
 *     NtfsWriteFileSizes @ 0x1C0126F20 (NtfsWriteFileSizes.c)
 *     NtfsAcquireSharedVcb @ 0x1C01367EC (NtfsAcquireSharedVcb.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C014C5C4 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsRunIsClearOrSet @ 0x1C014ED54 (NtfsRunIsClearOrSet.c)
 *     NtfsRemoveCachedRun @ 0x1C015352C (NtfsRemoveCachedRun.c)
 *     NtfsPurgeCacheSection @ 0x1C0155634 (NtfsPurgeCacheSection.c)
 *     NtfsAddSparseAllocation @ 0x1C0164304 (NtfsAddSparseAllocation.c)
 *     NtfsRepairGetVolumeId @ 0x1C016BF88 (NtfsRepairGetVolumeId.c)
 *     NtfsIsBootSectorNtfs @ 0x1C016E158 (NtfsIsBootSectorNtfs.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C016E35C (NtfsAcquireExclusiveVcb.c)
 *     NtfsAcquireAllFiles @ 0x1C0183778 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C0186590 (NtfsReleaseAllFiles.c)
 *     NtfsUpdateTieringInfo @ 0x1C0192568 (NtfsUpdateTieringInfo.c)
 *     NtfsScanEntireBitmap @ 0x1C0193424 (NtfsScanEntireBitmap.c)
 *     NtfsTelemetryFillVcbVolumeState @ 0x1C01B4594 (NtfsTelemetryFillVcbVolumeState.c)
 *     NtfsModifyBitsInBitmap @ 0x1C02061B4 (NtfsModifyBitsInBitmap.c)
 *     NtfsSetTPMap @ 0x1C02073F0 (NtfsSetTPMap.c)
 *     NtfsAttachCorruptionSimple @ 0x1C020F430 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020F920 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsWaitForDeallocatedClustersToDrain @ 0x1C021A160 (NtfsWaitForDeallocatedClustersToDrain.c)
 *     NtfsWriteBootSector @ 0x1C02244E0 (NtfsWriteBootSector.c)
 *     NtfsTelemetryVolumeSizeChange @ 0x1C02762D4 (NtfsTelemetryVolumeSizeChange.c)
 */

__int64 __fastcall NtfsChangeVolumeSize(__int64 a1, _IRP *a2, char a3)
{
  char v3; // r15
  __int64 v5; // rdi
  __int64 v6; // rsi
  __int64 v7; // r14
  __int64 v8; // rcx
  int ActivityIdIrp; // eax
  __int64 v10; // r9
  _BYTE *v11; // rcx
  _OWORD *ActivityIdThread; // rax
  __int64 v13; // rdx
  unsigned int v14; // eax
  unsigned int v15; // r8d
  __int64 v16; // r9
  __int64 v17; // r12
  unsigned int v18; // ebx
  unsigned int v19; // r8d
  __int64 v20; // r9
  int v21; // ebx
  unsigned int v22; // r8d
  unsigned int v23; // r8d
  unsigned int IsClearOrSet; // ebx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  struct _CC_FILE_SIZES *v28; // rbx
  __int64 v29; // rcx
  __int64 v30; // r14
  __int64 QuadPart; // r9
  DWORD LowPart; // eax
  LARGE_INTEGER ValidDataLength; // rcx
  DWORD v34; // edx
  signed __int64 v35; // r8
  signed __int64 v36; // r9
  __int64 v37; // rbx
  __int64 v38; // rbx
  __int64 v39; // r14
  __int64 v40; // r15
  __int64 v41; // rax
  signed __int64 v42; // r15
  signed __int64 v43; // r14
  char v44; // cl
  __int64 v45; // r13
  __int64 v46; // rax
  __int64 v47; // r13
  __int64 *v48; // r12
  __int64 v49; // r9
  int *v50; // r10
  int v51; // edx
  signed __int64 *v52; // r8
  signed __int64 v53; // r9
  signed __int64 v54; // r13
  signed __int64 *v55; // r11
  signed __int64 *v56; // r8
  int v57; // ecx
  signed __int64 v58; // r9
  bool v59; // zf
  signed __int64 v60; // rcx
  signed __int64 v61; // rdx
  struct _CC_FILE_SIZES *v62; // r15
  __int64 v63; // r9
  __int64 v64; // r8
  PVOID PoolWithTag; // rbx
  _IRP *v66; // r13
  unsigned __int64 v67; // rax
  unsigned __int64 v68; // rcx
  SIZE_T v69; // rbx
  __int64 v70; // r8
  PVOID v71; // rbx
  _RTL_BITMAP *v72; // r15
  unsigned int v73; // r13d
  unsigned int v74; // ebx
  ULONG v75; // r14d
  __int64 v76; // rdx
  __int64 v77; // r8
  ULONG v78; // ebx
  ULONG v79; // r13d
  __int64 v80; // rax
  __int64 v81; // rax
  __int64 v82; // rdx
  unsigned __int64 v83; // rax
  unsigned __int64 v84; // r8
  ULONG v85; // esi
  unsigned __int64 v86; // rax
  __int64 v87; // r10
  __int64 v88; // r10
  __int64 v89; // rdx
  __int64 v90; // rax
  int v91; // ecx
  __int64 v92; // rdx
  int v93; // r8d
  signed __int64 v94; // rcx
  __int64 v95; // rax
  int v96; // edx
  signed __int64 v97; // r9
  bool v98; // zf
  signed __int64 v99; // r8
  __int64 v100; // rax
  int v101; // edx
  signed __int64 v102; // r8
  signed __int64 v103; // rcx
  bool v104; // zf
  __int64 v105; // rcx
  unsigned __int64 v106; // rax
  __int64 v107; // r9
  _DWORD *v108; // rsi
  ULONGLONG v109; // rbx
  char v110; // al
  ULONGLONG v111; // r14
  int v112; // r13d
  __int128 v113; // rax
  int v114; // r13d
  int v115; // r12d
  __int128 v116; // rax
  __int64 v117; // rcx
  __int64 v118; // rcx
  __int64 v119; // r9
  __int64 v121; // rax
  unsigned __int16 v122; // cx
  int v123; // [rsp+130h] [rbp-2F0h]
  int v124; // [rsp+198h] [rbp-288h]
  char v125; // [rsp+1F8h] [rbp-228h]
  char v126[3]; // [rsp+1F9h] [rbp-227h] BYREF
  unsigned int v127; // [rsp+1FCh] [rbp-224h]
  char v128; // [rsp+200h] [rbp-220h]
  char v129; // [rsp+201h] [rbp-21Fh]
  int v130[2]; // [rsp+208h] [rbp-218h] BYREF
  char v131; // [rsp+211h] [rbp-20Fh]
  char v132; // [rsp+212h] [rbp-20Eh]
  int v133; // [rsp+214h] [rbp-20Ch]
  char v134; // [rsp+218h] [rbp-208h]
  unsigned __int16 v135; // [rsp+21Ch] [rbp-204h]
  _DWORD *v136; // [rsp+220h] [rbp-200h]
  ULONG StartingIndex; // [rsp+228h] [rbp-1F8h]
  struct _CC_FILE_SIZES *v138; // [rsp+230h] [rbp-1F0h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+238h] [rbp-1E8h] BYREF
  unsigned __int64 v140; // [rsp+248h] [rbp-1D8h]
  int v141[2]; // [rsp+250h] [rbp-1D0h]
  signed __int64 v142; // [rsp+258h] [rbp-1C8h] BYREF
  unsigned __int64 v143; // [rsp+260h] [rbp-1C0h] BYREF
  ULONGLONG UnbiasedInterruptTime; // [rsp+268h] [rbp-1B8h]
  signed __int64 v145; // [rsp+270h] [rbp-1B0h]
  __int64 v146; // [rsp+278h] [rbp-1A8h]
  __int64 v147; // [rsp+280h] [rbp-1A0h]
  int v148[2]; // [rsp+288h] [rbp-198h]
  __int64 v149; // [rsp+290h] [rbp-190h]
  unsigned __int64 v150; // [rsp+298h] [rbp-188h]
  __int64 v151; // [rsp+2A0h] [rbp-180h]
  _IRP *v152; // [rsp+2A8h] [rbp-178h]
  PVOID P[2]; // [rsp+2B0h] [rbp-170h] BYREF
  __int64 v154; // [rsp+2C0h] [rbp-160h]
  PULONG BitMapBuffer; // [rsp+2C8h] [rbp-158h]
  int v156[2]; // [rsp+2D0h] [rbp-150h]
  __int64 v157; // [rsp+2D8h] [rbp-148h]
  PVOID v158; // [rsp+2E0h] [rbp-140h]
  ULONG v159; // [rsp+2E8h] [rbp-138h]
  __int64 v160; // [rsp+2F0h] [rbp-130h]
  __int64 v161; // [rsp+2F8h] [rbp-128h]
  __int64 v162; // [rsp+300h] [rbp-120h] BYREF
  __int64 *v163; // [rsp+308h] [rbp-118h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+310h] [rbp-110h] BYREF
  __int64 *v165[11]; // [rsp+328h] [rbp-F8h] BYREF
  _BYTE v166[24]; // [rsp+388h] [rbp-98h] BYREF
  __int128 v167; // [rsp+3A0h] [rbp-80h] BYREF
  __int64 v168; // [rsp+3B0h] [rbp-70h]
  __int64 v169; // [rsp+3B8h] [rbp-68h]
  ULONGLONG v170; // [rsp+3C0h] [rbp-60h] BYREF
  ULONGLONG v171; // [rsp+3C8h] [rbp-58h]
  ULONGLONG v172; // [rsp+3D0h] [rbp-50h]
  ULONGLONG v173; // [rsp+3D8h] [rbp-48h]

  v3 = a3;
  v152 = a2;
  v5 = a1;
  v151 = a1;
  v147 = a1;
  v6 = 0LL;
  v127 = 0;
  *(_QWORD *)v130 = 0LL;
  v138 = 0LL;
  *(_QWORD *)v141 = 0LL;
  v143 = 0LL;
  v154 = 0LL;
  v149 = 0LL;
  *(_QWORD *)v148 = 0LL;
  IoStatus = 0LL;
  v167 = 0LL;
  v168 = 0LL;
  LODWORD(v169) = 0;
  v142 = 0LL;
  v158 = 0LL;
  v134 = 0;
  v129 = 0;
  v131 = 0;
  v125 = 0;
  v132 = 0;
  v7 = 0LL;
  v136 = 0LL;
  BitMapBuffer = 0LL;
  StartingIndex = 0;
  *(_OWORD *)P = 0LL;
  v126[0] = 0;
  memset(v166, 0, sizeof(v166));
  LOWORD(v133) = 0;
  v171 = 0LL;
  v172 = 0LL;
  v173 = 0LL;
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  v170 = UnbiasedInterruptTime;
  v135 = 1;
  if ( a2 )
  {
    ActivityIdIrp = IoGetActivityIdIrp(a2, &v166[8]);
    v11 = &v166[8];
    if ( ActivityIdIrp < 0 )
      v11 = 0LL;
    *(_QWORD *)v166 = v11;
  }
  else
  {
    ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v8);
    if ( ActivityIdThread )
    {
      *(_OWORD *)&v166[8] = *ActivityIdThread;
      *(_QWORD *)v166 = &v166[8];
    }
  }
  v13 = *((_QWORD *)a2 + 23);
  v157 = v13;
  v14 = *(_DWORD *)(v13 + 16);
  if ( v3 )
  {
    if ( v14 < 0x18 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v5, 0xC000000D, 0x125A68u);
      LOBYTE(v10) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(v5, a2, -1073741811, v10, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v15 = 1202793;
LABEL_401:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v15);
      return 3221225485LL;
    }
    v7 = *((_QWORD *)a2 + 3);
    v136 = (_DWORD *)v7;
    v146 = *(_QWORD *)(v7 + 16);
    LOWORD(v133) = *(_WORD *)v7;
  }
  else
  {
    if ( v14 < 8 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v5, 0xC000000D, 0x125A79u);
      LOBYTE(v10) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(v5, a2, -1073741811, v10, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v15 = 1202810;
      goto LABEL_401;
    }
    v146 = **((_QWORD **)a2 + 3);
  }
  if ( (unsigned int)NtfsDecodeFileObject(
                       v5,
                       *(_QWORD *)(v13 + 48),
                       (__int64)v130,
                       &v162,
                       (__int64)&v138,
                       (__int64)&v143,
                       1) != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v5, 0xC000000D, 0x125A8Eu);
    LOBYTE(v16) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(v5, a2, -1073741811, v16, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v15 = 1202831;
    goto LABEL_401;
  }
  if ( !v143 || !_bittest16((const signed __int16 *)(v143 + 104), 9u) )
  {
    if ( (!v5 || !_bittest((const signed __int32 *)(v5 + 16), 0x14u))
      && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
    {
      v121 = *(_QWORD *)(*(_QWORD *)v130 + 248LL);
      v122 = *(_WORD *)(v121 + 6);
      if ( v122 > 0x40u || (v122 & 1) != 0 )
        v122 = 0;
      P[1] = (PVOID)(v121 + 32);
      McTemplateU0ppwwd_EtwWriteTransfer(v122 >> 1, &fsctrl_c23194, KeGetCurrentThread());
    }
    v18 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v5, 0xC0000022, 0x125AA5u);
    LOBYTE(v16) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(v5, a2, -1073741790, v16, 0);
    if ( !NtfsStatusDebugFlags )
      return v18;
    v19 = 1202854;
    goto LABEL_414;
  }
  v17 = *(_QWORD *)v130;
  if ( (*(_DWORD *)(*(_QWORD *)v130 + 4LL) & 0x2000000) == 0 )
  {
    KeWaitForSingleObject((PVOID)(*(_QWORD *)v130 + 6712LL), Executive, 0, 0, 0LL);
    if ( !v3 )
      goto LABEL_45;
    if ( *(_QWORD *)(v7 + 8) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v5, 0xC000000D, 0x125AC7u);
      LOBYTE(v20) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(v5, a2, -1073741811, v20, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v15 = 1202888;
      goto LABEL_401;
    }
    if ( *(_DWORD *)v7 == 1 )
    {
LABEL_45:
      if ( v146 <= 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v5, 0xC000000D, 0x125AD9u);
        LOBYTE(v20) = a2 != 0LL;
        NtfsExtendedCompleteRequestInternal(v5, a2, -1073741811, v20, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v15 = 1202906;
        goto LABEL_401;
      }
      v154 = (v146 - 1) * *(unsigned int *)(v17 + 364);
      v6 = v154 >> *(_BYTE *)(v17 + 488);
      *(_QWORD *)&BitMapHeader.SizeOfBitMap = v6;
      if ( v154 < v146 || v6 > 4294967294LL )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v5, 0xC000000D, 0x125AEBu);
        LOBYTE(v20) = a2 != 0LL;
        NtfsExtendedCompleteRequestInternal(v5, a2, -1073741811, v20, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v15 = 1202924;
        goto LABEL_401;
      }
    }
    else
    {
      if ( v146 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v5, 0xC000000D, 0x125AF3u);
        LOBYTE(v20) = a2 != 0LL;
        NtfsExtendedCompleteRequestInternal(v5, a2, -1073741811, v20, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v15 = 1202932;
        goto LABEL_401;
      }
      *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
    }
    v21 = *(_DWORD *)(v5 + 12) | 1;
    *(_DWORD *)(v5 + 12) = v21;
    memset(v165, 0, sizeof(v165));
    if ( (v21 & 0x100) != 0 )
      NtfsAcquireExclusiveVcb(v5, v17, 1);
    else
      NtfsAcquireSharedVcb(v5, v17, 1);
    v128 = 1;
    v138 = *(struct _CC_FILE_SIZES **)(v17 + 88);
    v150 = *(_QWORD *)(v17 + 424);
    v143 = v150;
    v162 = *(_QWORD *)(v17 + 432);
    v171 = KeQueryUnbiasedInterruptTime();
    v135 = 2;
    if ( (*(_DWORD *)(v17 + 4) & 1) == 0 )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_59:
        v127 = -1073741202;
LABEL_319:
        v17 = *(_QWORD *)v130;
        goto LABEL_320;
      }
      v22 = 1202985;
LABEL_58:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v22);
      goto LABEL_59;
    }
    if ( v3 )
    {
      NtfsAcquireExclusiveFcb(v5, *(_QWORD *)(*(_QWORD *)(v17 + 72) + 176LL), 0LL, 9);
      if ( *(_DWORD *)v7 == 1 )
      {
        v27 = v157;
        if ( *(_QWORD *)(v17 + 5448) != 0x7FFFFFFFFFFFFFFFLL && *(_QWORD *)(v157 + 48) != *(_QWORD *)(v17 + 1480) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0x80000011, 0x125B5Cu);
          v127 = -2147483631;
          goto LABEL_319;
        }
        if ( *(_QWORD *)(v17 + 296) > v6 )
        {
          *(_QWORD *)(v17 + 5448) = v6;
          *(_QWORD *)(v17 + 5456) = v146;
          *(_QWORD *)(v17 + 1480) = *(_QWORD *)(v27 + 48);
          NtfsRemoveCachedRun(v5, v17, *(_QWORD *)(v17 + 5448), *(_QWORD *)(v17 + 296) - *(_QWORD *)(v17 + 5448));
          if ( *(_QWORD *)(v17 + 4960) >= *(_QWORD *)(v17 + 5448) )
            *(_QWORD *)(v17 + 4960) = 0LL;
          goto LABEL_320;
        }
        if ( !NtfsStatusDebugFlags )
          goto LABEL_318;
        v23 = 1203057;
        goto LABEL_317;
      }
      if ( *(_DWORD *)v7 != 2 )
      {
        if ( *(_DWORD *)v7 != 3 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v23 = 1203204;
LABEL_317:
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v23);
            goto LABEL_318;
          }
          goto LABEL_318;
        }
        if ( *(_QWORD *)(v157 + 48) != *(_QWORD *)(v17 + 1480) )
        {
          if ( NtfsStatusDebugFlags )
          {
            v23 = 1203165;
            goto LABEL_317;
          }
LABEL_318:
          v127 = -1073741811;
          goto LABEL_319;
        }
        *(_QWORD *)(v17 + 5448) = 0x7FFFFFFFFFFFFFFFLL;
        *(_QWORD *)(v17 + 5456) = 0LL;
        *(_QWORD *)(v17 + 1480) = 0LL;
        NtfsScanEntireBitmap(v5, v17, 10, 5);
LABEL_320:
        v108 = v136;
        goto LABEL_321;
      }
      if ( *(_QWORD *)(v157 + 48) != *(_QWORD *)(v17 + 1480) )
      {
        if ( NtfsStatusDebugFlags )
        {
          v23 = 1203125;
          goto LABEL_317;
        }
        goto LABEL_318;
      }
      v6 = *(_QWORD *)(v17 + 5448);
      *(_QWORD *)&BitMapHeader.SizeOfBitMap = v6;
      v146 = *(_QWORD *)(v17 + 5456);
      v154 = (v146 - 1) * *(unsigned int *)(v17 + 364);
      IsClearOrSet = NtfsRunIsClearOrSet(v5, v17, v6, *(_QWORD *)(v17 + 296) - v6, 0, 0LL);
      v127 = IsClearOrSet;
      NtfsReleaseFcbEx(v5, *(_QWORD *)(*(_QWORD *)(v17 + 72) + 176LL), 0);
      if ( IsClearOrSet == -1073741791 || IsClearOrSet == -1073741267 )
      {
        if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v17 + 2160)) )
        {
          NtfsReleaseVcb(v5, v17);
          NtfsAcquireExclusiveVcb(v5, v17, 1);
          v128 = 1;
        }
        if ( (*(_DWORD *)(v17 + 4) & 1) == 0 )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_59;
          v22 = 1203251;
          goto LABEL_58;
        }
        NtfsAcquireAllFiles(v5, v17, 6);
        v129 = 1;
        LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(v5 + 96) + 232LL), NtfsLargeMax);
        if ( !_bittest((const signed __int32 *)(v5 + 16), 0x14u)
          && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x40) != 0 )
        {
          McTemplateU0p_EtwWriteTransfer(v25, &fsctrl_c23627, v17);
        }
        NtfsFreeRecentlyDeallocated((int *)v5, *(_QWORD *)(v5 + 96), &NtfsLargeMax, 1u);
        if ( !_bittest((const signed __int32 *)(v5 + 16), 0x14u)
          && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x40) != 0 )
        {
          McTemplateU0p_EtwWriteTransfer(v26, &fsctrl_c23636, v17);
        }
        NtfsReleaseAllFiles(v5, v17, 6);
        v129 = 0;
        NtfsMarkUnusedContextPreTrimProcessing(v5);
        NtfsWaitForDeallocatedClustersToDrain(*(_QWORD *)(v5 + 96), 1u);
        NtfsAcquireExclusiveFcb(v5, *(_QWORD *)(*(_QWORD *)(v17 + 72) + 176LL), 0LL, 9);
        v127 = NtfsRunIsClearOrSet(v5, v17, v6, *(_QWORD *)(v17 + 296) - v6, 0, 0LL);
        NtfsReleaseFcbEx(v5, *(_QWORD *)(*(_QWORD *)(v17 + 72) + 176LL), 0);
      }
      v128 = 1;
      if ( (v127 & 0x80000000) != 0 )
      {
        v128 = 1;
        goto LABEL_320;
      }
    }
    NtfsAcquireExclusiveFcb(v5, *(_QWORD *)(*(_QWORD *)(v17 + 192) + 176LL), 0LL, 1);
    v28 = v138;
    if ( v3 )
    {
      NtfsAcquireExclusiveScbEx(v5, (__int64)v138, 0);
      v125 = 1;
      v29 = v5;
      if ( (unsigned __int64)(v6 << *(_BYTE *)(v17 + 488)) < v28[1].AllocationSize.QuadPart )
      {
        NtfsDeleteAllocation(v5, 0LL, v28, v6, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
        goto LABEL_133;
      }
      goto LABEL_132;
    }
    v30 = v6 << *(_BYTE *)(v17 + 488);
    NtfsAcquireExclusiveScbEx(v5, (__int64)v138, 0);
    v125 = 1;
    QuadPart = v28[1].AllocationSize.QuadPart;
    v29 = v5;
    if ( v30 <= QuadPart )
    {
LABEL_132:
      NtfsReleaseFcbEx(v29, v138[7].FileSize.QuadPart, 0);
      v125 = 0;
LABEL_133:
      NtfsAcquireExclusiveFcb(v5, *(_QWORD *)(*(_QWORD *)(v17 + 48) + 176LL), 0LL, 1);
      v132 = 1;
      v172 = KeQueryUnbiasedInterruptTime();
      v135 = 3;
      v38 = *(_QWORD *)(v17 + 72);
      *(_QWORD *)v141 = v38;
      NtfsAcquirePagingResourceExclusive(v5, v38, 1u);
      v131 = 1;
      v163 = (__int64 *)(v38 + 176);
      NtfsAcquireExclusiveFcb(v5, *(_QWORD *)(v38 + 176), 0LL, 9);
      if ( v3 )
      {
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v17 + 720));
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v17 + 6456));
        v39 = *(_QWORD *)(v17 + 296) - v6;
        v40 = *(_QWORD *)(v17 + 328) + *(_QWORD *)(v17 + 6448) + (*(__int64 *)(v17 + 328) >> 8);
        if ( v39 > *(_QWORD *)(v17 + 304) )
        {
          NtfsAllocateDiskFullContext(v5, v39 << *(_BYTE *)(v17 + 488));
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000007F, 0x125D12u);
          v127 = -1073741697;
          v38 = *(_QWORD *)v141;
          v6 = *(_QWORD *)&BitMapHeader.SizeOfBitMap;
          v17 = *(_QWORD *)v130;
        }
        if ( v40 >= *(_QWORD *)(v17 + 304) - v39 )
        {
          NtfsAllocateDiskFullContext(v5, v39 << *(_BYTE *)(v17 + 488));
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000007F, 0x125D19u);
          v127 = -1073741697;
          v38 = *(_QWORD *)v141;
          v6 = *(_QWORD *)&BitMapHeader.SizeOfBitMap;
          v17 = *(_QWORD *)v130;
        }
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v17 + 6456));
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v17 + 720));
        v3 = a3;
        if ( (v127 & 0x80000000) != 0 )
          goto LABEL_320;
      }
      else
      {
        if ( *(_QWORD *)(v17 + 296) > v6 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v23 = 1203500;
            goto LABEL_317;
          }
          goto LABEL_318;
        }
        if ( *(_QWORD *)(v17 + 296) == v6 )
        {
          v127 = 0;
          goto LABEL_320;
        }
      }
      NtfsGetDiskGeometry(v5, *(_QWORD *)(v17 + 224), (__int64)&v167, &v142);
      v41 = *(unsigned int *)(v17 + 364);
      if ( (_DWORD)v41 != (_DWORD)v167 || v154 + v41 > v142 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v23 = 1203524;
          goto LABEL_317;
        }
        goto LABEL_318;
      }
      v142 = v38 + 280;
      CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v38 + 280) + 16LL), 0LL, 0, &IoStatus);
      NtfsNormalizeAndCleanupTransaction(v5, (NTSTATUS *)&IoStatus.0);
      if ( !NtfsPurgeCacheSection(v5, (_QWORD *)v38, 0LL, 0, 0) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v5, 0xC000001B, 0x125D5Au);
        NtfsRaiseStatusInternal(v5, -1073741797, 0, 0, 1203546LL);
      }
      NtfsSnapshotScb(v5, v38);
      *(_QWORD *)(*(_QWORD *)(v38 + 480) + 64LL) = 0LL;
      *(_QWORD *)(*(_QWORD *)(v38 + 480) + 72LL) = 0x7FFFFFFFFFFFFFFFLL;
      v42 = (((v6 + 7) >> 3) + 7) & 0xFFFFFFFFFFFFFFF8uLL;
      v43 = v42;
      v145 = v42;
      v161 = v42;
      v44 = *(_BYTE *)(v17 + 488);
      v45 = (v42 + *(unsigned int *)(v17 + 480)) >> v44 << v44;
      v140 = v38 + 24;
      v46 = *(_QWORD *)(v38 + 24);
      *(_QWORD *)v156 = v46;
      if ( v45 <= v46 )
      {
        *(_QWORD *)(v17 + 296) = 8 * v42;
        if ( v45 < *(__int64 *)v156 )
          NtfsDeleteAllocation(
            v5,
            0LL,
            (struct _CC_FILE_SIZES *)v38,
            v45 >> *(_BYTE *)(v17 + 488),
            0x7FFFFFFFFFFFFFFFLL,
            1u,
            0);
      }
      else
      {
        v47 = v45 - v46;
        v160 = v47;
        v149 = v47 >> v44;
        *(_QWORD *)v148 = *(_QWORD *)(v17 + 336) + 1LL;
        if ( *(_QWORD *)v148 + (v47 >> v44) > v6 )
          --*(_QWORD *)v148;
        v160 = *(_QWORD *)v156;
        NtfsPreloadAllocationInternal(v5, v38, 0, 0LL, *(__int64 *)v156 >> v44, 0LL);
        if ( (*(_DWORD *)(v5 + 12) & 0x20000) != 0 )
        {
          if ( *(_QWORD *)(v17 + 8224) )
          {
            v127 = NtfsSetTPMap(v5, *(__int64 *)v148, v149, 3);
            if ( (v127 & 0x80000000) != 0 )
            {
              if ( NtfsStatusDebugFlags
                && v127 < 0xFFFFFFED
                && v127 != -1073741802
                && v127 + 2147483643 > 1
                && v127 != -1073741807
                && v127 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(v5, v127, 0x125DD6u);
              }
              NtfsRaiseStatusInternal(v5, v127, 0, 0, 1203670LL);
            }
          }
          if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                                   v38 + 384,
                                   *(__int64 *)v156 >> *(_BYTE *)(v17 + 488),
                                   *(LONGLONG *)v148,
                                   v149,
                                   0,
                                   1u) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v5, 0xC000009A, 0x125DE1u);
            NtfsRaiseStatusInternal(v5, -1073741670, 0, 0, 1203681LL);
          }
          v134 = 1;
          NtfsWriteBytes(v5, v17, v38, *(LARGE_INTEGER *)v156, 0LL, v47, ((unsigned int)dword_1C00A81B8 >> 19) & 4);
          *(_QWORD *)(v17 + 296) = 8 * v42;
          v48 = v163;
          if ( !NtfsLookupInFileRecord(
                  v5,
                  *v163,
                  (_DWORD *)(*v163 + 8),
                  *(_DWORD *)(v38 + 248),
                  (PCUNICODE_STRING)(v38 + 256),
                  0LL,
                  0,
                  0LL,
                  0,
                  (unsigned __int64)v165)
            && (*(_DWORD *)(v38 + 496) & 4) == 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(v5, 2u, 1203715, v49, (_DWORD *)(*v48 + 8), *v48, 0);
            NtfsAttachRepairInfoPriv(v5, 512, 0LL, (_LIST_ENTRY *)0xA900125E03LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v5, 0xC0000102, 0x125E03u);
            NtfsRaiseStatusInternal(v5, -1073741566, *(_DWORD *)v48 + 8, *v48, 1203715LL);
          }
          NtfsAddAttributeAllocation(v5, v38, v165, 0LL, 0LL, 0);
          v134 = 0;
        }
        else
        {
          NtfsAddAllocation(v5, 0LL, v38, v160 >> *(_BYTE *)(v17 + 488), v149, 0, 0LL);
          *(_QWORD *)(v17 + 296) = 8 * v42;
          v149 = 0LL;
        }
        NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v38 + 272), v38, (struct _CC_FILE_SIZES *)v140);
      }
      v50 = (int *)(v38 + 192);
      if ( _bittest((const signed __int32 *)(v38 + 192), 9u) )
      {
        v38 = *(_QWORD *)v141;
        v6 = *(_QWORD *)&BitMapHeader.SizeOfBitMap;
        v43 = v145;
      }
      v51 = *v50;
      if ( (*v50 & 0x20000) != 0 )
      {
        v52 = (signed __int64 *)(v38 + 448);
        v53 = *(_QWORD *)(v38 + 448);
        if ( v53 >= v43 )
        {
          if ( *(_QWORD *)(v38 + 40) > v43 )
          {
            v54 = v142;
            if ( *(_QWORD *)(*(_QWORD *)v142 + 16LL) )
            {
              v60 = (v43 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v60 < v53 )
              {
                if ( (v51 & 0x200) != 0 )
                {
                  v38 = *(_QWORD *)v141;
                  v6 = *(_QWORD *)&BitMapHeader.SizeOfBitMap;
                  v43 = v145;
                }
                *v52 = v60;
              }
            }
            else
            {
              if ( (v51 & 0x200) != 0 && v53 != v43 )
              {
                v38 = *(_QWORD *)v141;
                v6 = *(_QWORD *)&BitMapHeader.SizeOfBitMap;
                v43 = v145;
              }
              *v52 = v43;
            }
LABEL_172:
            v55 = (signed __int64 *)(v38 + 40);
            *(_QWORD *)(v38 + 40) = v43;
            if ( (*v50 & 0x20000) == 0 || *(_QWORD *)(v38 + 32) >= v43 )
              goto LABEL_207;
            v56 = (signed __int64 *)(v38 + 448);
            if ( v161 >= *(_QWORD *)(v38 + 448) )
              v42 = *(_QWORD *)(v38 + 448);
            if ( v42 <= v43 )
            {
LABEL_207:
              *(_QWORD *)(v38 + 32) = v43;
              v62 = (struct _CC_FILE_SIZES *)v140;
              *(_QWORD *)(v38 + 456) = *(_QWORD *)v140;
              NtfsWriteFileSizes(v5, v38, 0LL, 1, 1, 1);
              NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v38 + 272), v38, v62);
              v3 = a3;
              v17 = *(_QWORD *)v130;
              if ( !a3 )
              {
                v63 = 8LL * *(_QWORD *)v156;
                if ( *(_QWORD *)(*(_QWORD *)v130 + 296LL) < 8LL * *(_QWORD *)v156 )
                  v63 = *(_QWORD *)(*(_QWORD *)v130 + 296LL);
                v64 = *(_QWORD *)(*(_QWORD *)v130 + 336LL);
                if ( v63 != v64 )
                  NtfsModifyBitsInBitmap(v5, *(__int64 *)v130, v64, v63, 22, 21);
                if ( v149 )
                  NtfsModifyBitsInBitmap(v5, v17, *(__int64 *)v148, *(_QWORD *)v148 + v149, 21, 22);
              }
              if ( 8 * v43 != v6 )
                NtfsModifyBitsInBitmap(v5, v17, v6, 8 * v43, 21, 0);
              PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, *(unsigned int *)(v17 + 364), 0x6646744Eu);
              v158 = PoolWithTag;
              v66 = v152;
              NtfsReadBootSector(v5, (__int64)v152, v17, PoolWithTag, 3);
              if ( !NtfsIsBootSectorNtfs((__int64)PoolWithTag) )
              {
                v161 = 0xDD00125E8BLL;
                NtfsAttachCorruptionSimple(v5, 1LL, 0x802u, 1203851, 0);
                NtfsAttachRepairInfoPriv(v5, 0, 0LL, (_LIST_ENTRY *)0xDD00125E8BLL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(v5, 0xC0000032, 0x125E8Bu);
                NtfsRaiseStatusInternal(v5, -1073741774, 0, 0, 1203851LL);
              }
              if ( *(_QWORD *)(v17 + 8224) )
              {
                v67 = v6 << *(_BYTE *)(v17 + 488);
                v68 = *(_QWORD *)(v17 + 8256);
                StartingIndex = v67 < v68 ? 1 : (v68 != 0) + 1 + (v67 - v68) / *(_QWORD *)(v17 + 8232);
                if ( StartingIndex != *(_DWORD *)(v17 + 8216) )
                {
                  v69 = (((StartingIndex + 7) >> 3) + 3) & 0xFFFFFFFC;
                  BitMapBuffer = (PULONG)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v69, 0x6646744Eu);
                  memset(BitMapBuffer, 0, (unsigned int)v69);
                }
              }
              *(_QWORD *)(v17 + 296) = v6;
              v70 = v146;
              *(_QWORD *)(v17 + 432) = v146;
              v146 = --v70;
              *(_QWORD *)(v17 + 424) = v70;
              v71 = v158;
              *((_QWORD *)v158 + 5) = v70;
              NtfsWriteBootSector(v5, (__int64)v66, v17, v71, 3);
              NtfsCheckpointCurrentTransaction(v5);
              if ( !*(_QWORD *)(v17 + 8224) )
              {
LABEL_261:
                NtfsUpdateTieringInfo(v5);
                NtfsScanEntireBitmap(v5, v17, 10, 5);
                LfsFlushToLsn(*(_QWORD *)(v17 + 232), NtfsLargeMax);
                *(_QWORD *)(v17 + 336) = *(_QWORD *)(v17 + 296);
                v89 = *(_QWORD *)(v17 + 296) << *(_BYTE *)(v17 + 488);
                v90 = *(_QWORD *)(v17 + 192);
                v91 = *(_DWORD *)(v90 + 192);
                if ( (v91 & 0x20000) != 0 && *(_QWORD *)(v90 + 24) > v89 && *(_QWORD *)(v90 + 448) > v89 )
                {
                  if ( (v91 & 0x200) != 0 )
                    v17 = *(_QWORD *)v130;
                  *(_QWORD *)(*(_QWORD *)(v17 + 192) + 448LL) = v89;
                }
                *(_QWORD *)(*(_QWORD *)(v17 + 192) + 24LL) = v89;
                v92 = *(_QWORD *)(v17 + 192);
                v93 = *(_DWORD *)(v92 + 192);
                if ( (v93 & 0x20000) == 0 )
                  goto LABEL_290;
                v94 = *(_QWORD *)(v92 + 24);
                if ( *(_QWORD *)(v92 + 32) >= v94 )
                  goto LABEL_290;
                if ( v94 >= *(_QWORD *)(v92 + 448) )
                  v94 = *(_QWORD *)(v92 + 448);
                if ( v94 <= *(_QWORD *)(v92 + 40) )
                {
LABEL_290:
                  *(_QWORD *)(*(_QWORD *)(v17 + 192) + 32LL) = *(_QWORD *)(*(_QWORD *)(v17 + 192) + 24LL);
                  if ( (*(_DWORD *)(*(_QWORD *)(v17 + 192) + 192LL) & 0x200) != 0 )
                    v17 = *(_QWORD *)v130;
                  v100 = *(_QWORD *)(v17 + 192);
                  v101 = *(_DWORD *)(v100 + 192);
                  if ( (v101 & 0x20000) == 0 )
                    goto LABEL_312;
                  v102 = *(_QWORD *)(v100 + 448);
                  v103 = *(_QWORD *)(v100 + 32);
                  if ( v102 < v103 )
                  {
                    v104 = (*(_DWORD *)(v100 + 192) & 0x200) == 0;
                    goto LABEL_309;
                  }
                  if ( *(_QWORD *)(v100 + 40) > v103 )
                  {
                    if ( !*(_QWORD *)(*(_QWORD *)(v100 + 280) + 16LL) )
                    {
                      if ( (v101 & 0x200) == 0 )
                      {
LABEL_311:
                        *(_QWORD *)(*(_QWORD *)(v17 + 192) + 448LL) = *(_QWORD *)(*(_QWORD *)(v17 + 192) + 32LL);
                        goto LABEL_312;
                      }
                      v104 = v102 == v103;
LABEL_309:
                      if ( !v104 )
                        v17 = *(_QWORD *)v130;
                      goto LABEL_311;
                    }
                    if ( v103 == 0x7FFFFFFFFFFFFFFFLL )
                    {
                      if ( (v101 & 0x200) != 0 && v102 != 0x7FFFFFFFFFFFFFFFLL )
                        v17 = *(_QWORD *)v130;
                      v105 = *(_QWORD *)(v17 + 192);
                      v106 = *(_QWORD *)(v105 + 32);
                      goto LABEL_306;
                    }
                    if ( (__int64)((v103 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v102 )
                    {
                      if ( (v101 & 0x200) != 0 )
                        v17 = *(_QWORD *)v130;
                      v105 = *(_QWORD *)(v17 + 192);
                      v106 = (*(_QWORD *)(v105 + 32) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
LABEL_306:
                      *(_QWORD *)(v105 + 448) = v106;
                    }
                  }
LABEL_312:
                  *(_QWORD *)(*(_QWORD *)(v17 + 192) + 40LL) = *(_QWORD *)(*(_QWORD *)(v17 + 192) + 32LL);
                  SetFlagInterlocked((unsigned int *)(v17 + 4), 0x80u);
                  v108 = v136;
                  if ( !v3
                    || (*(_QWORD *)(v17 + 5448) = v107,
                        *(_QWORD *)(v17 + 5456) = 0LL,
                        *(_QWORD *)(v17 + 1480) = 0LL,
                        *v108 == 2) )
                  {
                    FsRtlNotifyVolumeEvent(*(PFILE_OBJECT *)(v157 + 48), 0xDu);
                  }
LABEL_321:
                  v109 = KeQueryUnbiasedInterruptTime();
                  v173 = v109;
                  NtfsTelemetryFillVcbVolumeState(v17);
                  v110 = NtfsTelemetryGuard(0x800u);
                  v111 = UnbiasedInterruptTime;
                  if ( v110 )
                    NtfsTelemetryVolumeSizeChange(
                      (unsigned int)v166,
                      v17,
                      v127,
                      (unsigned __int16)v133,
                      v109 - UnbiasedInterruptTime,
                      v123,
                      (__int64)&v170);
                  NtfsRepairGetVolumeId(v5, v17, 1, (__int64)P, v126);
                  if ( (v127 & 0x80000000) != 0 )
                  {
                    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000000) != 0 )
                    {
                      if ( v173 && v172 )
                        v140 = 1000 * (v173 - v172) / NtfsPerformanceFrequency.QuadPart;
                      else
                        v140 = 0LL;
                      if ( v172 && v171 )
                        v143 = 1000 * (v172 - v171) / NtfsPerformanceFrequency.QuadPart;
                      else
                        v143 = 0LL;
                      if ( v171 && v170 )
                        v142 = 1000 * (v171 - v170) / NtfsPerformanceFrequency.QuadPart;
                      else
                        v142 = 0LL;
                      if ( v109 && v111 )
                        UnbiasedInterruptTime = 1000 * (v109 - v111) / NtfsPerformanceFrequency.QuadPart;
                      else
                        UnbiasedInterruptTime = 0LL;
                      if ( v3 )
                        v133 = *(unsigned __int16 *)v108;
                      else
                        v133 = 0;
                      v114 = *(_DWORD *)(v17 + 6740);
                      v115 = *(unsigned __int16 *)(v17 + 6808) >> 1;
                      if ( (unsigned int)(v114 - 1) > 0x12 )
                        LOBYTE(v114) = 0;
                      v116 = (__int64)(v150 * *(unsigned int *)(*(_QWORD *)v130 + 364LL));
                      v124 = v115;
                      v17 = *(_QWORD *)v130;
                      McTemplateK0jqzr1xxjqzr6qzr8qzr10qzr12qqzr15hhxxxxhqd_EtwWriteTransfer(
                        v135,
                        (__int64)(v116 + (*((_QWORD *)&v116 + 1) & 0xFFFFFLL)) >> 20,
                        LOWORD(P[0]) >> 1,
                        *(_QWORD *)v130 + 7904LL,
                        LOWORD(P[0]) >> 1,
                        (__int64)P[1],
                        (__int64)(v116 + (*((_QWORD *)&v116 + 1) & 0xFFFFFLL)) >> 20,
                        v154 / 0x100000,
                        *(_QWORD *)v130 + 7888LL,
                        *(unsigned __int16 *)(*(_QWORD *)v130 + 6744LL) >> 1,
                        *(_QWORD *)(*(_QWORD *)v130 + 6752LL),
                        *(unsigned __int16 *)(*(_QWORD *)v130 + 6760LL) >> 1,
                        *(_QWORD *)(*(_QWORD *)v130 + 6768LL),
                        *(unsigned __int16 *)(*(_QWORD *)v130 + 6776LL) >> 1,
                        *(_QWORD *)(*(_QWORD *)v130 + 6784LL),
                        *(unsigned __int16 *)(*(_QWORD *)v130 + 6792LL) >> 1,
                        *(_QWORD *)(*(_QWORD *)v130 + 6800LL),
                        v114,
                        v124,
                        *(_QWORD *)(*(_QWORD *)v130 + 6816LL),
                        a3 != 0,
                        v133,
                        UnbiasedInterruptTime,
                        v142,
                        v143,
                        v140,
                        v135,
                        v127,
                        v127);
                      goto LABEL_370;
                    }
                  }
                  else if ( (Microsoft_Windows_NtfsEnableBits & 0x20) != 0 )
                  {
                    if ( v173 && v172 )
                      v140 = 1000 * (v173 - v172) / NtfsPerformanceFrequency.QuadPart;
                    else
                      v140 = 0LL;
                    if ( v172 && v171 )
                      v143 = 1000 * (v172 - v171) / NtfsPerformanceFrequency.QuadPart;
                    else
                      v143 = 0LL;
                    if ( v171 && v170 )
                      v142 = 1000 * (v171 - v170) / NtfsPerformanceFrequency.QuadPart;
                    else
                      v142 = 0LL;
                    if ( v109 && v111 )
                      UnbiasedInterruptTime = 1000 * (v109 - v111) / NtfsPerformanceFrequency.QuadPart;
                    else
                      UnbiasedInterruptTime = 0LL;
                    if ( v3 )
                      v133 = *(unsigned __int16 *)v108;
                    else
                      v133 = 0;
                    v112 = *(_DWORD *)(v17 + 6740);
                    if ( (unsigned int)(v112 - 1) > 0x12 )
                      LOBYTE(v112) = 0;
                    v113 = (__int64)(v150 * *(unsigned int *)(v17 + 364));
                    McTemplateK0jqzr1xxjqzr6qzr8qzr10qzr12qqzr15hhxxxx_EtwWriteTransfer(
                      *(_QWORD *)(v17 + 6816),
                      (__int64)(v113 + (*((_QWORD *)&v113 + 1) & 0xFFFFFLL)) >> 20,
                      LOWORD(P[0]) >> 1,
                      v17 + 7904,
                      LOWORD(P[0]) >> 1,
                      (__int64)P[1],
                      (__int64)(v113 + (*((_QWORD *)&v113 + 1) & 0xFFFFFLL)) >> 20,
                      v154 / 0x100000,
                      v17 + 7888,
                      *(unsigned __int16 *)(v17 + 6744) >> 1,
                      *(_QWORD *)(v17 + 6752),
                      *(unsigned __int16 *)(v17 + 6760) >> 1,
                      *(_QWORD *)(v17 + 6768),
                      *(unsigned __int16 *)(v17 + 6776) >> 1,
                      *(_QWORD *)(v17 + 6784),
                      *(unsigned __int16 *)(v17 + 6792) >> 1,
                      *(_QWORD *)(v17 + 6800),
                      v112,
                      *(unsigned __int16 *)(v17 + 6808) >> 1,
                      *(_QWORD *)(v17 + 6816),
                      v3 != 0,
                      v133,
                      UnbiasedInterruptTime,
                      v142,
                      v143,
                      v140);
LABEL_370:
                    v5 = v151;
                  }
                  if ( v126[0] )
                    ExFreePoolWithTag(P[1], 0);
                  if ( BitMapBuffer )
                    ExFreePoolWithTag(BitMapBuffer, 0);
                  if ( v158 )
                    ExFreePoolWithTag(v158, 0);
                  if ( v131 )
                  {
                    v117 = *(_QWORD *)(v17 + 72);
                    if ( *(_WORD *)v117 != 1794 )
                      v117 = *(_QWORD *)(v117 + 176);
                    ExReleaseResourceLite(*(PERESOURCE *)(v117 + 112));
                  }
                  if ( v125 )
                    NtfsReleaseFcbEx(v5, v138[7].FileSize.QuadPart, 0);
                  if ( v132 )
                  {
                    NtfsReleaseFcbEx(v5, *(_QWORD *)(*(_QWORD *)(v17 + 48) + 176LL), 0);
                    NtfsReleaseFcbEx(v5, *(_QWORD *)(*(_QWORD *)(v17 + 192) + 176LL), 0);
                  }
                  NtfsReleaseVcb(v5, v17);
                  NtfsCleanupAttributeContext(v118, v165);
                  v18 = v127;
                  if ( NtfsStatusDebugFlags
                    && v127
                    && v127 != 294
                    && v127 - 298 > 1
                    && v127 < 0xFFFFFFED
                    && v127 != -1073741802
                    && v127 + 2147483643 > 1
                    && v127 != -1073741807
                    && v127 != 259
                    && v127 != -1073741608 )
                  {
                    NtfsStatusTraceAndDebugInternal(v5, v127, 0x126071u);
                  }
                  LOBYTE(v119) = v152 != 0LL;
                  NtfsExtendedCompleteRequestInternal(v5, v152, v18, v119, (v18 & 0x80000000) == 0);
                  return v18;
                }
                if ( (v93 & 0x200) != 0 )
                  v17 = *(_QWORD *)v130;
                v95 = *(_QWORD *)(v17 + 192);
                v96 = *(_DWORD *)(v95 + 192);
                if ( (v96 & 0x20000) != 0 )
                {
                  v97 = *(_QWORD *)(v95 + 448);
                  if ( v97 < v94 )
                  {
                    v98 = (*(_DWORD *)(v95 + 192) & 0x200) == 0;
                    goto LABEL_286;
                  }
                  if ( *(_QWORD *)(v95 + 40) > v94 )
                  {
                    if ( *(_QWORD *)(*(_QWORD *)(v95 + 280) + 16LL) && v94 != 0x7FFFFFFFFFFFFFFFLL )
                    {
                      v99 = (v94 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                      if ( v99 < v97 )
                      {
                        if ( (v96 & 0x200) != 0 )
                          v17 = *(_QWORD *)v130;
                        *(_QWORD *)(*(_QWORD *)(v17 + 192) + 448LL) = v99;
                      }
                      goto LABEL_289;
                    }
                    if ( (v96 & 0x200) == 0 )
                      goto LABEL_288;
                    v98 = v97 == v94;
LABEL_286:
                    if ( !v98 )
                      v17 = *(_QWORD *)v130;
LABEL_288:
                    *(_QWORD *)(*(_QWORD *)(v17 + 192) + 448LL) = v94;
                  }
                }
LABEL_289:
                *(_QWORD *)(*(_QWORD *)(v17 + 192) + 40LL) = v94;
                goto LABEL_290;
              }
              v72 = (_RTL_BITMAP *)(v17 + 8216);
              v73 = *(_DWORD *)(v17 + 8216);
              v74 = 0;
              v75 = 0;
              v159 = 0;
              if ( _bittest64(*(const signed __int64 **)(v17 + 8224), v73 - 1) && v73 > 1 )
              {
                RtlClearBit((PRTL_BITMAP)(v17 + 8216), v73 - 1);
                *(_QWORD *)(v17 + 288) -= (__int64)(*(_QWORD *)(v17 + 8272) + *(unsigned int *)(v17 + 480)) >> *(_BYTE *)(v17 + 488);
                v75 = v72->SizeOfBitMap - 1;
                v159 = v75;
              }
              if ( BitMapBuffer )
              {
                if ( v73 > StartingIndex )
                  *(_QWORD *)(v17 + 288) -= *(_DWORD *)(v17 + 8240)
                                          * RtlNumberOfSetBitsInRange(
                                              (PRTL_BITMAP)(v17 + 8216),
                                              StartingIndex,
                                              v73 - StartingIndex);
                v74 = 0;
              }
              if ( StartingIndex <= 1 )
              {
                *(_QWORD *)(v17 + 8272) = 0LL;
                *(_QWORD *)(v17 + 288) = *(_QWORD *)(v17 + 296);
                *(_QWORD *)(v17 + 8264) = *(_QWORD *)(v17 + 296) << *(_BYTE *)(v17 + 488);
              }
              else
              {
                v76 = *(_QWORD *)(v17 + 8264);
                if ( v76 != *(_QWORD *)(v17 + 8256) )
                {
                  v77 = *(_QWORD *)(v17 + 288) - ((v76 + *(unsigned int *)(v17 + 480)) >> *(_BYTE *)(v17 + 488));
                  *(_QWORD *)(v17 + 288) = v77;
                  *(_QWORD *)(v17 + 288) = v77
                                         + ((__int64)(*(_QWORD *)(v17 + 8256) + *(unsigned int *)(v17 + 480)) >> *(_BYTE *)(v17 + 488));
                  v76 = *(_QWORD *)(v17 + 8256);
                  *(_QWORD *)(v17 + 8264) = v76;
                }
                *(_QWORD *)(v17 + 8272) = (unsigned __int64)((v6 << *(_BYTE *)(v17 + 488)) - v76)
                                        % *(_QWORD *)(v17 + 8232);
              }
              if ( BitMapBuffer )
              {
                *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
                LODWORD(BitMapHeader.Buffer) = 0;
                v78 = StartingIndex;
                RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, StartingIndex);
                if ( v73 < v78 )
                  v78 = v73;
                RtlExtractBitMap((PRTL_BITMAP)(v17 + 8216), &BitMapHeader, 0, v78);
                ExFreePoolWithTag(*(PVOID *)(v17 + 8224), 0);
                *v72 = BitMapHeader;
                v74 = 0;
                BitMapBuffer = 0LL;
              }
              v79 = StartingIndex - 1;
              if ( v75 )
              {
                if ( v75 < v79 )
                {
                  RtlSetBit((PRTL_BITMAP)(v17 + 8216), v75);
                  v80 = *(unsigned int *)(v17 + 8240);
LABEL_243:
                  v81 = *(_QWORD *)(v17 + 288) + v80;
                  goto LABEL_249;
                }
                if ( v75 == v79 )
                {
                  RtlSetBit((PRTL_BITMAP)(v17 + 8216), v75);
                  v80 = (__int64)(*(_QWORD *)(v17 + 8272) + *(unsigned int *)(v17 + 480)) >> *(_BYTE *)(v17 + 488);
                  goto LABEL_243;
                }
              }
              if ( !_bittest64(*(const signed __int64 **)(v17 + 8224), v79) || StartingIndex <= 1 )
                goto LABEL_250;
              v82 = *(_QWORD *)(v17 + 288) - *(unsigned int *)(v17 + 8240);
              *(_QWORD *)(v17 + 288) = v82;
              v81 = v82 + ((__int64)(*(_QWORD *)(v17 + 8272) + *(unsigned int *)(v17 + 480)) >> *(_BYTE *)(v17 + 488));
LABEL_249:
              *(_QWORD *)(v17 + 288) = v81;
LABEL_250:
              if ( v149 )
              {
                v83 = *(_QWORD *)v148 << *(_BYTE *)(v17 + 488);
                v84 = *(_QWORD *)(v17 + 8264);
                if ( v83 < v84 )
                  v85 = 0;
                else
                  v85 = (*(_QWORD *)(v17 + 8264) != 0LL) + (unsigned int)((v83 - v84) / *(_QWORD *)(v17 + 8232));
                v86 = (v149 + *(_QWORD *)v148 - 1LL) << *(_BYTE *)(v17 + 488);
                if ( v86 >= v84 )
                  v74 = (v84 != 0) + (unsigned int)((v86 - v84) / *(_QWORD *)(v17 + 8232));
                v87 = *(_QWORD *)(v17 + 288)
                    + *(_DWORD *)(v17 + 8240)
                    * RtlNumberOfClearBitsInRange((PRTL_BITMAP)(v17 + 8216), v85, v74 - v85 + 1);
                *(_QWORD *)(v17 + 288) = v87;
                if ( v74 == v79 && !_bittest64(*(const signed __int64 **)(v17 + 8224), v74) )
                {
                  v88 = v87 - *(unsigned int *)(v17 + 8240);
                  *(_QWORD *)(v17 + 288) = v88;
                  *(_QWORD *)(v17 + 288) = v88
                                         + *(_QWORD *)(v17 + 8272) / (unsigned __int64)*(unsigned int *)(v17 + 356);
                }
                RtlSetBits((PRTL_BITMAP)(v17 + 8216), v85, v74 - v85 + 1);
              }
              v3 = a3;
              goto LABEL_261;
            }
            if ( (*v50 & 0x200) != 0 )
            {
              v38 = *(_QWORD *)v141;
              v6 = *(_QWORD *)&BitMapHeader.SizeOfBitMap;
              v43 = v145;
            }
            v57 = *v50;
            if ( (*v50 & 0x20000) != 0 )
            {
              v58 = *v56;
              if ( *v56 < v42 )
              {
                v59 = (*v50 & 0x200) == 0;
                goto LABEL_203;
              }
              if ( *v55 > v42 )
              {
                if ( *(_QWORD *)(*(_QWORD *)v54 + 16LL) && v42 != 0x7FFFFFFFFFFFFFFFLL )
                {
                  v61 = (v42 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v61 < v58 )
                  {
                    if ( (v57 & 0x200) != 0 )
                    {
                      v38 = *(_QWORD *)v141;
                      v6 = *(_QWORD *)&BitMapHeader.SizeOfBitMap;
                      v43 = v145;
                    }
                    *v56 = v61;
                  }
                  goto LABEL_206;
                }
                if ( (v57 & 0x200) == 0 )
                  goto LABEL_205;
                v59 = v58 == v42;
LABEL_203:
                if ( !v59 )
                {
                  v38 = *(_QWORD *)v141;
                  v6 = *(_QWORD *)&BitMapHeader.SizeOfBitMap;
                  v43 = v145;
                }
LABEL_205:
                *v56 = v42;
              }
            }
LABEL_206:
            *v55 = v42;
            goto LABEL_207;
          }
        }
        else
        {
          if ( (v51 & 0x200) != 0 )
          {
            v38 = *(_QWORD *)v141;
            v6 = *(_QWORD *)&BitMapHeader.SizeOfBitMap;
            v43 = v145;
          }
          *v52 = v43;
        }
      }
      v54 = v142;
      goto LABEL_172;
    }
    NtfsAddSparseAllocation(v5, 0LL, (__int64)v28, QuadPart, v30 - QuadPart);
    LowPart = v28[8].AllocationSize.LowPart;
    if ( (LowPart & 0x20000) == 0 || v28[1].FileSize.QuadPart >= v30 )
      goto LABEL_131;
    ValidDataLength = v28[18].ValidDataLength;
    if ( v30 < ValidDataLength.QuadPart )
      ValidDataLength.QuadPart = v30;
    if ( ValidDataLength.QuadPart <= v28[1].ValidDataLength.QuadPart )
    {
LABEL_131:
      v37 = (__int64)v138;
      v138[1].FileSize.QuadPart = v30;
      NtfsWriteFileSizes(v5, v37, 0LL, 0, 1, 1);
      v3 = a3;
      goto LABEL_133;
    }
    if ( (LowPart & 0x200) != 0 )
      v6 = *(_QWORD *)&BitMapHeader.SizeOfBitMap;
    v34 = v138[8].AllocationSize.LowPart;
    if ( (v34 & 0x20000) != 0 )
    {
      v35 = v138[18].ValidDataLength.QuadPart;
      if ( v35 < ValidDataLength.QuadPart )
      {
        if ( (v34 & 0x200) == 0 )
        {
LABEL_129:
          v138[18].ValidDataLength = ValidDataLength;
          goto LABEL_130;
        }
LABEL_128:
        v6 = *(_QWORD *)&BitMapHeader.SizeOfBitMap;
        goto LABEL_129;
      }
      if ( v138[1].ValidDataLength.QuadPart > ValidDataLength.QuadPart )
      {
        if ( *(_QWORD *)(v138[11].ValidDataLength.QuadPart + 16) )
        {
          if ( ValidDataLength.QuadPart == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v34 & 0x200) != 0 && v35 != 0x7FFFFFFFFFFFFFFFLL )
              v6 = *(_QWORD *)&BitMapHeader.SizeOfBitMap;
            v138[18].ValidDataLength.QuadPart = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v36 = (ValidDataLength.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v36 < v35 )
            {
              if ( (v34 & 0x200) != 0 )
                v6 = *(_QWORD *)&BitMapHeader.SizeOfBitMap;
              v138[18].ValidDataLength.QuadPart = v36;
            }
          }
          goto LABEL_130;
        }
        if ( (v34 & 0x200) == 0 || v35 == ValidDataLength.QuadPart )
          goto LABEL_129;
        goto LABEL_128;
      }
    }
LABEL_130:
    v138[1].ValidDataLength = ValidDataLength;
    v17 = *(_QWORD *)v130;
    goto LABEL_131;
  }
  v18 = -1073741662;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(v5, 0xC00000A2, 0x125AAFu);
  LOBYTE(v16) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal(v5, a2, -1073741662, v16, 0);
  if ( !NtfsStatusDebugFlags )
    return v18;
  v19 = 1202864;
LABEL_414:
  NtfsStatusTraceAndDebugInternal(0LL, v18, v19);
  return v18;
}
