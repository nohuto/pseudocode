/*
 * XREFs of NtfsShuffleFile @ 0x1C023B868
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsSetBothCacheSizes @ 0x1C00059FC (NtfsSetBothCacheSizes.c)
 *     NtfsRemoveNtfsMcbEntry @ 0x1C0005AEC (NtfsRemoveNtfsMcbEntry.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0005C28 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C001A0E0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C001DDB0 (NtfsAddNtfsMcbEntry.c)
 *     McTemplateU0ppwwpidd_EtwWriteTransfer @ 0x1C0037B04 (McTemplateU0ppwwpidd_EtwWriteTransfer.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0ppwwpipdwdd_EtwWriteTransfer @ 0x1C004A730 (McTemplateU0ppwwpipdwdd_EtwWriteTransfer.c)
 *     McTemplateU0pdpwwpiwd_EtwWriteTransfer @ 0x1C0051A30 (McTemplateU0pdpwwpiwd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwdpiwd_EtwWriteTransfer @ 0x1C0052338 (McTemplateU0ppwwdpiwd_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteAllocation @ 0x1C00CFBD4 (NtfsDeleteAllocation.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00CFFA8 (NtfsDeleteAllocationInternal.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00EFAF0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00F7760 (NtfsCommitCurrentTransaction.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C011DAB8 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     NtfsConvertToNonresident @ 0x1C0134948 (NtfsConvertToNonresident.c)
 *     NtfsWriteFileSizes @ 0x1C013AEB0 (NtfsWriteFileSizes.c)
 *     NtfsAddAllocation @ 0x1C0142A6C (NtfsAddAllocation.c)
 *     NtfsPreloadAllocationInternal @ 0x1C01432D8 (NtfsPreloadAllocationInternal.c)
 *     NtfsAddAttributeAllocation @ 0x1C0143568 (NtfsAddAttributeAllocation.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0149D50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsCacheCoherencyFlush @ 0x1C0159E70 (NtfsCacheCoherencyFlush.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsFixupQuota @ 0x1C0249D4C (NtfsFixupQuota.c)
 */

__int64 __fastcall NtfsShuffleFile(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  LONGLONG v4; // rbx
  __int64 v5; // r9
  int v6; // r12d
  int v7; // r8d
  unsigned __int16 *v8; // r14
  __int64 v9; // rdi
  unsigned __int16 v10; // dx
  unsigned int v12; // ebx
  unsigned int v13; // r8d
  __int64 v14; // r13
  __int64 v15; // r8
  __int64 v16; // rbx
  __int64 v17; // rax
  LONGLONG v18; // rdx
  int v19; // ecx
  __int64 v20; // rcx
  int v21; // esi
  __int64 v22; // rsi
  __int64 v23; // rdi
  unsigned int v24; // eax
  unsigned int v25; // r8d
  __int64 v26; // rbx
  __int64 v27; // rdi
  unsigned int i; // eax
  __int64 v29; // rcx
  __int64 v30; // rdi
  unsigned int j; // eax
  __int64 v32; // rcx
  int v33; // r12d
  __int64 v34; // r14
  unsigned int v35; // eax
  __int64 v36; // rdi
  LONGLONG v37; // rsi
  __int64 v38; // rbx
  unsigned int v39; // eax
  LONGLONG v40; // rax
  LONGLONG v41; // r12
  __int64 v42; // rdx
  int v43; // eax
  unsigned int v44; // eax
  __int64 v45; // r9
  __int64 v46; // rcx
  __int64 v47; // r14
  __int64 v48; // rax
  char v49; // cl
  __int64 v50; // rsi
  __int64 v51; // r13
  __int64 v52; // r12
  __int64 v53; // rdi
  __int64 v54; // r9
  unsigned int v55; // r8d
  LONGLONG *v56; // r11
  LONGLONG v57; // rcx
  LONGLONG v58; // r10
  int *v59; // r14
  int v60; // edx
  LONGLONG *v61; // r8
  LONGLONG v62; // r9
  bool v63; // zf
  signed __int64 v64; // r10
  LONGLONG *v65; // r12
  __int64 v66; // r9
  LONGLONG v67; // rcx
  int v68; // edx
  signed __int64 *v69; // r8
  signed __int64 v70; // r10
  bool v71; // zf
  signed __int64 v72; // r9
  struct _CC_FILE_SIZES *v73; // r12
  LARGE_INTEGER v74; // rcx
  LARGE_INTEGER *v75; // r8
  __int64 v76; // r9
  __int64 v77; // rsi
  LONGLONG v78; // rax
  LONGLONG v79; // r8
  __int64 v80; // rdi
  __int64 v81; // rsi
  __int64 v82; // rax
  _QWORD *v83; // r12
  signed __int64 v84; // rax
  __int64 v85; // r10
  signed __int64 v86; // rcx
  int *v87; // r11
  int v88; // edx
  signed __int64 *v89; // r8
  signed __int64 *v90; // r14
  signed __int64 v91; // r9
  bool v92; // zf
  signed __int64 v93; // r10
  signed __int64 *v94; // r14
  signed __int64 v95; // rcx
  int v96; // edx
  signed __int64 *v97; // r8
  signed __int64 v98; // r10
  bool v99; // zf
  signed __int64 v100; // r9
  _QWORD *v101; // rsi
  __int64 v102; // r9
  unsigned int v103; // eax
  __int64 v104; // rdi
  __int64 v105; // r9
  PLONGLONG v106; // [rsp+98h] [rbp-1D8h]
  __int64 v107; // [rsp+A8h] [rbp-1C8h]
  size_t v108; // [rsp+B8h] [rbp-1B8h]
  unsigned int v109; // [rsp+D0h] [rbp-1A0h]
  char v110; // [rsp+F8h] [rbp-178h]
  char v111; // [rsp+F9h] [rbp-177h]
  char v112; // [rsp+FAh] [rbp-176h]
  int v113[2]; // [rsp+100h] [rbp-170h] BYREF
  signed int v114; // [rsp+108h] [rbp-168h]
  char v115; // [rsp+10Ch] [rbp-164h]
  char v116; // [rsp+10Dh] [rbp-163h]
  __int64 v117; // [rsp+110h] [rbp-160h] BYREF
  int v118[2]; // [rsp+118h] [rbp-158h] BYREF
  LONGLONG v119; // [rsp+120h] [rbp-150h] BYREF
  LONGLONG v120; // [rsp+128h] [rbp-148h] BYREF
  int v121[2]; // [rsp+130h] [rbp-140h] BYREF
  PSECTION_OBJECT_POINTERS *v122; // [rsp+138h] [rbp-138h]
  int v123[2]; // [rsp+140h] [rbp-130h] BYREF
  LONGLONG v124; // [rsp+148h] [rbp-128h] BYREF
  LARGE_INTEGER NewFileSize; // [rsp+150h] [rbp-120h] BYREF
  unsigned int v126; // [rsp+158h] [rbp-118h]
  unsigned int v127; // [rsp+15Ch] [rbp-114h]
  LONGLONG v128; // [rsp+160h] [rbp-110h]
  __int64 v129[2]; // [rsp+168h] [rbp-108h] BYREF
  __int128 v130; // [rsp+178h] [rbp-F8h] BYREF
  __int128 v131; // [rsp+188h] [rbp-E8h]
  __int128 v132; // [rsp+198h] [rbp-D8h]
  int v133[24]; // [rsp+1A8h] [rbp-C8h] BYREF
  __int128 v134; // [rsp+208h] [rbp-68h]
  __int128 v135; // [rsp+218h] [rbp-58h]
  __int128 v136; // [rsp+228h] [rbp-48h]
  char v138; // [rsp+288h] [rbp+18h]
  LONGLONG v139; // [rsp+288h] [rbp+18h]
  __int64 v140; // [rsp+290h] [rbp+20h]
  unsigned __int16 *v141; // [rsp+290h] [rbp+20h]

  v2 = a2;
  memset(v133, 0, 0x58uLL);
  v117 = 0LL;
  *(_QWORD *)v118 = 0LL;
  *(_QWORD *)v113 = 0LL;
  *(_QWORD *)&v130 = 0LL;
  NewFileSize.QuadPart = 0LL;
  *(_QWORD *)v121 = 0LL;
  v129[0] = 0LL;
  v119 = 0LL;
  *(_QWORD *)v123 = 0LL;
  v116 = 0;
  v111 = 0;
  v112 = 0;
  v110 = 0;
  v115 = 0;
  *(_DWORD *)(a1 + 12) |= 0x401u;
  v4 = *(_QWORD *)(v2 + 184);
  v124 = v4;
  v122 = *(PSECTION_OBJECT_POINTERS **)(v4 + 48);
  v6 = NtfsDecodeFileObject(a1, (__int64)v122, (__int64)&v117, v118, (__int64)v113, (__int64)&v130, 1);
  v7 = *(char *)(v2 + 64);
  if ( *(_BYTE *)(v2 + 64) )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
    {
      v8 = (unsigned __int16 *)(v130 + 16);
      if ( !(_QWORD)v130 )
        v8 = 0LL;
      v9 = *(_QWORD *)(v117 + 248);
      v10 = *(_WORD *)(v9 + 6);
      if ( v10 > 0x40u || (v10 & 1) != 0 )
        v10 = 0;
      v109 = *v8 >> 1;
      LODWORD(v107) = v10 >> 1;
      LODWORD(v106) = *(unsigned __int16 *)(v117 + 7936) >> 1;
      McTemplateU0ppwwdpiwd_EtwWriteTransfer(
        v109,
        &fsctrl_c41625,
        KeGetCurrentThread(),
        v117,
        v106,
        *(_QWORD *)(v117 + 7944),
        v107,
        v9 + 32,
        v6,
        *(_QWORD *)(*(_QWORD *)v113 + 176LL),
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v113 + 176LL) + 8LL),
        v109,
        *((_QWORD *)v8 + 1),
        v7);
      v2 = a2;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x12A2A9u);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x12A2BBu);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741790, v5, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x12A2BCu);
    return 3221225506LL;
  }
  if ( *(_DWORD *)(v4 + 16) < 0x18u )
  {
    v12 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x12A2C6u);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741789, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v12;
    v13 = 1221319;
    goto LABEL_22;
  }
  v14 = *(_QWORD *)(v2 + 24);
  v15 = *(_QWORD *)(v14 + 8);
  v140 = v15;
  if ( !v15 )
  {
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, 0, v5, 1);
    return 0LL;
  }
  v16 = v117;
  if ( (*(_DWORD *)(v117 + 4) & 0x2000000) != 0 )
  {
    v12 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x12A2DCu);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741662, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v12;
    v13 = 1221341;
LABEL_22:
    NtfsStatusTraceAndDebugInternal(0LL, v12, v13);
    return v12;
  }
  if ( v15 <= 0 )
  {
    v138 = 0;
    v15 = -v15;
    v140 = v15;
  }
  else
  {
    v138 = 1;
  }
  v17 = *(_QWORD *)v14;
  v18 = *(_QWORD *)v14 + v15;
  v120 = v18;
  if ( v17 < 0
    || (v19 = *(_DWORD *)(v117 + 480), (v19 & (unsigned int)v17) != 0)
    || (v19 & (unsigned int)v15) != 0
    || v18 < 0
    || v18 <= v17
    || v18 > *(_QWORD *)(v117 + 7840) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12A2F1u);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v5, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x12A2F2u);
    return 3221225485LL;
  }
  if ( v138 && (*(_DWORD *)(v14 + 16) & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 0x12A30Cu);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741637, v5, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 0x12A30Du);
    return 3221225659LL;
  }
  NtfsAcquireSharedVcb(a1, v117, 1);
  v116 = 1;
  v21 = *(_DWORD *)(v16 + 4);
  if ( (v21 & 0x8000823) != 1 )
  {
    if ( (v21 & 0x20) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0x12A319u);
      v114 = -1073741431;
      goto LABEL_52;
    }
    if ( (v21 & 2) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x12A337u);
      v114 = -1073741202;
      goto LABEL_52;
    }
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
    {
      if ( (_QWORD)v130 )
        v141 = (unsigned __int16 *)(v130 + 16);
      else
        v141 = 0LL;
      v23 = *(_QWORD *)(v117 + 248);
      v24 = *(unsigned __int16 *)(v23 + 6);
      if ( v24 > 0x40 || (v24 & 1) != 0 )
        LOWORD(v24) = 0;
      *(_QWORD *)&v130 = (unsigned __int16)v24;
      *((_QWORD *)&v130 + 1) = v23 + 32;
      v134 = v130;
      McTemplateU0pdpwwpiwd_EtwWriteTransfer(
        *v141 >> 1,
        &fsctrl_c41759,
        (__int64)KeGetCurrentThread(),
        v6,
        v117,
        *(_WORD *)(v117 + 7936) >> 1,
        *(_QWORD *)(v117 + 7944),
        (unsigned __int16)v24 >> 1,
        v23 + 32,
        *(_QWORD *)(*(_QWORD *)v113 + 176LL),
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v113 + 176LL) + 8LL),
        *v141 >> 1,
        *((_QWORD *)v141 + 1),
        v21);
    }
    if ( !NtfsStatusDebugFlags )
    {
LABEL_66:
      v114 = -1073741790;
      goto LABEL_52;
    }
    v25 = 1221423;
LABEL_65:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v25);
    goto LABEL_66;
  }
  v26 = *(_QWORD *)v113;
  if ( *(_QWORD *)(*(_QWORD *)v113 + 16LL) )
  {
    v27 = *(_QWORD *)v118;
    v22 = 2LL;
    if ( NtfsAcquirePagingResourceExclusive(a1, *(__int64 *)v118, 1u) )
    {
      v126 = 0;
      for ( i = 0; ; ++i )
      {
        v126 = i;
        if ( i >= 2 )
          break;
        v29 = *(_QWORD *)(a1 + 8LL * i + 40);
        if ( !v29 || v29 == v27 )
        {
          *(_QWORD *)(a1 + 8LL * i + 40) = v27;
          break;
        }
      }
    }
    v111 = 1;
  }
  else
  {
    v22 = 2LL;
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v26, 0);
  v112 = 1;
  if ( !v111 && *(_QWORD *)(v26 + 16) )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v26 + 176), 0);
    v30 = *(_QWORD *)v118;
    if ( NtfsAcquirePagingResourceExclusive(a1, *(__int64 *)v118, 1u) )
    {
      v127 = 0;
      for ( j = 0; ; ++j )
      {
        v127 = j;
        if ( j >= 2 )
          break;
        v32 = *(_QWORD *)(a1 + 8LL * j + 40);
        if ( !v32 || v32 == v30 )
        {
          *(_QWORD *)(a1 + 8LL * j + 40) = v30;
          break;
        }
      }
    }
    v111 = 1;
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v26, 0);
    v112 = 1;
  }
  v33 = *(_DWORD *)(v26 + 496);
  if ( (v33 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x12A358u);
    v114 = -1073741533;
    goto LABEL_300;
  }
  v20 = 0LL;
  if ( (v33 & 2) != 0 && (_QWORD)v130 )
  {
    v20 = *(unsigned int *)(v130 + 4);
    if ( (v20 & 0x8000000) == 0 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
      {
        v34 = *(_QWORD *)(v117 + 248);
        v35 = *(unsigned __int16 *)(v34 + 6);
        if ( v35 > 0x40 || (v35 & 1) != 0 )
          LOWORD(v35) = 0;
        *(_QWORD *)&v131 = (unsigned __int16)v35;
        *((_QWORD *)&v131 + 1) = v34 + 32;
        v135 = v131;
        McTemplateU0ppwwpipdwdd_EtwWriteTransfer(
          *(unsigned __int16 *)(*(_QWORD *)v113 + 256LL) >> 1,
          &fsctrl_c41824,
          KeGetCurrentThread());
        v22 = 2LL;
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x12A372u);
      v114 = -1073741790;
      goto LABEL_300;
    }
    v20 = 0LL;
  }
  v36 = *(_QWORD *)v118;
  if ( (*(_DWORD *)(*(_QWORD *)v118 + 4LL) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, 1, 0, *(__int64 *)v118, 0LL, 0LL);
    v20 = *(unsigned int *)(*(_QWORD *)(v36 + 96) + 4488LL);
    if ( (v20 & 0x10) != 0 )
      NtfsFixupQuota(a1, v36);
  }
  if ( *(_DWORD *)(v26 + 248) != 128 || (v20 = *(unsigned int *)(*(_QWORD *)(v26 + 176) + 4LL), (v20 & 1) != 0) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x12A38Fu);
    goto LABEL_299;
  }
  v37 = v124;
  if ( (*(_DWORD *)(*(_QWORD *)v118 + 176LL) & 1) != 0 )
  {
    v20 = *(unsigned __int8 *)(v124 + 2);
    if ( (v20 & 0x40) == 0 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
      {
        v38 = *(_QWORD *)(v117 + 248);
        v39 = *(unsigned __int16 *)(v38 + 6);
        if ( v39 > 0x40 || (v39 & 1) != 0 )
          v39 = 0;
        LODWORD(v122) = v39;
        *(_QWORD *)&v132 = (unsigned __int16)v39;
        *((_QWORD *)&v132 + 1) = v38 + 32;
        v136 = v132;
        McTemplateU0ppwwpidd_EtwWriteTransfer(*(_QWORD *)(*(_QWORD *)v118 + 8LL), &fsctrl_c41877, KeGetCurrentThread());
      }
      if ( !NtfsStatusDebugFlags )
        goto LABEL_66;
      v25 = 1221540;
      goto LABEL_65;
    }
  }
  if ( (*(_DWORD *)(v26 + 192) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, v26, 0LL);
  v40 = *(_QWORD *)(v26 + 32);
  if ( *(_QWORD *)(v26 + 40) != v40
    || *(_QWORD *)v14 >= v40
    || (v41 = v120, !v138) && v120 >= v40
    || *(_WORD *)(v26 + 256)
    || (v20 = *(_QWORD *)(v26 + 568)) != 0 && FsRtlAreThereCurrentOrInProgressFileLocks((PFILE_LOCK)v20)
    || *(_QWORD *)(v26 + 512)
    || FsRtlCurrentOplock((POPLOCK)(v26 + 88))
    || (v20 = 49407LL, (*(_WORD *)(v26 + 444) & 0xC0FF) != 0)
    || (v20 = *(unsigned int *)(v117 + 4488), (v20 & 0x70) != 0)
    && (*(_DWORD *)(v26 + 496) & 0x80u) != 0
    && *(_QWORD *)(*(_QWORD *)v118 + 120LL) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 0x12A3C7u);
    v114 = -1073741637;
    goto LABEL_52;
  }
  v42 = *(_QWORD *)(v26 + 32) + *(_QWORD *)(v14 + 8);
  NewFileSize.QuadPart = v42;
  if ( v138 && (v42 > *(_QWORD *)(v117 + 7840) || v42 <= 0) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x12A3D3u);
    v22 = 2LL;
LABEL_299:
    v114 = -1073741811;
    goto LABEL_300;
  }
  v43 = *(_DWORD *)(v37 - 64);
  if ( v43 == -1 )
  {
    *(_DWORD *)(v37 - 64) = 0;
    v43 = 0;
  }
  v44 = v43 + 1;
  *(_DWORD *)(v37 - 64) = v44;
  if ( v44 > 0xA )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 0x12A3E5u);
    v114 = -1073741740;
    goto LABEL_52;
  }
  if ( v138 && (*(_DWORD *)(v26 + 192) & 8) != 0 )
  {
    memset(v133, 0, 0x58uLL);
    LODWORD(v108) = 0;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(v26 + 176),
            (_DWORD *)(*(_QWORD *)(v26 + 176) + 8LL),
            *(_DWORD *)(v26 + 248),
            (PCUNICODE_STRING)(v26 + 256),
            0LL,
            0,
            0LL,
            v108,
            (__int64)v133)
      && (*(_DWORD *)(v26 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2u,
        1221621,
        v45,
        (int *)(*(_QWORD *)(v26 + 176) + 8LL),
        *(_QWORD *)(v26 + 176),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90012A3F5LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x12A3F5u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v26 + 176) + 8, *(_QWORD *)(v26 + 176), 1221621LL);
    }
    NtfsConvertToNonresident(a1, *(_QWORD *)(v26 + 176), *(__int64 *)v133, 1, (__int64 *)v133);
    NtfsCleanupAttributeContext(v46, v133);
    v110 = 0;
  }
  v114 = NtfsCacheCoherencyFlush(a1, v42, v26, *(_QWORD *)v14, *(_QWORD *)(v26 + 32) - *(_QWORD *)v14, 1, 0);
  if ( v114 < 0 )
  {
    v22 = 2LL;
    goto LABEL_301;
  }
  if ( !v138 && !MmCanFileBeTruncated(v122[5], &NewFileSize) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000243, 0x12A412u);
    v114 = -1073741245;
    goto LABEL_52;
  }
  v47 = v117;
  v119 = (__int64)(*(_QWORD *)v14 + *(unsigned int *)(v117 + 480)) >> *(_BYTE *)(v117 + 488);
  v48 = *(unsigned int *)(v117 + 480);
  v49 = *(_BYTE *)(v117 + 488);
  v50 = (v48 + v41) >> v49;
  v51 = v50 - v119;
  v52 = (v48 + *(_QWORD *)(v26 + 24)) >> v49;
  v53 = v52 - 1;
  NtfsPreloadAllocationInternal(a1, v26, 0, v119, v52 - 1, 0LL);
  v115 = 1;
  if ( v138 )
  {
    while ( 1 )
    {
      v128 = v53;
      v77 = v119;
      if ( v53 < v119 )
        break;
      v120 = 0LL;
      v124 = 0LL;
      if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(
              v26 + 384,
              v53,
              (LONGLONG *)v123,
              (LONGLONG *)v121,
              &v120,
              &v124,
              0LL,
              0LL) )
      {
        if ( NtfsStatusDebugFlags )
        {
          v55 = 1221812;
          goto LABEL_170;
        }
        goto LABEL_171;
      }
      v78 = v53 + v120 - *(_QWORD *)v123;
      if ( v78 >= v119 )
      {
        v80 = v53 + v120 - *(_QWORD *)v123;
        v128 = v78;
        *(_QWORD *)v123 = v120;
        v79 = v124;
        *(_QWORD *)v121 = v124;
      }
      else
      {
        *(_QWORD *)v123 += v119 - v53;
        v79 = v53 - v119 + *(_QWORD *)v121;
        *(_QWORD *)v121 = v79;
        v80 = v119;
        v128 = v119;
      }
      NtfsRemoveNtfsMcbEntry((_QWORD *)(v26 + 384), v80, v79);
      if ( !NtfsAddNtfsMcbEntry((_QWORD *)(v26 + 384), v80 + v51, *(__int64 *)v123, *(unsigned __int64 *)v121, 0, 1u) )
      {
        if ( NtfsStatusDebugFlags )
        {
          v55 = 1221836;
          goto LABEL_170;
        }
        goto LABEL_171;
      }
      v53 = v80 - 1;
    }
    if ( (*(_DWORD *)(v117 + 4) & 0x80000) != 0 )
    {
      v81 = v119 << *(_BYTE *)(v117 + 488);
      NtfsPostUsnChangeWithOverrideOption(
        a1,
        v26,
        2,
        0,
        *(_QWORD *)(v26 + 32),
        NewFileSize.QuadPart - *(_QWORD *)(v26 + 32),
        0LL);
      NtfsPostUsnChangeWithOverrideOption(a1, v26, 1, 0, v81, NewFileSize.QuadPart - v81, 0LL);
      v77 = v119;
    }
    NtfsAddAllocation(a1, (_FILE_OBJECT *)v122, v26, v77, v51, 2, 0LL);
    v124 = v117;
    v82 = (v52 + v51) << *(_BYTE *)(v117 + 488);
    v120 = v26 + 24;
    if ( *(_QWORD *)(v26 + 24) < v82 )
      *(_QWORD *)(v26 + 24) = v82;
    v83 = (_QWORD *)(v26 + 32);
    v84 = *(_QWORD *)(v26 + 32);
    v85 = v140;
    v86 = v84 + v140;
    v87 = (int *)(v26 + 192);
    v88 = *(_DWORD *)(v26 + 192);
    if ( (v88 & 0x20000) == 0 || v84 >= v86 )
      goto LABEL_272;
    v89 = (signed __int64 *)(v26 + 448);
    if ( v86 >= *(_QWORD *)(v26 + 448) )
      v86 = *(_QWORD *)(v26 + 448);
    v90 = (signed __int64 *)(v26 + 40);
    if ( v86 <= *(_QWORD *)(v26 + 40) )
    {
LABEL_272:
      *v83 = v84 + v140;
      v94 = (signed __int64 *)(v26 + 40);
      v95 = v85 + *(_QWORD *)(v26 + 40);
      v96 = *v87;
      if ( (*v87 & 0x200) != 0 )
      {
        v96 = *v87;
        v26 = *(_QWORD *)v113;
      }
      if ( (v96 & 0x20000) != 0 )
      {
        v97 = (signed __int64 *)(v26 + 448);
        v98 = *(_QWORD *)(v26 + 448);
        if ( v98 < v95 )
        {
          v99 = (v96 & 0x200) == 0;
          goto LABEL_286;
        }
        if ( *v94 > v95 )
        {
          if ( !*(_QWORD *)(*(_QWORD *)(v26 + 280) + 16LL) || v95 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v96 & 0x200) == 0 )
            {
LABEL_288:
              *v97 = v95;
              goto LABEL_289;
            }
            v99 = v98 == v95;
LABEL_286:
            if ( !v99 )
              v26 = *(_QWORD *)v113;
            goto LABEL_288;
          }
          v100 = (v95 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v100 < v98 )
          {
            if ( (v96 & 0x200) != 0 )
              v26 = *(_QWORD *)v113;
            *v97 = v100;
          }
        }
      }
LABEL_289:
      *v94 = v95;
      v101 = (_QWORD *)v120;
      NtfsSetBothCacheSizes(a1, (_FILE_OBJECT *)v122, (struct _CC_FILE_SIZES *)v120, v26);
      NtfsWriteFileSizes(a1, v26, 0LL, 1, 1, 1);
      memset(v133, 0, 0x58uLL);
      v110 = 1;
      LODWORD(v108) = 0;
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(v26 + 176),
              (_DWORD *)(*(_QWORD *)(v26 + 176) + 8LL),
              *(_DWORD *)(v26 + 248),
              (PCUNICODE_STRING)(v26 + 256),
              0LL,
              0,
              0LL,
              v108,
              (__int64)v133)
        && (*(_DWORD *)(v26 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2u,
          1221939,
          v102,
          (int *)(*(_QWORD *)(v26 + 176) + 8LL),
          *(_QWORD *)(v26 + 176),
          0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90012A533LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x12A533u);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v26 + 176) + 8, *(_QWORD *)(v26 + 176), 1221939LL);
      }
      v129[0] = ((__int64)(*v101 + *(unsigned int *)(v117 + 480)) >> *(_BYTE *)(v124 + 488)) - v119;
      NtfsAddAttributeAllocation(a1, v26, (__int64)v133, &v119, v129, 0);
LABEL_292:
      NtfsCommitCurrentTransaction(a1);
      v22 = 2LL;
      goto LABEL_301;
    }
    if ( (v88 & 0x200) != 0 )
    {
      v88 = *v87;
      v26 = *(_QWORD *)v113;
    }
    if ( (v88 & 0x20000) == 0 )
    {
LABEL_265:
      *v90 = v86;
      goto LABEL_272;
    }
    v91 = *v89;
    if ( *v89 >= v86 )
    {
      if ( *v90 <= v86 )
        goto LABEL_265;
      if ( *(_QWORD *)(*(_QWORD *)(v26 + 280) + 16LL) )
      {
        if ( v86 == 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (v88 & 0x200) != 0 && v91 != 0x7FFFFFFFFFFFFFFFLL )
            v26 = *(_QWORD *)v113;
          *v89 = 0x7FFFFFFFFFFFFFFFLL;
        }
        else
        {
          v93 = (v86 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v93 < v91 )
          {
            if ( (v88 & 0x200) != 0 )
              v26 = *(_QWORD *)v113;
            *v89 = v93;
          }
          v85 = v140;
        }
        goto LABEL_265;
      }
      if ( (v88 & 0x200) == 0 )
        goto LABEL_255;
      v92 = v91 == v86;
    }
    else
    {
      v92 = (v88 & 0x200) == 0;
    }
    if ( !v92 )
      v26 = *(_QWORD *)v113;
LABEL_255:
    *v89 = v86;
    goto LABEL_265;
  }
  if ( (*(_DWORD *)(v47 + 4) & 0x80000) != 0 )
  {
    NtfsPostUsnChangeWithOverrideOption(
      a1,
      v26,
      1,
      0,
      v119 << *(_BYTE *)(v47 + 488),
      NewFileSize.QuadPart - (v119 << *(_BYTE *)(v47 + 488)),
      0LL);
    NtfsPostUsnChangeWithOverrideOption(
      a1,
      v26,
      4,
      0,
      NewFileSize.QuadPart,
      *(_QWORD *)(v26 + 32) - NewFileSize.QuadPart,
      0LL);
  }
  NtfsDeleteAllocation(a1, (_FILE_OBJECT *)v122, (struct _CC_FILE_SIZES *)v26, v119, v50 - 1, 1u, 0);
  while ( 1 )
  {
    v128 = v50;
    if ( v50 >= v52 )
    {
      LOBYTE(v54) = 1;
      NtfsUnloadNtfsMcbRange(v26 + 384, v52 - v51, 0x7FFFFFFFFFFFFFFFLL, v54, 0);
      v56 = (LONGLONG *)(v26 + 40);
      v57 = *(_QWORD *)(v26 + 40) - v140;
      v58 = v57;
      v120 = v57;
      v59 = (int *)(v26 + 192);
      v60 = *(_DWORD *)(v26 + 192);
      if ( (v60 & 0x200) != 0 )
      {
        v60 = *v59;
        v26 = *(_QWORD *)v113;
      }
      if ( (v60 & 0x20000) != 0 )
      {
        v61 = (LONGLONG *)(v26 + 448);
        v62 = *(_QWORD *)(v26 + 448);
        if ( v62 < v57 )
        {
          v63 = (v60 & 0x200) == 0;
          goto LABEL_201;
        }
        if ( *v56 <= v57 )
          goto LABEL_189;
        if ( !*(_QWORD *)(*(_QWORD *)(v26 + 280) + 16LL) || v57 == 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (v60 & 0x200) == 0 )
          {
LABEL_203:
            *v61 = v57;
            goto LABEL_189;
          }
          v63 = v62 == v57;
LABEL_201:
          if ( !v63 )
            v26 = *(_QWORD *)v113;
          goto LABEL_203;
        }
        v64 = (v57 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v64 < v62 )
        {
          if ( (v60 & 0x200) != 0 )
            v26 = *(_QWORD *)v113;
          *v61 = v64;
        }
        v58 = v120;
      }
LABEL_189:
      *v56 = v57;
      v65 = (LONGLONG *)(v26 + 32);
      v66 = v140;
      v67 = *(_QWORD *)(v26 + 32) - v140;
      v139 = v67;
      v68 = *v59;
      if ( (*v59 & 0x20000) == 0 || *(_QWORD *)(v26 + 32) >= v67 )
        goto LABEL_213;
      v69 = (signed __int64 *)(v26 + 448);
      if ( v67 >= *(_QWORD *)(v26 + 448) )
        v67 = *(_QWORD *)(v26 + 448);
      if ( v67 <= v58 )
        goto LABEL_213;
      if ( (v68 & 0x200) != 0 )
      {
        v68 = *v59;
        v26 = *(_QWORD *)v113;
      }
      if ( (v68 & 0x20000) != 0 )
      {
        v70 = *v69;
        if ( *v69 < v67 )
        {
          v71 = (v68 & 0x200) == 0;
          goto LABEL_224;
        }
        if ( *v56 > v67 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v26 + 280) + 16LL) && v67 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v72 = (v67 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v72 < v70 )
            {
              if ( (v68 & 0x200) != 0 )
                v26 = *(_QWORD *)v113;
              *v69 = v72;
            }
            v66 = v140;
            goto LABEL_212;
          }
          if ( (v68 & 0x200) == 0 )
            goto LABEL_226;
          v71 = v70 == v67;
LABEL_224:
          if ( !v71 )
            v26 = *(_QWORD *)v113;
LABEL_226:
          *v69 = v67;
        }
      }
LABEL_212:
      *v56 = v67;
LABEL_213:
      *v65 = v139;
      v73 = (struct _CC_FILE_SIZES *)(v26 + 24);
      v74.QuadPart = *(_QWORD *)(v26 + 24) - v66;
      if ( (*v59 & 0x20000) != 0 && *(_QWORD *)(v26 + 24) > v74.QuadPart )
      {
        v75 = (LARGE_INTEGER *)(v26 + 448);
        if ( *(_QWORD *)(v26 + 448) > v74.QuadPart )
        {
          if ( (*v59 & 0x200) != 0 )
            v26 = *(_QWORD *)v113;
          *v75 = v74;
        }
      }
      v73->AllocationSize = v74;
      NtfsSetBothCacheSizes(a1, (_FILE_OBJECT *)v122, v73, v26);
      NtfsWriteFileSizes(a1, v26, 0LL, 0, 1, 1);
      v129[0] = ((v73->AllocationSize.QuadPart + *(unsigned int *)(v117 + 480)) >> *(_BYTE *)(v117 + 488)) - v119;
      memset(v133, 0, 0x58uLL);
      v110 = 1;
      LODWORD(v108) = 0;
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(v26 + 176),
              (_DWORD *)(*(_QWORD *)(v26 + 176) + 8LL),
              *(_DWORD *)(v26 + 248),
              (PCUNICODE_STRING)(v26 + 256),
              0LL,
              0,
              0LL,
              v108,
              (__int64)v133)
        && (*(_DWORD *)(v26 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2u,
          1221774,
          v76,
          (int *)(*(_QWORD *)(v26 + 176) + 8LL),
          *(_QWORD *)(v26 + 176),
          0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90012A48ELL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x12A48Eu);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v26 + 176) + 8, *(_QWORD *)(v26 + 176), 1221774LL);
      }
      *(_DWORD *)(a1 + 16) |= 0x1000000u;
      NtfsAddAttributeAllocation(a1, v26, (__int64)v133, &v119, v129, 0);
      *(_DWORD *)(a1 + 16) &= ~0x1000000u;
      NtfsDeleteAllocationInternal(a1, v26, v129[0] + v119, 0x7FFFFFFFFFFFFFFFLL, 3);
      goto LABEL_292;
    }
    if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(v26 + 384, v50, (LONGLONG *)v123, (LONGLONG *)v121, 0LL, 0LL, 0LL, 0LL) )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_171;
      v55 = 1221718;
      goto LABEL_170;
    }
    NtfsRemoveNtfsMcbEntry((_QWORD *)(v26 + 384), v50, *(unsigned __int64 *)v121);
    if ( !NtfsAddNtfsMcbEntry((_QWORD *)(v26 + 384), v50 - v51, *(__int64 *)v123, *(unsigned __int64 *)v121, 0, 1u) )
      break;
    v50 += *(_QWORD *)v121;
  }
  if ( !NtfsStatusDebugFlags )
    goto LABEL_171;
  v55 = 1221726;
LABEL_170:
  NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, v55);
LABEL_171:
  v114 = -1073741823;
LABEL_52:
  v22 = 2LL;
LABEL_300:
  v26 = *(_QWORD *)v113;
LABEL_301:
  *(_DWORD *)(a1 + 16) &= ~0x1000000u;
  if ( v110 )
    NtfsCleanupAttributeContext(v20, v133);
  if ( v111 )
  {
    if ( *(_DWORD *)(a1 + 24) )
    {
      v103 = 0;
      v20 = a1 + 40;
      while ( *(_QWORD *)v20 && *(_QWORD *)v20 != *(_QWORD *)v118 )
      {
        ++v103;
        v20 += 8LL;
        if ( v103 >= 2 )
          goto LABEL_317;
      }
      v20 = v103;
      *(_QWORD *)(a1 + 8LL * v103 + 40) = *(_QWORD *)v118;
    }
    else
    {
      v104 = *(_QWORD *)v118;
      if ( **(_WORD **)v118 != 1794 )
        v104 = *(_QWORD *)(*(_QWORD *)v118 + 176LL);
      ExReleaseResourceLite(*(PERESOURCE *)(v104 + 112));
      v20 = a1 + 40;
      do
      {
        if ( *(_QWORD *)v20 == *(_QWORD *)v118 )
          *(_QWORD *)v20 = 0LL;
        v20 += 8LL;
        --v22;
      }
      while ( v22 );
    }
  }
LABEL_317:
  if ( v112 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v26 + 176), 0);
  NtfsReleaseVcb(v20, v117);
  v12 = v114;
  if ( NtfsStatusDebugFlags
    && v114
    && v114 != 294
    && (unsigned int)(v114 - 298) > 1
    && (unsigned int)v114 < 0xFFFFFFED
    && v114 != -1073741802
    && (unsigned int)(v114 + 2147483643) > 1
    && v114 != -1073741807
    && v114 != 259
    && v114 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v114, 0x12A568u);
  }
  LOBYTE(v105) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, a2, v12, v105, (v12 & 0x80000000) == 0);
  return v12;
}
