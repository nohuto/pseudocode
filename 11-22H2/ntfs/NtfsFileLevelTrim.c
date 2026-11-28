/*
 * XREFs of NtfsFileLevelTrim @ 0x1C017481C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsLookupAllocation @ 0x1C00197B0 (NtfsLookupAllocation.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     NtfsReleaseRangeInternal @ 0x1C0021614 (NtfsReleaseRangeInternal.c)
 *     NtfsAcquireRange @ 0x1C00217C8 (NtfsAcquireRange.c)
 *     NtfsAsyncFileLevelTrimCompletionRoutine @ 0x1C002A3D0 (NtfsAsyncFileLevelTrimCompletionRoutine.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00D7290 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquirePagingShared @ 0x1C00D7A10 (NtfsAcquirePagingShared.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6998 (NtfsPreloadAllocationInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0118860 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsDeleteAllocation @ 0x1C011CB38 (NtfsDeleteAllocation.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0148808 (NtfsGetPurgeKernelEAState.c)
 *     NtfsPurgeCacheSection @ 0x1C0155574 (NtfsPurgeCacheSection.c)
 *     NtfsTelemetryBucketizeFileLevelTrimSize @ 0x1C0175D5C (NtfsTelemetryBucketizeFileLevelTrimSize.c)
 *     NtfsSendTrimRequestToStorage @ 0x1C0175D90 (NtfsSendTrimRequestToStorage.c)
 *     NtfsTelemetryBucketizeFileLevelTrimLatency @ 0x1C0175ED0 (NtfsTelemetryBucketizeFileLevelTrimLatency.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020FB20 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsTelemetryRecordFileLevelTrimFailureStatus @ 0x1C0275114 (NtfsTelemetryRecordFileLevelTrimFailureStatus.c)
 */

__int64 __fastcall NtfsFileLevelTrim(__int64 a1, _IRP *a2)
{
  __int64 v4; // r14
  __int64 v5; // r9
  LARGE_INTEGER v6; // r9
  __int64 v7; // rdi
  int v8; // ecx
  __int64 v9; // rsi
  unsigned int v10; // edx
  ULONG v11; // eax
  unsigned __int64 v12; // rcx
  __int64 v13; // r9
  _WORD *v14; // r15
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  _BYTE *v18; // r14
  __int64 v19; // rdi
  __int64 v20; // rcx
  __int64 v21; // rax
  int v22; // eax
  char v23; // al
  __int16 v24; // dx
  unsigned __int64 QuadPart; // rdx
  LARGE_INTEGER v26; // rcx
  __int64 v27; // r8
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // r9
  unsigned __int64 v30; // rdx
  signed int v31; // r14d
  PVOID v32; // rsi
  __int64 v33; // rdi
  int v34; // r12d
  LARGE_INTEGER v35; // r8
  __int64 v36; // r12
  char v37; // al
  char v38; // cl
  LARGE_INTEGER v39; // rsi
  unsigned __int64 v40; // r12
  PVOID v41; // rax
  _DWORD *v42; // rsi
  char *v43; // rsi
  char *v44; // r11
  LONGLONG v45; // r10
  __int64 v46; // rax
  __int64 v47; // r12
  ULONG v48; // esi
  int v49; // eax
  signed int v50; // edi
  NTSTATUS v51; // eax
  int v52; // eax
  unsigned int v53; // r8d
  __int64 v54; // r8
  __int64 v55; // rcx
  unsigned int v56; // r8d
  unsigned int v57; // r8d
  _QWORD *v58; // rdi
  unsigned int v59; // r8d
  __int64 v60; // r12
  ULONG *v61; // r12
  PEPROCESS RequestorProcess; // rax
  LARGE_INTEGER v63; // rdi
  LARGE_INTEGER v64; // rax
  LARGE_INTEGER v65; // rcx
  ULONG LowPart; // esi
  int v67; // eax
  _DWORD *v68; // rdi
  struct _CC_FILE_SIZES *v69; // r12
  LARGE_INTEGER v70; // rdx
  __int64 v71; // rdi
  int v72; // eax
  unsigned __int64 v73; // rdx
  unsigned __int64 v74; // rcx
  LARGE_INTEGER v75; // r9
  int *v76; // rdi
  unsigned int v77; // eax
  __int64 v78; // r12
  unsigned __int64 v79; // rsi
  unsigned __int64 v80; // rbx
  __int64 v81; // rdi
  unsigned __int64 v82; // rdx
  unsigned __int64 v83; // rdx
  __int64 v84; // r11
  unsigned __int64 v85; // rdx
  __int64 v86; // rcx
  __int64 v87; // rcx
  unsigned __int64 v88; // rax
  __int64 v89; // rcx
  __int64 v90; // r11
  __int64 v91; // r9
  PVOID v92; // rdi
  unsigned int v94; // r14d
  unsigned int v95; // r8d
  unsigned int v96; // ebx
  unsigned int v97; // r8d
  char v98; // al
  __int64 v99; // r12
  char v100; // [rsp+50h] [rbp-118h]
  char v101; // [rsp+50h] [rbp-118h]
  signed int v102; // [rsp+54h] [rbp-114h]
  char v103; // [rsp+58h] [rbp-110h]
  LARGE_INTEGER StartingByte; // [rsp+60h] [rbp-108h] BYREF
  LARGE_INTEGER Length; // [rsp+68h] [rbp-100h] BYREF
  int v106[2]; // [rsp+70h] [rbp-F8h] BYREF
  int v107[2]; // [rsp+80h] [rbp-E8h] BYREF
  PVOID Entry; // [rsp+88h] [rbp-E0h] BYREF
  PVOID Src; // [rsp+90h] [rbp-D8h]
  __int64 v110; // [rsp+98h] [rbp-D0h] BYREF
  int v111; // [rsp+A0h] [rbp-C8h]
  ULONG v112; // [rsp+A4h] [rbp-C4h]
  PVOID FileObject; // [rsp+A8h] [rbp-C0h]
  __int64 v114; // [rsp+B0h] [rbp-B8h] BYREF
  unsigned __int64 v115; // [rsp+B8h] [rbp-B0h]
  ULONG *v116; // [rsp+C0h] [rbp-A8h]
  unsigned __int64 v117; // [rsp+C8h] [rbp-A0h]
  __int64 v118; // [rsp+D0h] [rbp-98h]
  PVOID v119; // [rsp+D8h] [rbp-90h]
  __int64 v120; // [rsp+E0h] [rbp-88h]
  LARGE_INTEGER v121; // [rsp+E8h] [rbp-80h] BYREF
  LONGLONG v122; // [rsp+F0h] [rbp-78h]
  LONGLONG v123; // [rsp+F8h] [rbp-70h]
  PVOID v124; // [rsp+100h] [rbp-68h] BYREF
  PVOID v125; // [rsp+108h] [rbp-60h] BYREF
  char *v126; // [rsp+110h] [rbp-58h]
  LARGE_INTEGER v127; // [rsp+118h] [rbp-50h]
  unsigned __int64 v128; // [rsp+120h] [rbp-48h]
  LARGE_INTEGER PerformanceCounter; // [rsp+128h] [rbp-40h]
  PVOID Context; // [rsp+170h] [rbp+8h]
  unsigned __int64 v131; // [rsp+178h] [rbp+10h]
  __int64 v132; // [rsp+180h] [rbp+18h] BYREF
  int v133; // [rsp+188h] [rbp+20h]

  Context = (PVOID)a1;
  *(_QWORD *)v107 = 0LL;
  v110 = 0LL;
  *(_QWORD *)v106 = 0LL;
  v132 = 0LL;
  v4 = *((_QWORD *)a2 + 23);
  FileObject = *(PVOID *)(v4 + 48);
  Entry = 0LL;
  v117 = 0LL;
  v115 = 0LL;
  v118 = 0LL;
  Src = 0LL;
  v100 = 0;
  v111 = 0;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       (__int64)FileObject,
                       (__int64)v107,
                       &v110,
                       (__int64)v106,
                       (__int64)&v132,
                       0) != 2 )
  {
    v94 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x1271F5u);
    LOBYTE(v5) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v94;
    v95 = 1208822;
    goto LABEL_301;
  }
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v7 = *(_QWORD *)v107;
  ++*(_QWORD *)(*(_QWORD *)v107 + 9784LL);
  v8 = *(_DWORD *)(v7 + 4);
  if ( (v8 & 0xA000021) != 1 )
  {
    if ( (v8 & 0x20) != 0 )
    {
      ++*(_QWORD *)(v7 + 9800);
      v94 = -1073741431;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000189, 0x127214u);
      LOBYTE(v6.LowPart) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741431, v6.QuadPart, 0);
      if ( !NtfsStatusDebugFlags )
        return v94;
      v95 = 1208853;
      goto LABEL_301;
    }
    if ( (v8 & 0x8000001) != 1 )
    {
      ++*(_QWORD *)(v7 + 9800);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000026E, 0x127224u);
      LOBYTE(v6.LowPart) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741202, v6.QuadPart, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x127225u);
      return 3221226094LL;
    }
    if ( (v8 & 0x2000000) != 0 )
    {
      ++*(_QWORD *)(v7 + 9800);
      v96 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000A2, 0x127232u);
      LOBYTE(v6.LowPart) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741662, v6.QuadPart, 0);
      if ( !NtfsStatusDebugFlags )
        return v96;
      v97 = 1208883;
      goto LABEL_253;
    }
  }
  v9 = *(_QWORD *)v106;
  if ( (*(_DWORD *)(*(_QWORD *)v106 + 496LL) & 0x1000000) != 0 )
  {
    ++*(_QWORD *)(v7 + 9800);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000008, 0x12723Du);
    LOBYTE(v6.LowPart) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741816, v6.QuadPart, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 0x12723Eu);
    return 3221225480LL;
  }
  if ( v132 && (*(_DWORD *)(v132 + 4) & 0x2000) != 0 )
  {
    ++*(_QWORD *)(v7 + 9800);
    v94 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x12724Du);
    LOBYTE(v6.LowPart) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741811, v6.QuadPart, 0);
    if ( !NtfsStatusDebugFlags )
      return v94;
    v95 = 1208910;
    goto LABEL_301;
  }
  if ( (*(_WORD *)(*(_QWORD *)v106 + 444LL) & 0x40FF) != 0 )
  {
    ++*(_QWORD *)(v7 + 9800);
    v94 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x12725Bu);
    LOBYTE(v6.LowPart) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741811, v6.QuadPart, 0);
    if ( !NtfsStatusDebugFlags )
      return v94;
    v95 = 1208924;
    goto LABEL_301;
  }
  v10 = *(_DWORD *)(v4 + 16);
  if ( v10 < 0x18 )
  {
    ++*(_QWORD *)(v7 + 9800);
    v94 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x127269u);
    LOBYTE(v6.LowPart) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741811, v6.QuadPart, 0);
    if ( !NtfsStatusDebugFlags )
      return v94;
    v95 = 1208938;
    goto LABEL_301;
  }
  v116 = (ULONG *)*((_QWORD *)a2 + 3);
  v11 = v116[1];
  if ( !v11 || (v12 = 16LL * (v11 - 1), v12 > 0xFFFFFFFF) || (int)v12 + 24 < (unsigned int)v12 || v10 < (int)v12 + 24 )
  {
    ++*(_QWORD *)(v7 + 9800);
    v94 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x127281u);
    LOBYTE(v6.LowPart) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741811, v6.QuadPart, 0);
    if ( !NtfsStatusDebugFlags )
      return v94;
    v95 = 1208962;
    goto LABEL_301;
  }
  if ( (unsigned int)(*(_DWORD *)(v4 + 8) - 1) <= 2 )
  {
    ++*(_QWORD *)(v7 + 9800);
    v94 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x127291u);
    LOBYTE(v6.LowPart) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741811, v6.QuadPart, 0);
    if ( !NtfsStatusDebugFlags )
      return v94;
    v95 = 1208978;
LABEL_301:
    NtfsStatusTraceAndDebugInternal(0LL, v94, v95);
    return v94;
  }
  if ( *(_BYTE *)(v7 + 5601) )
  {
    v98 = NtfsStatusDebugFlags;
    if ( (*(_DWORD *)(v7 + 24) & 0x40000) != 0 )
    {
      ++*(_QWORD *)(v7 + 9800);
      LOBYTE(v6.LowPart) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal((__int64)Context, a2, 0, v6.QuadPart, 1);
      return 0LL;
    }
    ++*(_QWORD *)(v7 + 9800);
    v96 = -1073741637;
    if ( v98 )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000BB, 0x1272AFu);
    LOBYTE(v6.LowPart) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741637, v6.QuadPart, 0);
    if ( !NtfsStatusDebugFlags )
      return v96;
    v97 = 1209008;
LABEL_253:
    NtfsStatusTraceAndDebugInternal(0LL, v96, v97);
    return v96;
  }
  v14 = ExAllocateFromNPagedLookasideList(&NtfsFileLevelTrimContextLookasideList);
  v119 = v14;
  if ( !v14 )
  {
    ++*(_QWORD *)(v7 + 9800);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000009A, 0x1272C0u);
    LOBYTE(v13) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741670, v13, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x1272C1u);
    return 3221225626LL;
  }
  *v14 = 1862;
  *((_QWORD *)v14 + 1) = v7;
  *((_QWORD *)v14 + 2) = a2;
  *((_QWORD *)v14 + 6) = 1LL;
  *((_DWORD *)v14 + 14) = 0;
  *((_QWORD *)v14 + 3) = 0LL;
  *((_QWORD *)v14 + 4) = 0LL;
  if ( *(_DWORD *)(v4 + 8) )
    v15 = *((_QWORD *)a2 + 3);
  else
    v15 = 0LL;
  *((_QWORD *)v14 + 5) = v15;
  *(_QWORD *)(v7 + 9808) += v116[1];
  v126 = 0LL;
  LODWORD(v132) = 0;
  v114 = 0LL;
  if ( **((_QWORD **)FileObject + 5)
    || (*(_DWORD *)(v9 + 192) & 0x10) != 0
    && ((v16 = *(_QWORD *)(v9 + 176), (v17 = *(_QWORD *)(v16 + 320)) == 0) || !*(_QWORD *)(v17 + 24))
    && (*(_DWORD *)(v16 + 4) & 0x20020100) == 0x20000000 )
  {
    v18 = (_BYTE *)(a1 + 12);
    v19 = v110;
    if ( !NtfsAcquirePagingResourceExclusive(a1, v110, *(_BYTE *)(a1 + 12) & 1) )
      NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1209104LL);
  }
  else
  {
    v18 = (_BYTE *)(a1 + 12);
    v19 = v110;
    if ( !(unsigned __int8)NtfsAcquirePagingShared(a1, v110, *(_BYTE *)(a1 + 12) & 1, 0LL) )
      NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1209111LL);
    if ( **((_QWORD **)FileObject + 5)
      || (*(_DWORD *)(v9 + 192) & 0x10) != 0
      && ((v20 = *(_QWORD *)(v9 + 176), (v21 = *(_QWORD *)(v20 + 320)) == 0) || !*(_QWORD *)(v21 + 24))
      && (v22 = *(_DWORD *)(v20 + 4), (v22 & 0x20100) == 0)
      && ((v22 & 0x20000000) != 0 || (v22 & 0x10000000) == 0 && NtfsGetPurgeKernelEAState(v20)) )
    {
      v55 = v19;
      if ( *(_WORD *)v19 != 1794 )
        v55 = *(_QWORD *)(v19 + 176);
      ExReleaseResourceLite(*(PERESOURCE *)(v55 + 112));
      if ( !NtfsAcquirePagingResourceExclusive(a1, v19, *v18 & 1) )
        NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1209121LL);
    }
    else
    {
      if ( *(_DWORD *)(v9 + 432) || (v23 = 0, (*(_WORD *)(v9 + 444) & 0x80FF) != 0) )
        v23 = 2;
      v100 = v23;
    }
  }
  *((_QWORD *)v14 + 3) = *(_QWORD *)(v19 + 112);
  *((_QWORD *)v14 + 4) = KeGetCurrentThread();
  v24 = *(_WORD *)(v9 + 444);
  v101 = v100 & 0xFB | (4 * (v24 < 0));
  if ( (v101 & 6) != 0 && (*(_DWORD *)v18 & 1) == 0 )
    NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1209155LL);
  v49 = *(_DWORD *)(v9 + 496);
  if ( (v49 & 0x4000000) != 0 )
  {
    v31 = -1073741431;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_120;
    v56 = 1209165;
    goto LABEL_119;
  }
  if ( (v49 & 0x40) != 0 )
  {
    v31 = -1073741533;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_120;
    v56 = 1209176;
    goto LABEL_119;
  }
  if ( (v49 & 0x10000) != 0 )
    v50 = -1073741202;
  else
    v50 = (v49 & 0x1000000) != 0 ? 0xC0000008 : 0;
  v48 = 0;
  if ( v50 < 0 )
  {
    v31 = v50;
    if ( !NtfsStatusDebugFlags || (unsigned int)(v50 + 2147483643) <= 1 )
      goto LABEL_120;
    v56 = 1209187;
LABEL_119:
    NtfsStatusTraceAndDebugInternal(0LL, v31, v56);
    goto LABEL_120;
  }
  if ( (v24 & 0x40FF) != 0 )
  {
    v31 = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_120;
    v56 = 1209201;
    goto LABEL_119;
  }
  v51 = FsRtlCheckOplockEx(
          (POPLOCK)(*(_QWORD *)v106 + 88LL),
          a2,
          0,
          Context,
          (POPLOCK_WAIT_COMPLETE_ROUTINE)NtfsOplockComplete,
          (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
  v31 = v51;
  if ( v51 < 0 )
  {
    v31 = v51;
    if ( !NtfsStatusDebugFlags
      || (unsigned int)v51 >= 0xFFFFFFED
      || v51 == -1073741802
      || v51 == -1073741807
      || (unsigned int)(v51 + 2147483643) <= 1
      || v51 == -1073741608 )
    {
      goto LABEL_120;
    }
    v56 = 1209224;
    goto LABEL_119;
  }
  if ( v51 == 259 )
  {
    *((_QWORD *)v14 + 2) = 0LL;
    Context = 0LL;
    goto LABEL_214;
  }
  if ( (*(_DWORD *)(*(_QWORD *)v106 + 192LL) & 8) != 0 )
  {
    v31 = 0;
    goto LABEL_214;
  }
  if ( (v101 & 2) != 0 )
  {
    Src = ExAllocateFromNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList);
    if ( !Src )
    {
      if ( NtfsStatusDebugFlags )
      {
        v57 = 1209273;
        goto LABEL_116;
      }
LABEL_117:
      v31 = -1073741670;
      goto LABEL_120;
    }
    v58 = Src;
    *(_WORD *)Src = 1863;
    v58[1] = v14;
    *((_DWORD *)v58 + 4) = 0;
  }
  NtfsPostUsnChangeWithOverrideOption((__int64)Context, *(__int64 *)v106, 1LL, 0, 0LL, 0LL, 0LL);
  NtfsCheckpointCurrentTransaction((__int64)Context);
  *((_QWORD *)v14 + 4) |= 3uLL;
  v101 |= 1u;
  v112 = 0;
  v133 = v111;
  v61 = v116;
  while ( 1 )
  {
    if ( v48 >= v61[1] )
      goto LABEL_86;
    QuadPart = *(_QWORD *)&v61[4 * v48 + 2];
    StartingByte.QuadPart = QuadPart;
    v26 = *(LARGE_INTEGER *)&v61[4 * v48 + 4];
    Length = v26;
    v27 = 0LL;
    v120 = 0LL;
    if ( v26.QuadPart < 0x1000000000000000uLL )
    {
      v117 += v26.QuadPart;
    }
    else
    {
      v115 += v26.QuadPart;
      if ( v115 < v26.QuadPart )
        v115 = -1LL;
    }
    v28 = QuadPart & 0xFFF;
    if ( (QuadPart & 0xFFF) != 0 )
    {
      v27 = QuadPart & 0xFFF;
      v120 = v27;
      if ( QuadPart + 4096 - v28 < QuadPart )
      {
        StartingByte.QuadPart = -1LL;
        v31 = -1073741675;
        QuadPart = -1LL;
      }
      else
      {
        StartingByte.QuadPart = QuadPart + 4096 - v28;
        v31 = 0;
        QuadPart = StartingByte.QuadPart;
      }
      v102 = v31;
      if ( v31 < 0 )
      {
        if ( *((int *)v14 + 14) < 0 )
          goto LABEL_214;
        if ( NtfsStatusDebugFlags )
        {
          v59 = 1209381;
          goto LABEL_150;
        }
LABEL_151:
        *((_DWORD *)v14 + 14) = v31;
        goto LABEL_152;
      }
      if ( v26.QuadPart < 4096 - v28 )
      {
        v26.QuadPart = 0LL;
      }
      else
      {
        v26.QuadPart = v28 + v26.QuadPart - 4096;
        v27 = 4096LL;
        v120 = 4096LL;
      }
      Length = v26;
    }
    v29 = *(_QWORD *)(*(_QWORD *)v106 + 24LL);
    if ( QuadPart >= v29 )
      goto LABEL_73;
    v30 = v26.QuadPart + StartingByte.QuadPart;
    if ( v26.QuadPart + StartingByte.QuadPart < (unsigned __int64)StartingByte.QuadPart )
    {
      v30 = -1LL;
      v31 = -1073741675;
    }
    else
    {
      v31 = 0;
    }
    v102 = v31;
    if ( v31 < 0 )
    {
      if ( *((int *)v14 + 14) < 0 )
        goto LABEL_214;
      if ( NtfsStatusDebugFlags )
      {
        v59 = 1209422;
LABEL_150:
        NtfsStatusTraceAndDebugInternal(0LL, v31, v59);
      }
      goto LABEL_151;
    }
    if ( v30 > v29 )
    {
      v26.QuadPart = v29 - StartingByte.QuadPart;
      Length.QuadPart = v29 - StartingByte.QuadPart;
    }
    if ( *(_QWORD *)&v61[4 * v48 + 4] != -1LL )
    {
      v27 += v26.LowPart & 0xFFF;
      v120 = v27;
    }
    Length.QuadPart = v26.QuadPart - (v26.LowPart & 0xFFF);
    if ( Length.QuadPart )
      break;
LABEL_73:
    v112 = ++v48;
  }
  v32 = 0LL;
  if ( v27 )
  {
    v60 = *(_QWORD *)v107;
    ++*(_QWORD *)(*(_QWORD *)v107 + 9832LL);
    *(_QWORD *)(v60 + 9840) += v27;
    v61 = v116;
  }
  v33 = *(_QWORD *)v106;
  if ( *(_QWORD *)(*(_QWORD *)v106 + 568LL) )
  {
    RequestorProcess = IoGetRequestorProcess(a2);
    if ( !FsRtlFastCheckLockForWrite(
            *(PFILE_LOCK *)(v33 + 568),
            &StartingByte,
            &Length,
            *v61,
            FileObject,
            RequestorProcess) )
    {
      v31 = -1073741740;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 0x127490u);
      if ( *((int *)v14 + 14) >= 0 )
        *((_DWORD *)v14 + 14) = -1073741740;
LABEL_86:
      if ( !(_DWORD)v132 )
        goto LABEL_214;
      v52 = NtfsSendTrimRequestToStorage(
              (int)Context,
              v107[0],
              v106[0],
              (int)&Entry,
              (__int64)&v114,
              (__int64)&v132,
              (__int64)v14,
              Src,
              0);
      v31 = v52;
      v102 = v52;
      if ( v52 >= 0 )
        goto LABEL_214;
      if ( NtfsStatusDebugFlags )
      {
        v31 = v52;
        if ( (unsigned int)v52 < 0xFFFFFFED
          && v52 != -1073741802
          && v52 != -1073741807
          && (unsigned int)(v52 + 2147483643) > 1
          && v52 != -1073741608 )
        {
          v53 = 1209984;
          goto LABEL_95;
        }
        goto LABEL_214;
      }
LABEL_152:
      v31 = v102;
      goto LABEL_214;
    }
  }
  NtfsPostUsnChangeWithOverrideOption(
    (__int64)Context,
    *(__int64 *)v106,
    1LL,
    0,
    StartingByte.QuadPart,
    Length.QuadPart,
    0LL);
  if ( **((_QWORD **)FileObject + 5) )
  {
    v121 = StartingByte;
    v63 = Length;
    v127 = Length;
    v64 = Length;
    v65 = Length;
    while ( 1 )
    {
      if ( !v64.QuadPart )
        goto LABEL_52;
      LowPart = v63.LowPart;
      if ( v65.QuadPart > 0xFFFFF000uLL )
        LowPart = -4096;
      if ( !NtfsPurgeCacheSection((__int64)Context, *(_QWORD **)v106, &v121, LowPart, 2u) )
        break;
      v121.QuadPart += LowPart;
      v63.QuadPart -= LowPart;
      v64 = v63;
      v127 = v63;
      v65 = v63;
      v32 = 0LL;
    }
    v31 = -1073740747;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000435, 0x1274CBu);
    if ( *((int *)v14 + 14) < 0 )
      goto LABEL_214;
LABEL_120:
    *((_DWORD *)v14 + 14) = v31;
    goto LABEL_214;
  }
LABEL_52:
  v34 = v107[0];
  NtfsPreloadAllocationInternal(
    (__int64)Context,
    *(__int64 *)v106,
    0,
    StartingByte.QuadPart >> *(_BYTE *)(*(_QWORD *)v107 + 488LL),
    (StartingByte.QuadPart + Length.QuadPart + *(unsigned int *)(*(_QWORD *)v107 + 480LL)) >> *(_BYTE *)(*(_QWORD *)v107 + 488LL),
    0LL);
  if ( (v101 & 2) == 0 )
  {
LABEL_53:
    v103 = (char)v32;
    v35 = Length;
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          if ( !v35.QuadPart )
          {
            if ( v103 )
            {
              ++*((_DWORD *)v14 + 13);
            }
            else if ( (v101 & 2) != 0 )
            {
              v76 = (int *)Src;
              v77 = *((_DWORD *)Src + 4) - 1;
              *((_DWORD *)Src + 4) = v77;
              NtfsReleaseRangeInternal(&v76[8 * v77 + 6]);
            }
            v48 = v112;
            v61 = v116;
            goto LABEL_73;
          }
          v125 = v32;
          v124 = v32;
          if ( (v101 & 4) == 0 )
            break;
          v69 = *(struct _CC_FILE_SIZES **)v106;
          v70.QuadPart = *(unsigned int *)(*(_QWORD *)v106 + 436LL);
          if ( ((v70.LowPart - 1) & StartingByte.LowPart) != 0 || v35.QuadPart < (unsigned __int64)v70.QuadPart )
            break;
          v71 = v35.LowPart & -v70.LowPart;
          NtfsAcquireExclusiveScbEx((__int64)Context, *(__int64 *)v106, 0);
          NtfsDeleteAllocation(
            (__int64)Context,
            (_FILE_OBJECT *)FileObject,
            v69,
            StartingByte.QuadPart >> *(_BYTE *)(*(_QWORD *)v107 + 488LL),
            (v71 + StartingByte.QuadPart - 1) >> *(_BYTE *)(*(_QWORD *)v107 + 488LL),
            1u,
            1);
          NtfsCheckpointCurrentTransaction((__int64)Context);
          NtfsReleaseFcbEx((__int64)Context, v69[7].FileSize.QuadPart, 0);
          v101 &= ~8u;
          StartingByte.QuadPart += v71;
          v35.QuadPart = Length.QuadPart - v71;
          Length.QuadPart -= v71;
          v32 = 0LL;
        }
        v36 = *(_QWORD *)v107;
        v37 = NtfsLookupAllocation(
                (__int64)Context,
                *(__int64 *)v106,
                StartingByte.QuadPart >> *(_BYTE *)(*(_QWORD *)v107 + 488LL),
                (LONGLONG *)&v125,
                (LONGLONG *)&v124);
        v38 = *(_BYTE *)(v36 + 488);
        if ( v37 )
          break;
        v75.QuadPart = (_QWORD)v124 << v38;
        if ( *(__int16 *)(*(_QWORD *)v106 + 444LL) >= (__int16)v32 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS((_DWORD)Context, 2, 1209901, v75.LowPart, v110 + 8, v110, (char)v32);
          NtfsAttachRepairInfoPriv((__int64)Context, 256, 0LL, (_LIST_ENTRY *)0x10E0012762DLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000102, 0x12762Du);
          NtfsRaiseStatusInternal((__int64)Context, -1073741566, v110 + 8, v110, 1209901LL);
        }
        if ( v75.QuadPart >= (unsigned __int64)Length.QuadPart )
        {
          StartingByte.QuadPart += Length.QuadPart;
          v35.QuadPart = (LONGLONG)v32;
          Length.QuadPart = (LONGLONG)v32;
        }
        else
        {
          v35.QuadPart = Length.QuadPart - v75.QuadPart;
          Length.QuadPart -= v75.QuadPart;
          StartingByte.QuadPart += v75.QuadPart;
        }
      }
      v122 = (_QWORD)v125 << v38;
      v39.QuadPart = (_QWORD)v124 << v38;
      v123 = (_QWORD)v124 << v38;
      v40 = StartingByte.QuadPart % (unsigned __int64)*(unsigned int *)(v36 + 356);
      v128 = v40;
      if ( !Entry )
        goto LABEL_58;
      if ( (v101 & 2) != 0 )
        v54 = 32LL * *((unsigned int *)Src + 4) + 40;
      else
        v54 = 16LL;
      if ( (unsigned int)(1024 - *((_DWORD *)Entry + 5)) < v54 + 16 * (unsigned __int64)(unsigned int)(v132 + 1) )
      {
        v72 = NtfsSendTrimRequestToStorage(
                (int)Context,
                v107[0],
                v106[0],
                (int)&Entry,
                (__int64)&v114,
                (__int64)&v132,
                (__int64)v14,
                Src,
                1);
        v31 = v72;
        if ( v72 < 0 )
        {
          v31 = v72;
          if ( NtfsStatusDebugFlags
            && (unsigned int)v72 < 0xFFFFFFED
            && v72 != -1073741802
            && v72 != -1073741807
            && (unsigned int)(v72 + 2147483643) > 1
            && v72 != -1073741608 )
          {
            v53 = 1209756;
            goto LABEL_95;
          }
          goto LABEL_214;
        }
      }
      if ( Entry )
      {
        v44 = v126;
      }
      else
      {
LABEL_58:
        v41 = ExAllocateFromNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList);
        Entry = v41;
        if ( !v41 )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_117;
          v57 = 1209776;
LABEL_116:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, v57);
          goto LABEL_117;
        }
        v42 = v41;
        memset(v41, 0, 0x400uLL);
        *v42 = 28;
        v42[1] = 1;
        if ( (*(_DWORD *)(v110 + 4) & 4) != 0 )
          v42[2] |= 0x40000000u;
        v43 = (char *)Entry;
        *((_DWORD *)Entry + 5) = 32;
        v44 = v43 + 32;
        v126 = v43 + 32;
        v39.QuadPart = v123;
      }
      v45 = v122;
      if ( v40 )
      {
        v45 = v40 + v122;
        v122 += v40;
        v39.QuadPart -= v40;
        v123 = v39.QuadPart;
      }
      if ( (v101 & 4) != 0 )
      {
        v73 = (unsigned int)-*(_DWORD *)(*(_QWORD *)v106 + 436LL);
        v74 = v73 & (StartingByte.QuadPart + (unsigned int)(*(_DWORD *)(*(_QWORD *)v106 + 436LL) - 1));
        if ( v74 < (v73 & (Length.QuadPart + StartingByte.QuadPart)) )
        {
          v39.QuadPart = v74 - StartingByte.QuadPart;
          v123 = v74 - StartingByte.QuadPart;
        }
      }
      if ( v39.QuadPart < (unsigned __int64)Length.QuadPart )
      {
        v35.QuadPart = Length.QuadPart - v39.QuadPart;
        Length.QuadPart -= v39.QuadPart;
      }
      else
      {
        v39 = Length;
        v35.QuadPart = 0LL;
        Length.QuadPart = 0LL;
      }
      StartingByte.QuadPart += v39.QuadPart;
      if ( v39.QuadPart )
      {
        v46 = 2LL * (unsigned int)v132;
        *(_QWORD *)&v44[8 * v46] = v45;
        *(LARGE_INTEGER *)&v44[8 * v46 + 8] = v39;
        v114 += v39.QuadPart;
        v118 += v39.QuadPart;
        LODWORD(v132) = v132 + 1;
        v103 = 1;
        v47 = *(_QWORD *)v107;
        ++*(_QWORD *)(*(_QWORD *)v107 + 9848LL);
        *(_QWORD *)(v47 + 9856) += v128;
        v35 = Length;
      }
      v32 = 0LL;
    }
  }
  v32 = Entry;
  if ( !Entry
    || (v32 = 0LL,
        (unsigned int)(1024 - *((_DWORD *)Entry + 5)) >= 16
                                                       * ((unsigned int)(v132 + 1)
                                                        + 2 * (unsigned __int64)(unsigned int)(*((_DWORD *)Src + 4) + 1))
                                                       + 40)
    || (v67 = NtfsSendTrimRequestToStorage(
                (int)Context,
                v34,
                v106[0],
                (int)&Entry,
                (__int64)&v114,
                (__int64)&v132,
                (__int64)v14,
                Src,
                0),
        v31 = v67,
        v67 >= 0) )
  {
    v68 = Src;
    NtfsAcquireRange(
      (__int64)Context,
      *(__int64 *)v106,
      StartingByte.QuadPart,
      Length.QuadPart,
      v133 | 0x14,
      (__int64)Src + 32 * *((unsigned int *)Src + 4) + 24);
    v133 = 32;
    v111 = 32;
    ++v68[4];
    goto LABEL_53;
  }
  v31 = v67;
  if ( NtfsStatusDebugFlags
    && (unsigned int)v67 < 0xFFFFFFED
    && v67 != -1073741802
    && v67 != -1073741807
    && (unsigned int)(v67 + 2147483643) > 1
    && v67 != -1073741608 )
  {
    v53 = 1209622;
LABEL_95:
    NtfsStatusTraceAndDebugInternal(0LL, v31, v53);
  }
LABEL_214:
  KeQueryPerformanceCounter(0LL);
  v78 = *(_QWORD *)v107;
  v79 = v117;
  *(_QWORD *)(*(_QWORD *)v107 + 9816LL) += v117;
  v80 = v115;
  v131 = v115;
  *(_QWORD *)(v78 + 9824) += v115;
  v81 = v118;
  *(_QWORD *)(v78 + 9864) += v118;
  v82 = v80;
  if ( !v80 )
    v82 = v79;
  NtfsTelemetryBucketizeFileLevelTrimSize(1LL, v82, v78 + 9872);
  v83 = v80;
  if ( !v80 )
    v83 = v79;
  NtfsTelemetryBucketizeFileLevelTrimSize(v79, v83, v78 + 9968);
  v85 = v80;
  if ( !v80 )
    v85 = v79;
  NtfsTelemetryBucketizeFileLevelTrimSize(v84, v85, v78 + 10160);
  NtfsTelemetryBucketizeFileLevelTrimSize(v86, v81, v78 + 10064);
  v88 = v131;
  if ( !v131 )
    v88 = v79;
  NtfsTelemetryBucketizeFileLevelTrimSize(v87, v88, v78 + 10160);
  NtfsTelemetryBucketizeFileLevelTrimLatency(v89, v90, v78 + 10256);
  if ( (v101 & 8) != 0 )
    NtfsReleaseFcbEx((__int64)Context, *(_QWORD *)(*(_QWORD *)v106 + 176LL), 0);
  if ( Entry )
    ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, Entry);
  if ( v31 < 0 )
  {
    if ( v31 == -1073741608 || v31 == -1073741432 )
    {
      ++*(_QWORD *)(*(_QWORD *)v107 + 9792LL);
    }
    else
    {
      v99 = *(_QWORD *)v107;
      ++*(_QWORD *)(*(_QWORD *)v107 + 9800LL);
      NtfsTelemetryRecordFileLevelTrimFailureStatus((unsigned int)v31, v99 + 10376, v99 + 10424);
    }
  }
  if ( *((_QWORD *)v14 + 2) )
    *(_BYTE *)(*((_QWORD *)a2 + 23) + 3LL) |= 1u;
  if ( (v101 & 1) != 0 )
    ExSetResourceOwnerPointerEx(*((PERESOURCE *)v14 + 3), *((PVOID *)v14 + 4), 1u);
  v92 = Src;
  if ( Src )
    v14 = Src;
  NtfsAsyncFileLevelTrimCompletionRoutine(0LL, 0LL, (__int64)v14, v91);
  if ( v92 )
    ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, v92);
  if ( Context )
    NtfsExtendedCompleteRequestInternal((__int64)Context, 0LL, 259, 0LL, 1);
  return 259LL;
}
