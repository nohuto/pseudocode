/*
 * XREFs of NtfsShuffleFile @ 0x1C0244AB0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsSetBothCacheSizes @ 0x1C0015DC4 (NtfsSetBothCacheSizes.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C001A970 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     NtfsRemoveNtfsMcbEntry @ 0x1C001DE00 (NtfsRemoveNtfsMcbEntry.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C001DF3C (NtfsUnloadNtfsMcbRange.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C001E260 (NtfsAddNtfsMcbEntry.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     McTemplateU0ppwwpidd_EtwWriteTransfer @ 0x1C004C664 (McTemplateU0ppwwpidd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpipdwdd_EtwWriteTransfer @ 0x1C004D500 (McTemplateU0ppwwpipdwdd_EtwWriteTransfer.c)
 *     McTemplateU0pdpwwpiwd_EtwWriteTransfer @ 0x1C00544A0 (McTemplateU0pdpwwpiwd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwdpiwd_EtwWriteTransfer @ 0x1C0054DA8 (McTemplateU0ppwwdpiwd_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00D7290 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00DC460 (NtfsCommitCurrentTransaction.c)
 *     NtfsAddAllocation @ 0x1C00F3854 (NtfsAddAllocation.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6998 (NtfsPreloadAllocationInternal.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00FCEE0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0118860 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteAllocation @ 0x1C011CB38 (NtfsDeleteAllocation.c)
 *     NtfsDeleteAllocationInternal @ 0x1C011CF0C (NtfsDeleteAllocationInternal.c)
 *     NtfsConvertToNonresident @ 0x1C011D7B4 (NtfsConvertToNonresident.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0120690 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAddAttributeAllocation @ 0x1C01243FC (NtfsAddAttributeAllocation.c)
 *     NtfsWriteFileSizes @ 0x1C0126F20 (NtfsWriteFileSizes.c)
 *     NtfsAcquireSharedVcb @ 0x1C013672C (NtfsAcquireSharedVcb.c)
 *     NtfsCacheCoherencyFlush @ 0x1C016BC4C (NtfsCacheCoherencyFlush.c)
 *     NtfsFixupQuota @ 0x1C01DF446 (NtfsFixupQuota.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020FB20 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsShuffleFile(_DWORD *a1, _IRP *a2)
{
  _IRP *v2; // rdi
  char v4; // r12
  __int64 v5; // r13
  __int64 v6; // r9
  unsigned __int16 *v7; // rsi
  unsigned int v9; // ebx
  unsigned int v10; // r8d
  __int64 v11; // rsi
  __int64 v12; // rdx
  __int64 v13; // rbx
  __int64 v14; // rcx
  LONGLONG v15; // r8
  __int64 v16; // r15
  __int64 v17; // rcx
  int v18; // edi
  __int64 v19; // rdx
  unsigned int v20; // eax
  unsigned __int16 v21; // cx
  unsigned int v22; // r8d
  __int64 v23; // rdi
  __int64 v24; // rbx
  unsigned int i; // eax
  __int64 v26; // rcx
  __int64 v27; // rbx
  unsigned int j; // eax
  __int64 v29; // rcx
  int v30; // r15d
  __int64 v31; // rdx
  unsigned int v32; // eax
  unsigned __int16 v33; // cx
  __int64 v34; // rbx
  __int64 v35; // rdx
  unsigned int v36; // eax
  unsigned __int16 v37; // cx
  LONGLONG v38; // rax
  __int64 v39; // rdx
  unsigned int v40; // r8d
  int v41; // eax
  unsigned int v42; // eax
  __int64 v43; // r9
  __int64 v44; // rcx
  __int64 v45; // rax
  char v46; // cl
  LONGLONG v47; // rsi
  __int64 v48; // r12
  __int64 v49; // r13
  __int64 v50; // rbx
  __int64 v51; // rdx
  unsigned int v52; // r8d
  __int64 v53; // rbx
  signed __int64 v54; // rcx
  signed __int64 v55; // r11
  int v56; // edx
  signed __int64 v57; // r8
  bool v58; // zf
  signed __int64 v59; // r9
  signed __int64 v60; // rcx
  int v61; // edx
  int v62; // edx
  signed __int64 v63; // r8
  bool v64; // zf
  signed __int64 v65; // r9
  __int64 v66; // rcx
  int v67; // edx
  __int64 v68; // r9
  __int64 v69; // rsi
  LONGLONG v70; // rax
  LONGLONG v71; // r8
  __int64 v72; // rbx
  __int64 v73; // rsi
  __int64 v74; // rdx
  signed __int64 v75; // rax
  __int64 v76; // rbx
  signed __int64 v77; // rcx
  int v78; // edx
  int v79; // edx
  signed __int64 v80; // r8
  signed __int64 v81; // r9
  signed __int64 v82; // rcx
  int v83; // edx
  signed __int64 v84; // r9
  bool v85; // zf
  signed __int64 v86; // r8
  __int64 v87; // r9
  unsigned int v88; // eax
  _QWORD *v89; // rcx
  __int64 v90; // rbx
  _QWORD *v91; // rcx
  __int64 v92; // r9
  int v93; // ecx
  char v94; // [rsp+F8h] [rbp-178h]
  char v95; // [rsp+F9h] [rbp-177h]
  char v96; // [rsp+FAh] [rbp-176h]
  __int64 v97; // [rsp+100h] [rbp-170h] BYREF
  signed int v98; // [rsp+108h] [rbp-168h]
  char v99; // [rsp+10Ch] [rbp-164h]
  char v100; // [rsp+10Dh] [rbp-163h]
  __int64 v101; // [rsp+110h] [rbp-160h] BYREF
  __int64 v102; // [rsp+118h] [rbp-158h] BYREF
  LONGLONG v103; // [rsp+120h] [rbp-150h] BYREF
  int v104[2]; // [rsp+128h] [rbp-148h] BYREF
  PSECTION_OBJECT_POINTERS *v105; // [rsp+130h] [rbp-140h]
  int v106[2]; // [rsp+138h] [rbp-138h] BYREF
  LONGLONG v107; // [rsp+140h] [rbp-130h] BYREF
  LARGE_INTEGER NewFileSize; // [rsp+148h] [rbp-128h] BYREF
  __int128 v109; // [rsp+158h] [rbp-118h]
  unsigned int v110; // [rsp+168h] [rbp-108h]
  unsigned int v111; // [rsp+16Ch] [rbp-104h]
  LONGLONG v112; // [rsp+170h] [rbp-100h]
  signed __int64 v113; // [rsp+178h] [rbp-F8h] BYREF
  LONGLONG v114; // [rsp+180h] [rbp-F0h] BYREF
  __int128 v115; // [rsp+188h] [rbp-E8h]
  __int128 v116; // [rsp+198h] [rbp-D8h]
  int v117[24]; // [rsp+1A8h] [rbp-C8h] BYREF
  __int128 v118; // [rsp+208h] [rbp-68h]
  __int128 v119; // [rsp+218h] [rbp-58h]
  __int128 v120; // [rsp+228h] [rbp-48h]
  char v122; // [rsp+288h] [rbp+18h]
  unsigned __int16 v123; // [rsp+288h] [rbp+18h]
  signed __int64 v124; // [rsp+288h] [rbp+18h]
  __int64 v125; // [rsp+288h] [rbp+18h]
  int v126; // [rsp+290h] [rbp+20h]

  v2 = a2;
  memset(v117, 0, 0x58uLL);
  v4 = 0;
  v101 = 0LL;
  v102 = 0LL;
  v97 = 0LL;
  v107 = 0LL;
  NewFileSize.QuadPart = 0LL;
  *(_QWORD *)v104 = 0LL;
  v113 = 0LL;
  v103 = 0LL;
  *(_QWORD *)v106 = 0LL;
  v100 = 0;
  v95 = 0;
  v96 = 0;
  v94 = 0;
  v99 = 0;
  a1[3] |= 0x401u;
  v5 = *((_QWORD *)v2 + 23);
  v105 = *(PSECTION_OBJECT_POINTERS **)(v5 + 48);
  v126 = NtfsDecodeFileObject((__int64)a1, (__int64)v105, (__int64)&v101, &v102, (__int64)&v97, (__int64)&v107, 1);
  if ( *((_BYTE *)v2 + 64) )
  {
    if ( (a1[4] & 0x100000) == 0 && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
    {
      v7 = (unsigned __int16 *)(v107 + 16);
      if ( !v107 )
        v7 = 0LL;
      *((_QWORD *)&v115 + 1) = *(_QWORD *)(v101 + 248) + 32LL;
      McTemplateU0ppwwdpiwd_EtwWriteTransfer(*v7 >> 1, &fsctrl_c41548, KeGetCurrentThread());
      v2 = a2;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x12A25Cu);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000022, 0x12A26Eu);
    LOBYTE(v6) = v2 != 0LL;
    NtfsExtendedCompleteRequestInternal((__int64)a1, v2, -1073741790, v6, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x12A26Fu);
    return 3221225506LL;
  }
  if ( *(_DWORD *)(v5 + 16) < 0x18u )
  {
    v9 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000023, 0x12A279u);
    LOBYTE(v6) = v2 != 0LL;
    NtfsExtendedCompleteRequestInternal((__int64)a1, v2, -1073741789, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1221242;
    goto LABEL_19;
  }
  v11 = *((_QWORD *)v2 + 3);
  v12 = *(_QWORD *)(v11 + 8);
  *(_QWORD *)&v109 = v12;
  if ( !v12 )
  {
    LOBYTE(v6) = v2 != 0LL;
    NtfsExtendedCompleteRequestInternal((__int64)a1, v2, 0, v6, 1);
    return 0LL;
  }
  v13 = v101;
  if ( (*(_DWORD *)(v101 + 4) & 0x2000000) != 0 )
  {
    v9 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000A2, 0x12A28Fu);
    LOBYTE(v6) = v2 != 0LL;
    NtfsExtendedCompleteRequestInternal((__int64)a1, v2, -1073741662, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1221264;
LABEL_19:
    NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
    return v9;
  }
  if ( v12 <= 0 )
  {
    v12 = -v12;
    *(_QWORD *)&v109 = v12;
  }
  else
  {
    v4 = 1;
  }
  v122 = v4;
  v14 = *(_QWORD *)v11;
  v15 = *(_QWORD *)v11 + v12;
  v114 = v15;
  if ( v14 < 0
    || (((unsigned int)v14 | (unsigned int)v12) & *(_DWORD *)(v101 + 480)) != 0
    || v15 < 0
    || v15 <= v14
    || v15 > *(_QWORD *)(v101 + 7856) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x12A2A4u);
    LOBYTE(v6) = v2 != 0LL;
    NtfsExtendedCompleteRequestInternal((__int64)a1, v2, -1073741811, v6, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x12A2A5u);
    return 3221225485LL;
  }
  LODWORD(v16) = 0;
  if ( v4 && (*(_DWORD *)(v11 + 16) & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000BB, 0x12A2BFu);
    LOBYTE(v6) = v2 != 0LL;
    NtfsExtendedCompleteRequestInternal((__int64)a1, v2, -1073741637, v6, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 0x12A2C0u);
    return 3221225659LL;
  }
  NtfsAcquireSharedVcb((__int64)a1, v101, 1);
  v100 = 1;
  v18 = *(_DWORD *)(v13 + 4);
  if ( (v18 & 0x8000823) != 1 )
  {
    if ( (v18 & 0x20) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0x12A2CCu);
      v98 = -1073741431;
      goto LABEL_295;
    }
    if ( (v18 & 2) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x12A2EAu);
      v98 = -1073741202;
      goto LABEL_295;
    }
    if ( (a1[4] & 0x100000) == 0 && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
    {
      if ( v107 )
        *(_QWORD *)&v109 = v107 + 16;
      else
        *(_QWORD *)&v109 = 0LL;
      v19 = *(_QWORD *)(v101 + 248);
      v20 = *(unsigned __int16 *)(v19 + 6);
      if ( v20 > 0x40 || (v20 & 1) != 0 )
      {
        v21 = 0;
        v123 = 0;
      }
      else
      {
        v21 = *(_WORD *)(v19 + 6);
        v123 = v21;
      }
      *(_QWORD *)&v116 = v21;
      *((_QWORD *)&v116 + 1) = v19 + 32;
      v118 = v116;
      McTemplateU0pdpwwpiwd_EtwWriteTransfer(
        *(unsigned __int16 *)v109 >> 1,
        &fsctrl_c41682,
        (__int64)KeGetCurrentThread(),
        v126,
        v101,
        *(_WORD *)(v101 + 7952) >> 1,
        *(_QWORD *)(v101 + 7960),
        v123 >> 1,
        v19 + 32,
        *(_QWORD *)(v97 + 176),
        *(_QWORD *)(*(_QWORD *)(v97 + 176) + 8LL),
        *(_WORD *)v109 >> 1,
        *(_QWORD *)(v109 + 8),
        v18);
    }
    if ( !NtfsStatusDebugFlags )
    {
LABEL_62:
      v98 = -1073741790;
      goto LABEL_295;
    }
    v22 = 1221346;
LABEL_61:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v22);
    goto LABEL_62;
  }
  v23 = v97;
  if ( *(_QWORD *)(v97 + 16) )
  {
    v24 = v102;
    if ( NtfsAcquirePagingResourceExclusive((__int64)a1, v102, 1u) )
    {
      v110 = 0;
      for ( i = 0; ; ++i )
      {
        v110 = i;
        if ( i >= 2 )
          break;
        v26 = *(_QWORD *)&a1[2 * i + 10];
        if ( !v26 || v26 == v24 )
        {
          *(_QWORD *)&a1[2 * i + 10] = v24;
          break;
        }
      }
    }
    v95 = 1;
  }
  NtfsAcquireExclusiveScbEx((__int64)a1, v23, 0);
  v96 = 1;
  if ( !v95 && *(_QWORD *)(v23 + 16) )
  {
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v23 + 176), 0);
    v27 = v102;
    if ( NtfsAcquirePagingResourceExclusive((__int64)a1, v102, 1u) )
    {
      v111 = 0;
      for ( j = 0; ; ++j )
      {
        v111 = j;
        if ( j >= 2 )
          break;
        v29 = *(_QWORD *)&a1[2 * j + 10];
        if ( !v29 || v29 == v27 )
        {
          *(_QWORD *)&a1[2 * j + 10] = v27;
          break;
        }
      }
    }
    v95 = 1;
    NtfsAcquireExclusiveScbEx((__int64)a1, v23, 0);
    v96 = 1;
  }
  v30 = *(_DWORD *)(v23 + 496);
  if ( (v30 & 0x40) != 0 )
  {
    LODWORD(v16) = 0;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x12A30Bu);
    v98 = -1073741533;
    goto LABEL_295;
  }
  if ( (v30 & 2) != 0 )
  {
    if ( v107 )
    {
      v17 = *(unsigned int *)(v107 + 4);
      if ( (v17 & 0x8000000) == 0 )
      {
        if ( (!a1 || (a1[4] & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
        {
          v31 = *(_QWORD *)(v101 + 248);
          v32 = *(unsigned __int16 *)(v31 + 6);
          if ( v32 > 0x40 || (v32 & 1) != 0 )
            v33 = 0;
          else
            v33 = *(_WORD *)(v31 + 6);
          *(_QWORD *)&v109 = v33;
          *((_QWORD *)&v109 + 1) = v31 + 32;
          v119 = v109;
          McTemplateU0ppwwpipdwdd_EtwWriteTransfer(
            *(unsigned __int16 *)(v97 + 256) >> 1,
            &fsctrl_c41747,
            KeGetCurrentThread());
        }
        LODWORD(v16) = 0;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_62;
        v22 = 1221413;
        goto LABEL_61;
      }
    }
  }
  v34 = v102;
  LODWORD(v16) = 0;
  if ( (*(_DWORD *)(v102 + 4) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk((__int64)a1, 1, 0, v102, 0LL, 0LL);
    v17 = *(unsigned int *)(*(_QWORD *)(v34 + 96) + 4504LL);
    if ( (v17 & 0x10) != 0 )
      NtfsFixupQuota((__int64)a1, v34);
  }
  if ( *(_DWORD *)(v23 + 248) != 128 || (v17 = *(unsigned int *)(*(_QWORD *)(v23 + 176) + 4LL), (v17 & 1) != 0) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v40 = 1221442;
      goto LABEL_293;
    }
LABEL_294:
    v98 = -1073741811;
    goto LABEL_295;
  }
  if ( (*(_DWORD *)(v102 + 176) & 1) != 0 && (*(_BYTE *)(v5 + 2) & 0x40) == 0 )
  {
    if ( (!a1 || (a1[4] & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
    {
      v35 = *(_QWORD *)(v101 + 248);
      v36 = *(unsigned __int16 *)(v35 + 6);
      if ( v36 > 0x40 || (v36 & 1) != 0 )
      {
        v37 = 0;
        LODWORD(v105) = 0;
      }
      else
      {
        v37 = *(_WORD *)(v35 + 6);
        LODWORD(v105) = v37;
      }
      *(_QWORD *)&v115 = v37;
      *((_QWORD *)&v115 + 1) = v35 + 32;
      v120 = v115;
      McTemplateU0ppwwpidd_EtwWriteTransfer(*(_QWORD *)(v102 + 8), &fsctrl_c41800, KeGetCurrentThread());
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x12A357u);
    v98 = -1073741790;
    goto LABEL_295;
  }
  if ( (*(_DWORD *)(v23 + 192) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute((__int64)a1, v23, 0LL);
  v38 = *(_QWORD *)(v23 + 32);
  if ( *(_QWORD *)(v23 + 40) != v38
    || *(_QWORD *)v11 >= v38
    || !v4 && v114 >= v38
    || *(_WORD *)(v23 + 256)
    || (v17 = *(_QWORD *)(v23 + 568)) != 0 && FsRtlAreThereCurrentOrInProgressFileLocks((PFILE_LOCK)v17)
    || *(_QWORD *)(v23 + 512)
    || FsRtlCurrentOplock((POPLOCK)(v23 + 88))
    || (v17 = 49407LL, (*(_WORD *)(v23 + 444) & 0xC0FF) != 0)
    || (v17 = *(unsigned int *)(v101 + 4504), (v17 & 0x70) != 0)
    && (*(_DWORD *)(v23 + 496) & 0x80u) != 0
    && *(_QWORD *)(v102 + 120) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 0x12A37Au);
    v98 = -1073741637;
    goto LABEL_295;
  }
  v39 = *(_QWORD *)(v23 + 32) + *(_QWORD *)(v11 + 8);
  NewFileSize.QuadPart = v39;
  if ( v4 && (v39 > *(_QWORD *)(v101 + 7856) || v39 <= 0) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v40 = 1221510;
LABEL_293:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v40);
      goto LABEL_294;
    }
    goto LABEL_294;
  }
  v41 = *(_DWORD *)(v5 - 64);
  if ( v41 == -1 )
  {
    *(_DWORD *)(v5 - 64) = 0;
    v41 = 0;
  }
  v42 = v41 + 1;
  *(_DWORD *)(v5 - 64) = v42;
  if ( v42 > 0xA )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 0x12A398u);
    v98 = -1073741740;
    goto LABEL_295;
  }
  if ( v4 && (*(_DWORD *)(v23 + 192) & 8) != 0 )
  {
    memset(v117, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            (__int64)a1,
            *(_QWORD *)(v23 + 176),
            (_DWORD *)(*(_QWORD *)(v23 + 176) + 8LL),
            *(_DWORD *)(v23 + 248),
            (PCUNICODE_STRING)(v23 + 256),
            0LL,
            0,
            0LL,
            0,
            (unsigned __int64)v117)
      && (*(_DWORD *)(v23 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        (__int64)a1,
        2u,
        1221544,
        v43,
        (_DWORD *)(*(_QWORD *)(v23 + 176) + 8LL),
        *(_QWORD *)(v23 + 176),
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA90012A3A8LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x12A3A8u);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(v97 + 176) + 8, *(_QWORD *)(v97 + 176), 1221544LL);
    }
    NtfsConvertToNonresident((__int64)a1, *(_QWORD *)(v23 + 176), *(__int64 *)v117, 1, v117);
    NtfsCleanupAttributeContext(v44, v117);
    v94 = 0;
  }
  v98 = NtfsCacheCoherencyFlush((__int64)a1, v39, v23, *(_QWORD *)v11, *(_QWORD *)(v23 + 32) - *(_QWORD *)v11, 1, 0);
  if ( v98 < 0 )
    goto LABEL_296;
  if ( !v4 && !MmCanFileBeTruncated(v105[5], &NewFileSize) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000243, 0x12A3C5u);
    v98 = -1073741245;
    goto LABEL_295;
  }
  v16 = v101;
  v103 = (__int64)(*(_QWORD *)v11 + *(unsigned int *)(v101 + 480)) >> *(_BYTE *)(v101 + 488);
  v45 = *(unsigned int *)(v101 + 480);
  v46 = *(_BYTE *)(v101 + 488);
  v47 = (v45 + v114) >> v46;
  v48 = v47 - v103;
  v49 = (v45 + *(_QWORD *)(v23 + 24)) >> v46;
  v50 = v49 - 1;
  NtfsPreloadAllocationInternal((__int64)a1, v23, 0, v103, v49 - 1, 0LL);
  v99 = 1;
  if ( v122 )
  {
    LODWORD(v16) = 0;
    while ( 1 )
    {
      v112 = v50;
      v69 = v103;
      if ( v50 < v103 )
        break;
      v114 = 0LL;
      v107 = 0LL;
      if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(
              v23 + 384,
              v50,
              (LONGLONG *)v106,
              (LONGLONG *)v104,
              &v114,
              &v107,
              0LL,
              0LL) )
      {
        if ( NtfsStatusDebugFlags )
        {
          v52 = 1221735;
          goto LABEL_167;
        }
        goto LABEL_168;
      }
      v70 = v50 + v114 - *(_QWORD *)v106;
      if ( v70 >= v103 )
      {
        v72 = v50 + v114 - *(_QWORD *)v106;
        v112 = v70;
        *(_QWORD *)v106 = v114;
        v71 = v107;
        *(_QWORD *)v104 = v107;
      }
      else
      {
        *(_QWORD *)v106 += v103 - v50;
        v71 = v50 - v103 + *(_QWORD *)v104;
        *(_QWORD *)v104 = v71;
        v72 = v103;
        v112 = v103;
      }
      NtfsRemoveNtfsMcbEntry((_QWORD *)(v23 + 384), v72, v71);
      if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                               v23 + 384,
                               v72 + v48,
                               *(LONGLONG *)v106,
                               *(unsigned __int64 *)v104,
                               0,
                               1u) )
      {
        if ( NtfsStatusDebugFlags )
        {
          v52 = 1221759;
          goto LABEL_167;
        }
        goto LABEL_168;
      }
      v50 = v72 - 1;
    }
    if ( (*(_DWORD *)(v101 + 4) & 0x80000) != 0 )
    {
      v73 = v103 << *(_BYTE *)(v101 + 488);
      NtfsPostUsnChangeWithOverrideOption(
        (__int64)a1,
        v23,
        2LL,
        0,
        *(_QWORD *)(v23 + 32),
        NewFileSize.QuadPart - *(_QWORD *)(v23 + 32),
        0LL);
      NtfsPostUsnChangeWithOverrideOption((__int64)a1, v23, 1LL, 0, v73, NewFileSize.QuadPart - v73, 0LL);
      v69 = v103;
    }
    NtfsAddAllocation((__int64)a1, (_FILE_OBJECT *)v105, v23, v69, v48, 2, 0LL);
    v74 = (v48 + v49) << *(_BYTE *)(v101 + 488);
    if ( *(_QWORD *)(v23 + 24) < v74 )
      *(_QWORD *)(v23 + 24) = v74;
    v75 = *(_QWORD *)(v23 + 32);
    v76 = v109;
    v77 = v75 + v109;
    v125 = v75 + v109;
    v78 = *(_DWORD *)(v23 + 192);
    if ( (v78 & 0x20000) != 0 && v75 < v77 )
    {
      if ( v77 >= *(_QWORD *)(v23 + 448) )
        v77 = *(_QWORD *)(v23 + 448);
      if ( v77 > *(_QWORD *)(v23 + 40) )
      {
        if ( (v78 & 0x200) != 0 )
          v23 = v97;
        v79 = *(_DWORD *)(v23 + 192);
        if ( (v79 & 0x20000) != 0 )
        {
          v80 = *(_QWORD *)(v23 + 448);
          if ( v80 >= v77 )
          {
            if ( *(_QWORD *)(v23 + 40) > v77 )
            {
              if ( *(_QWORD *)(*(_QWORD *)(v23 + 280) + 16LL) )
              {
                if ( v77 == 0x7FFFFFFFFFFFFFFFLL )
                {
                  if ( (v79 & 0x200) != 0 && v80 != 0x7FFFFFFFFFFFFFFFLL )
                    v23 = v97;
                  *(_QWORD *)(v23 + 448) = 0x7FFFFFFFFFFFFFFFLL;
                }
                else
                {
                  v81 = (v77 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v81 < v80 )
                  {
                    if ( (v79 & 0x200) != 0 )
                      v23 = v97;
                    *(_QWORD *)(v23 + 448) = v81;
                  }
                }
              }
              else
              {
                if ( (v79 & 0x200) != 0 && v80 != v77 )
                  v23 = v97;
                *(_QWORD *)(v23 + 448) = v77;
              }
            }
          }
          else
          {
            if ( (v79 & 0x200) != 0 )
              v23 = v97;
            *(_QWORD *)(v23 + 448) = v77;
          }
        }
        *(_QWORD *)(v23 + 40) = v77;
      }
    }
    *(_QWORD *)(v23 + 32) = v125;
    v82 = v76 + *(_QWORD *)(v23 + 40);
    if ( (*(_DWORD *)(v23 + 192) & 0x200) != 0 )
      v23 = v97;
    v83 = *(_DWORD *)(v23 + 192);
    if ( (v83 & 0x20000) == 0 )
      goto LABEL_283;
    v84 = *(_QWORD *)(v23 + 448);
    if ( v84 < v82 )
    {
      v85 = (*(_DWORD *)(v23 + 192) & 0x200) == 0;
      goto LABEL_280;
    }
    if ( *(_QWORD *)(v23 + 40) > v82 )
    {
      if ( !*(_QWORD *)(*(_QWORD *)(v23 + 280) + 16LL) || v82 == 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( (v83 & 0x200) == 0 )
        {
LABEL_282:
          *(_QWORD *)(v23 + 448) = v82;
          goto LABEL_283;
        }
        v85 = v84 == v82;
LABEL_280:
        if ( !v85 )
          v23 = v97;
        goto LABEL_282;
      }
      v86 = (v82 + 4095) & 0xFFFFFFFFFFFFF000uLL;
      if ( v86 < v84 )
      {
        if ( (v83 & 0x200) != 0 )
          v23 = v97;
        *(_QWORD *)(v23 + 448) = v86;
      }
    }
LABEL_283:
    *(_QWORD *)(v23 + 40) = v82;
    NtfsSetBothCacheSizes((__int64)a1, (_FILE_OBJECT *)v105, (struct _CC_FILE_SIZES *)(v23 + 24), v23);
    NtfsWriteFileSizes((__int64)a1, v23, 0LL, 1, 1, 1);
    memset(v117, 0, 0x58uLL);
    v94 = 1;
    if ( !NtfsLookupInFileRecord(
            (__int64)a1,
            *(_QWORD *)(v23 + 176),
            (_DWORD *)(*(_QWORD *)(v23 + 176) + 8LL),
            *(_DWORD *)(v23 + 248),
            (PCUNICODE_STRING)(v23 + 256),
            0LL,
            0,
            0LL,
            0,
            (unsigned __int64)v117)
      && (*(_DWORD *)(v23 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        (__int64)a1,
        2u,
        1221862,
        v87,
        (_DWORD *)(*(_QWORD *)(v23 + 176) + 8LL),
        *(_QWORD *)(v23 + 176),
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA90012A4E6LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x12A4E6u);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(v97 + 176) + 8, *(_QWORD *)(v97 + 176), 1221862LL);
    }
    v113 = ((__int64)(*(_QWORD *)(v23 + 24) + *(unsigned int *)(v101 + 480)) >> *(_BYTE *)(v101 + 488)) - v103;
    LODWORD(v16) = 0;
    NtfsAddAttributeAllocation((__int64)a1, v23, (__int64 **)v117, &v103, &v113, 0);
LABEL_286:
    NtfsCommitCurrentTransaction((__int64)a1);
    goto LABEL_296;
  }
  if ( (*(_DWORD *)(v16 + 4) & 0x80000) != 0 )
  {
    v51 = v103 << *(_BYTE *)(v16 + 488);
    LODWORD(v16) = 0;
    NtfsPostUsnChangeWithOverrideOption((__int64)a1, v23, 1LL, 0, v51, NewFileSize.QuadPart - v51, 0LL);
    NtfsPostUsnChangeWithOverrideOption(
      (__int64)a1,
      v23,
      4LL,
      0,
      NewFileSize.QuadPart,
      *(_QWORD *)(v23 + 32) - NewFileSize.QuadPart,
      0LL);
  }
  else
  {
    LODWORD(v16) = 0;
  }
  NtfsDeleteAllocation((__int64)a1, (_FILE_OBJECT *)v105, (struct _CC_FILE_SIZES *)v23, v103, v47 - 1, 1u, 0);
  while ( 1 )
  {
    v112 = v47;
    if ( v47 >= v49 )
    {
      NtfsUnloadNtfsMcbRange(v23 + 384, v49 - v48, 0x7FFFFFFFFFFFFFFFLL, 1, 0);
      v53 = v109;
      v54 = *(_QWORD *)(v23 + 40) - v109;
      v55 = v54;
      if ( (*(_DWORD *)(v23 + 192) & 0x200) != 0 )
        v23 = v97;
      v56 = *(_DWORD *)(v23 + 192);
      if ( (v56 & 0x20000) != 0 )
      {
        v57 = *(_QWORD *)(v23 + 448);
        if ( v57 < v54 )
        {
          v58 = (*(_DWORD *)(v23 + 192) & 0x200) == 0;
          goto LABEL_187;
        }
        if ( *(_QWORD *)(v23 + 40) <= v54 )
          goto LABEL_190;
        if ( !*(_QWORD *)(*(_QWORD *)(v23 + 280) + 16LL) || v54 == 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (v56 & 0x200) == 0 )
          {
LABEL_189:
            *(_QWORD *)(v23 + 448) = v54;
            goto LABEL_190;
          }
          v58 = v57 == v54;
LABEL_187:
          if ( !v58 )
            v23 = v97;
          goto LABEL_189;
        }
        v59 = (v54 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v59 < v57 )
        {
          if ( (v56 & 0x200) != 0 )
            v23 = v97;
          *(_QWORD *)(v23 + 448) = v59;
        }
      }
LABEL_190:
      *(_QWORD *)(v23 + 40) = v54;
      v60 = *(_QWORD *)(v23 + 32) - v53;
      v124 = v60;
      v61 = *(_DWORD *)(v23 + 192);
      if ( (v61 & 0x20000) == 0 || *(_QWORD *)(v23 + 32) >= v60 )
        goto LABEL_213;
      if ( v60 >= *(_QWORD *)(v23 + 448) )
        v60 = *(_QWORD *)(v23 + 448);
      if ( v60 <= v55 )
        goto LABEL_213;
      if ( (v61 & 0x200) != 0 )
        v23 = v97;
      v62 = *(_DWORD *)(v23 + 192);
      if ( (v62 & 0x20000) != 0 )
      {
        v63 = *(_QWORD *)(v23 + 448);
        if ( v63 < v60 )
        {
          v64 = (*(_DWORD *)(v23 + 192) & 0x200) == 0;
          goto LABEL_209;
        }
        if ( *(_QWORD *)(v23 + 40) > v60 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v23 + 280) + 16LL) && v60 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v65 = (v60 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v65 < v63 )
            {
              if ( (v62 & 0x200) != 0 )
                v23 = v97;
              *(_QWORD *)(v23 + 448) = v65;
            }
            goto LABEL_212;
          }
          if ( (v62 & 0x200) == 0 )
            goto LABEL_211;
          v64 = v63 == v60;
LABEL_209:
          if ( !v64 )
            v23 = v97;
LABEL_211:
          *(_QWORD *)(v23 + 448) = v60;
        }
      }
LABEL_212:
      *(_QWORD *)(v23 + 40) = v60;
LABEL_213:
      *(_QWORD *)(v23 + 32) = v124;
      v66 = *(_QWORD *)(v23 + 24) - v53;
      v67 = *(_DWORD *)(v23 + 192);
      if ( (v67 & 0x20000) != 0 && *(_QWORD *)(v23 + 24) > v66 && *(_QWORD *)(v23 + 448) > v66 )
      {
        if ( (v67 & 0x200) != 0 )
          v23 = v97;
        *(_QWORD *)(v23 + 448) = v66;
      }
      *(_QWORD *)(v23 + 24) = v66;
      NtfsSetBothCacheSizes((__int64)a1, (_FILE_OBJECT *)v105, (struct _CC_FILE_SIZES *)(v23 + 24), v23);
      NtfsWriteFileSizes((__int64)a1, v23, 0LL, 0, 1, 1);
      v113 = ((__int64)(*(_QWORD *)(v23 + 24) + *(unsigned int *)(v101 + 480)) >> *(_BYTE *)(v101 + 488)) - v103;
      memset(v117, 0, 0x58uLL);
      v94 = 1;
      LODWORD(v16) = 0;
      if ( !NtfsLookupInFileRecord(
              (__int64)a1,
              *(_QWORD *)(v23 + 176),
              (_DWORD *)(*(_QWORD *)(v23 + 176) + 8LL),
              *(_DWORD *)(v23 + 248),
              (PCUNICODE_STRING)(v23 + 256),
              0LL,
              0,
              0LL,
              0,
              (unsigned __int64)v117)
        && (*(_DWORD *)(v23 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          (__int64)a1,
          2u,
          1221697,
          v68,
          (_DWORD *)(*(_QWORD *)(v23 + 176) + 8LL),
          *(_QWORD *)(v23 + 176),
          0);
        NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA90012A441LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x12A441u);
        NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(v97 + 176) + 8, *(_QWORD *)(v97 + 176), 1221697LL);
      }
      a1[4] |= 0x1000000u;
      NtfsAddAttributeAllocation((__int64)a1, v23, (__int64 **)v117, &v103, &v113, 0);
      a1[4] &= ~0x1000000u;
      NtfsDeleteAllocationInternal((__int64)a1, v23, v113 + v103, 0x7FFFFFFFFFFFFFFFLL, 3);
      goto LABEL_286;
    }
    if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(v23 + 384, v47, (LONGLONG *)v106, (LONGLONG *)v104, 0LL, 0LL, 0LL, 0LL) )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_168;
      v52 = 1221641;
      goto LABEL_167;
    }
    NtfsRemoveNtfsMcbEntry((_QWORD *)(v23 + 384), v47, *(unsigned __int64 *)v104);
    if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                             v23 + 384,
                             v47 - v48,
                             *(LONGLONG *)v106,
                             *(unsigned __int64 *)v104,
                             0,
                             1u) )
      break;
    v47 += *(_QWORD *)v104;
  }
  if ( !NtfsStatusDebugFlags )
    goto LABEL_168;
  v52 = 1221649;
LABEL_167:
  NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, v52);
LABEL_168:
  v98 = -1073741823;
LABEL_295:
  v23 = v97;
LABEL_296:
  a1[4] &= ~0x1000000u;
  if ( v94 )
    NtfsCleanupAttributeContext(v17, v117);
  if ( v95 )
  {
    if ( a1[6] )
    {
      v88 = 0;
      v89 = a1 + 10;
      while ( *v89 && *v89 != v102 )
      {
        ++v88;
        ++v89;
        if ( v88 >= 2 )
          goto LABEL_312;
      }
      *(_QWORD *)&a1[2 * v88 + 10] = v102;
    }
    else
    {
      v90 = v102;
      if ( *(_WORD *)v102 != 1794 )
        v90 = *(_QWORD *)(v102 + 176);
      ExReleaseResourceLite(*(PERESOURCE *)(v90 + 112));
      v91 = a1 + 10;
      v16 = 2LL;
      do
      {
        if ( *v91 == v102 )
          *v91 = 0LL;
        ++v91;
        --v16;
      }
      while ( v16 );
    }
  }
LABEL_312:
  if ( v96 != (_BYTE)v16 )
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v23 + 176), 0);
  NtfsReleaseVcb((__int64)a1, v101);
  v9 = v98;
  if ( NtfsStatusDebugFlags
    && v98
    && v98 != 294
    && (unsigned int)(v98 - 298) > 1
    && (unsigned int)v98 < 0xFFFFFFED
    && v98 != -1073741802
    && (unsigned int)(v98 + 2147483643) > 1
    && v98 != -1073741807
    && v98 != 259
    && v98 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal((__int64)a1, v98, 0x12A51Bu);
  }
  v93 = v16;
  LOBYTE(v93) = (v9 & 0x80000000) == 0;
  LOBYTE(v92) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v9, v92, v93);
  return v9;
}
