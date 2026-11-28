/*
 * XREFs of NtfsFileLevelTrim @ 0x1C01655A8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsReleaseRangeInternal @ 0x1C00047D4 (NtfsReleaseRangeInternal.c)
 *     NtfsAcquireRange @ 0x1C0004B48 (NtfsAcquireRange.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D5A4 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0010F38 (ExFreeToNPagedLookasideList.c)
 *     NtfsLookupAllocation @ 0x1C0018FC8 (NtfsLookupAllocation.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAsyncFileLevelTrimCompletionRoutine @ 0x1C002AC80 (NtfsAsyncFileLevelTrimCompletionRoutine.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAcquirePagingShared @ 0x1C00C5F34 (NtfsAcquirePagingShared.c)
 *     NtfsDeleteAllocation @ 0x1C00CFBD4 (NtfsDeleteAllocation.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0111568 (NtfsGetPurgeKernelEAState.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C011DAB8 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPreloadAllocationInternal @ 0x1C01432D8 (NtfsPreloadAllocationInternal.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0149D50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsPurgeCacheSection @ 0x1C01554CC (NtfsPurgeCacheSection.c)
 *     NtfsTelemetryBucketizeFileLevelTrimSize @ 0x1C0166E50 (NtfsTelemetryBucketizeFileLevelTrimSize.c)
 *     NtfsTelemetryBucketizeFileLevelTrimLatency @ 0x1C0166E84 (NtfsTelemetryBucketizeFileLevelTrimLatency.c)
 *     NtfsSendTrimRequestToStorage @ 0x1C0166EB8 (NtfsSendTrimRequestToStorage.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsFileLevelTrim(LONGLONG a1, _IRP *a2)
{
  __int64 v4; // r15
  unsigned int v5; // r8d
  LARGE_INTEGER v6; // r9
  __int64 v7; // rdi
  int v8; // ecx
  unsigned int v10; // ebx
  unsigned int v11; // r8d
  __int64 v12; // rsi
  unsigned int v13; // edx
  ULONG v14; // eax
  unsigned __int64 v15; // rcx
  char v16; // al
  _WORD *v17; // rax
  __int64 v18; // r9
  PVOID v19; // r15
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rdi
  __int64 v24; // rcx
  __int64 v25; // rax
  int v26; // eax
  char v27; // al
  __int16 v28; // cx
  __int64 v29; // rcx
  int v30; // eax
  NTSTATUS v31; // eax
  ULONG v32; // esi
  signed int v33; // edi
  unsigned int v34; // r8d
  unsigned int v35; // r8d
  _QWORD *v36; // rdi
  ULONG *v37; // r12
  unsigned __int64 QuadPart; // rdx
  LARGE_INTEGER v39; // rcx
  __int64 v40; // r8
  unsigned __int64 v41; // rax
  unsigned __int64 v42; // r9
  __int64 v43; // rax
  PVOID v44; // rsi
  __int64 v45; // r12
  __int64 v46; // rdi
  PEPROCESS RequestorProcess; // rax
  LARGE_INTEGER v48; // rdi
  ULONG LowPart; // esi
  int v50; // r12d
  char *v51; // rdi
  unsigned int v52; // edx
  unsigned int v53; // r8d
  _DWORD *v54; // rdi
  LARGE_INTEGER v55; // r8
  LARGE_INTEGER v56; // r9
  __int64 v57; // rdi
  __int64 v58; // r12
  char v59; // al
  char v60; // cl
  LONGLONG v61; // rsi
  LARGE_INTEGER v62; // rdi
  __int64 v63; // r8
  _DWORD *v64; // rsi
  char *v65; // rsi
  char *v66; // r10
  unsigned __int64 v67; // rcx
  unsigned __int64 v68; // rdx
  unsigned __int64 v69; // rcx
  __int64 v70; // rax
  __int64 v71; // r12
  LARGE_INTEGER v72; // r9
  int *v73; // rdi
  __int64 v74; // r12
  unsigned __int64 v75; // rsi
  unsigned __int64 v76; // rbx
  __int64 v77; // rdi
  unsigned __int64 v78; // rdx
  unsigned __int64 v79; // rdx
  __int64 v80; // r11
  unsigned __int64 v81; // rdx
  __int64 v82; // rcx
  __int64 v83; // rcx
  unsigned __int64 v84; // rax
  __int64 v85; // rcx
  __int64 v86; // r11
  __int64 v87; // r9
  PVOID v88; // rdi
  int v89; // edi
  char v90; // [rsp+50h] [rbp-118h]
  char v91; // [rsp+50h] [rbp-118h]
  char v92; // [rsp+51h] [rbp-117h]
  int v93[2]; // [rsp+58h] [rbp-110h] BYREF
  LARGE_INTEGER StartingByte; // [rsp+60h] [rbp-108h] BYREF
  LARGE_INTEGER Length; // [rsp+68h] [rbp-100h] BYREF
  PVOID Entry; // [rsp+70h] [rbp-F8h] BYREF
  int v97[2]; // [rsp+78h] [rbp-F0h] BYREF
  PVOID Src; // [rsp+80h] [rbp-E8h]
  __int64 v99; // [rsp+88h] [rbp-E0h] BYREF
  int v100; // [rsp+90h] [rbp-D8h]
  int v101; // [rsp+94h] [rbp-D4h]
  ULONG v102; // [rsp+98h] [rbp-D0h]
  PVOID FileObject; // [rsp+A0h] [rbp-C8h]
  char *v104; // [rsp+A8h] [rbp-C0h]
  __int64 v105; // [rsp+B0h] [rbp-B8h] BYREF
  unsigned __int64 v106; // [rsp+B8h] [rbp-B0h]
  ULONG *v107; // [rsp+C0h] [rbp-A8h]
  unsigned __int64 v108; // [rsp+C8h] [rbp-A0h]
  __int64 v109; // [rsp+D0h] [rbp-98h]
  _WORD *v110; // [rsp+D8h] [rbp-90h]
  LONGLONG v111; // [rsp+E0h] [rbp-88h] BYREF
  __int64 v112; // [rsp+E8h] [rbp-80h]
  LARGE_INTEGER v113; // [rsp+F0h] [rbp-78h] BYREF
  unsigned __int64 v114; // [rsp+F8h] [rbp-70h]
  PVOID v115; // [rsp+100h] [rbp-68h] BYREF
  char *v116; // [rsp+108h] [rbp-60h]
  LONGLONG v117; // [rsp+110h] [rbp-58h]
  LONGLONG v118; // [rsp+118h] [rbp-50h]
  LARGE_INTEGER v119; // [rsp+120h] [rbp-48h]
  LARGE_INTEGER PerformanceCounter; // [rsp+128h] [rbp-40h]
  _QWORD *Context; // [rsp+170h] [rbp+8h]
  unsigned __int64 v122; // [rsp+178h] [rbp+10h]
  __int64 v123; // [rsp+180h] [rbp+18h] BYREF
  __int64 v124; // [rsp+188h] [rbp+20h] BYREF

  Context = (_QWORD *)a1;
  v111 = a1;
  *(_QWORD *)v97 = 0LL;
  v99 = 0LL;
  *(_QWORD *)v93 = 0LL;
  v123 = 0LL;
  v4 = *((_QWORD *)a2 + 23);
  v124 = v4;
  FileObject = *(PVOID *)(v4 + 48);
  Entry = 0LL;
  v108 = 0LL;
  v106 = 0LL;
  v109 = 0LL;
  Src = 0LL;
  v90 = 0;
  v101 = 0;
  if ( (unsigned int)NtfsDecodeFileObject(a1, (__int64)FileObject, (__int64)v97, &v99, (__int64)v93, (__int64)&v123, 0) != 2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x12724Fu);
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)a2, -1073741811, 1LL, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v5 = 1208912;
LABEL_287:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v5);
    return 3221225485LL;
  }
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v7 = *(_QWORD *)v97;
  ++*(_QWORD *)(*(_QWORD *)v97 + 9760LL);
  v8 = *(_DWORD *)(v7 + 4);
  if ( (v8 & 0xA000021) != 1 )
  {
    if ( (v8 & 0x20) != 0 )
    {
      ++*(_QWORD *)(v7 + 9776);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000189, 0x12726Eu);
      LOBYTE(v6.LowPart) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)a2, -1073741431, v6.QuadPart, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0x12726Fu);
      return 3221225865LL;
    }
    if ( (v8 & 0x8000000) != 0 || (v8 & 1) == 0 )
    {
      ++*(_QWORD *)(v7 + 9776);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000026E, 0x12727Eu);
      LOBYTE(v6.LowPart) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)a2, -1073741202, v6.QuadPart, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x12727Fu);
      return 3221226094LL;
    }
    if ( (v8 & 0x2000000) != 0 )
    {
      ++*(_QWORD *)(v7 + 9776);
      v10 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000A2, 0x12728Cu);
      LOBYTE(v6.LowPart) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)a2, -1073741662, v6.QuadPart, 0);
      if ( !NtfsStatusDebugFlags )
        return v10;
      v11 = 1208973;
      goto LABEL_20;
    }
  }
  v12 = *(_QWORD *)v93;
  if ( (*(_DWORD *)(*(_QWORD *)v93 + 496LL) & 0x1000000) != 0 )
  {
    ++*(_QWORD *)(v7 + 9776);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000008, 0x127297u);
    LOBYTE(v6.LowPart) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)a2, -1073741816, v6.QuadPart, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 0x127298u);
    return 3221225480LL;
  }
  if ( v123 && (*(_DWORD *)(v123 + 4) & 0x2000) != 0 )
  {
    ++*(_QWORD *)(v7 + 9776);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x1272A7u);
    LOBYTE(v6.LowPart) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)a2, -1073741811, v6.QuadPart, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v5 = 1209000;
    goto LABEL_287;
  }
  if ( (*(_WORD *)(*(_QWORD *)v93 + 444LL) & 0x40FF) != 0 )
  {
    ++*(_QWORD *)(v7 + 9776);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x1272B5u);
    LOBYTE(v6.LowPart) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)a2, -1073741811, v6.QuadPart, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v5 = 1209014;
    goto LABEL_287;
  }
  v13 = *(_DWORD *)(v4 + 16);
  if ( v13 < 0x18 )
  {
    ++*(_QWORD *)(v7 + 9776);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x1272C3u);
    LOBYTE(v6.LowPart) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)a2, -1073741811, v6.QuadPart, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v5 = 1209028;
    goto LABEL_287;
  }
  v107 = (ULONG *)*((_QWORD *)a2 + 3);
  v14 = v107[1];
  if ( !v14 || (v15 = 16LL * (v14 - 1), v15 > 0xFFFFFFFF) || (int)v15 + 24 < (unsigned int)v15 || v13 < (int)v15 + 24 )
  {
    ++*(_QWORD *)(v7 + 9776);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x1272DBu);
    LOBYTE(v6.LowPart) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)a2, -1073741811, v6.QuadPart, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v5 = 1209052;
    goto LABEL_287;
  }
  if ( (unsigned int)(*(_DWORD *)(v4 + 8) - 1) <= 2 )
  {
    ++*(_QWORD *)(v7 + 9776);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x1272EBu);
    LOBYTE(v6.LowPart) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)a2, -1073741811, v6.QuadPart, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v5 = 1209068;
    goto LABEL_287;
  }
  if ( *(_BYTE *)(v7 + 5585) )
  {
    v16 = NtfsStatusDebugFlags;
    if ( (*(_DWORD *)(v7 + 24) & 0x40000) != 0 )
    {
      ++*(_QWORD *)(v7 + 9776);
      LOBYTE(v6.LowPart) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)a2, 0, v6.QuadPart, 1);
      return 0LL;
    }
    ++*(_QWORD *)(v7 + 9776);
    v10 = -1073741637;
    if ( v16 )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000BB, 0x127309u);
    LOBYTE(v6.LowPart) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)a2, -1073741637, v6.QuadPart, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1209098;
LABEL_20:
    NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
    return v10;
  }
  v17 = ExAllocateFromNPagedLookasideList(&NtfsFileLevelTrimContextLookasideList);
  v19 = v17;
  v110 = v17;
  if ( !v17 )
  {
    ++*(_QWORD *)(v7 + 9776);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000009A, 0x12731Au);
    LOBYTE(v18) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)a2, -1073741670, v18, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x12731Bu);
    return 3221225626LL;
  }
  *v17 = 1862;
  *((_QWORD *)v17 + 1) = v7;
  *((_QWORD *)v17 + 2) = a2;
  *((_QWORD *)v17 + 6) = 1LL;
  *((_DWORD *)v17 + 14) = 0;
  *((_QWORD *)v17 + 3) = 0LL;
  *((_QWORD *)v17 + 4) = 0LL;
  if ( *(_DWORD *)(v124 + 8) )
    v20 = *((_QWORD *)a2 + 3);
  else
    v20 = 0LL;
  *((_QWORD *)v19 + 5) = v20;
  *(_QWORD *)(v7 + 9784) += v107[1];
  v116 = 0LL;
  LODWORD(v124) = 0;
  v105 = 0LL;
  if ( **((_QWORD **)FileObject + 5)
    || (*(_DWORD *)(v12 + 192) & 0x10) != 0
    && ((v21 = *(_QWORD *)(v12 + 176), (v22 = *(_QWORD *)(v21 + 320)) == 0) || !*(_QWORD *)(v22 + 24))
    && (*(_DWORD *)(v21 + 4) & 0x20020100) == 0x20000000 )
  {
    v23 = v99;
    if ( !NtfsAcquirePagingResourceExclusive(a1, v99, *(_BYTE *)(a1 + 12) & 1) )
      NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1209194LL);
  }
  else
  {
    v23 = v99;
    if ( !NtfsAcquirePagingShared(a1, v99, *(_BYTE *)(a1 + 12) & 1, 0LL) )
      NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1209201LL);
    if ( **((_QWORD **)FileObject + 5)
      || (*(_DWORD *)(v12 + 192) & 0x10) != 0
      && ((v24 = *(_QWORD *)(v12 + 176), (v25 = *(_QWORD *)(v24 + 320)) == 0) || !*(_QWORD *)(v25 + 24))
      && (v26 = *(_DWORD *)(v24 + 4), (v26 & 0x20100) == 0)
      && ((v26 & 0x20000000) != 0 || (v26 & 0x10000000) == 0 && NtfsGetPurgeKernelEAState(v24)) )
    {
      v29 = v23;
      if ( *(_WORD *)v23 != 1794 )
        v29 = *(_QWORD *)(v23 + 176);
      ExReleaseResourceLite(*(PERESOURCE *)(v29 + 112));
      if ( !NtfsAcquirePagingResourceExclusive(a1, v23, *(_BYTE *)(a1 + 12) & 1) )
        NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1209211LL);
    }
    else
    {
      if ( *(_DWORD *)(v12 + 432) || (v27 = 0, (*(_WORD *)(v12 + 444) & 0x80FF) != 0) )
        v27 = 2;
      v90 = v27;
    }
  }
  *((_QWORD *)v19 + 3) = *(_QWORD *)(v23 + 112);
  *((_QWORD *)v19 + 4) = KeGetCurrentThread();
  v28 = *(_WORD *)(v12 + 444);
  v91 = v90 & 0xFB | (4 * (v28 < 0));
  if ( (v91 & 6) != 0 && (*(_DWORD *)(v111 + 12) & 1) == 0 )
    NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1209245LL);
  v30 = *(_DWORD *)(v12 + 496);
  if ( (v30 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0x1273A7u);
    *((_DWORD *)v19 + 14) = -1073741431;
    goto LABEL_260;
  }
  if ( (v30 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x1273B2u);
    *((_DWORD *)v19 + 14) = -1073741533;
    goto LABEL_260;
  }
  if ( (v30 & 0x10000) != 0 )
  {
    LODWORD(v123) = -1073741202;
LABEL_113:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v123, 0x1273BDu);
    *((_DWORD *)v19 + 14) = v123;
    goto LABEL_260;
  }
  if ( (v30 & 0x1000000) != 0 )
  {
    LODWORD(v123) = -1073741816;
    goto LABEL_113;
  }
  if ( (v28 & 0x40FF) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x1273CBu);
    *((_DWORD *)v19 + 14) = -1073741811;
    goto LABEL_260;
  }
  v31 = FsRtlCheckOplockEx(
          (POPLOCK)(*(_QWORD *)v93 + 88LL),
          a2,
          0,
          Context,
          NtfsOplockComplete,
          (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
  LODWORD(v123) = v31;
  v32 = 0;
  if ( v31 < 0 )
  {
    v33 = v123;
    if ( NtfsStatusDebugFlags
      && (unsigned int)v123 < 0xFFFFFFED
      && (_DWORD)v123 != -1073741802
      && (unsigned int)(v123 + 2147483643) > 1
      && (_DWORD)v123 != -1073741807
      && (_DWORD)v123 != -1073741608 )
    {
      v34 = 1209314;
      goto LABEL_128;
    }
    goto LABEL_129;
  }
  if ( v31 == 259 )
  {
    *((_QWORD *)v19 + 2) = 0LL;
    Context = 0LL;
    goto LABEL_260;
  }
  if ( (*(_DWORD *)(*(_QWORD *)v93 + 192LL) & 8) == 0 )
  {
    if ( (v91 & 2) != 0 )
    {
      Src = ExAllocateFromNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList);
      if ( !Src )
      {
        if ( NtfsStatusDebugFlags )
        {
          v35 = 1209363;
          goto LABEL_137;
        }
        goto LABEL_138;
      }
      v36 = Src;
      *(_WORD *)Src = 1863;
      v36[1] = v19;
      *((_DWORD *)v36 + 4) = 0;
    }
    NtfsPostUsnChangeWithOverrideOption((__int64)Context, *(__int64 *)v93, 1, 0, 0LL, 0LL, 0LL);
    NtfsCheckpointCurrentTransaction((__int64)Context);
    *((_QWORD *)v19 + 4) |= 3uLL;
    v91 |= 1u;
    v102 = 0;
    v100 = v101;
    v37 = v107;
    while ( 1 )
    {
      if ( v32 >= v37[1] )
        goto LABEL_250;
      QuadPart = *(_QWORD *)&v37[4 * v32 + 2];
      StartingByte.QuadPart = QuadPart;
      v39 = *(LARGE_INTEGER *)&v37[4 * v32 + 4];
      Length = v39;
      v40 = 0LL;
      v112 = 0LL;
      if ( v39.QuadPart < 0x1000000000000000uLL )
      {
        v108 += v39.QuadPart;
      }
      else
      {
        v106 += v39.QuadPart;
        if ( v106 < v39.QuadPart )
          v106 = -1LL;
      }
      v41 = QuadPart & 0xFFF;
      if ( (QuadPart & 0xFFF) != 0 )
      {
        v40 = QuadPart & 0xFFF;
        v112 = v40;
        if ( QuadPart + 4096 - v41 < QuadPart )
        {
          StartingByte.QuadPart = -1LL;
          v33 = -1073741675;
          QuadPart = -1LL;
        }
        else
        {
          StartingByte.QuadPart = QuadPart + 4096 - v41;
          v33 = 0;
          QuadPart = StartingByte.QuadPart;
        }
        if ( v33 < 0 )
        {
          if ( *((int *)v19 + 14) < 0 )
            break;
          if ( NtfsStatusDebugFlags )
          {
            v34 = 1209471;
LABEL_128:
            NtfsStatusTraceAndDebugInternal(0LL, v33, v34);
          }
LABEL_129:
          *((_DWORD *)v19 + 14) = v33;
          break;
        }
        if ( v39.QuadPart < 4096 - v41 )
        {
          Length.QuadPart = 0LL;
          v39.QuadPart = 0LL;
        }
        else
        {
          v39.QuadPart = v41 + v39.QuadPart - 4096;
          Length = v39;
          v40 = 4096LL;
          v112 = 4096LL;
        }
      }
      v42 = *(_QWORD *)(*(_QWORD *)v93 + 24LL);
      if ( QuadPart < v42 )
      {
        if ( QuadPart + v39.QuadPart < QuadPart )
        {
          if ( *((int *)v19 + 14) >= 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000095, 0x1274A8u);
            *((_DWORD *)v19 + 14) = -1073741675;
          }
          break;
        }
        if ( QuadPart + v39.QuadPart > v42 )
        {
          v39.QuadPart = v42 - QuadPart;
          Length.QuadPart = v42 - QuadPart;
        }
        v43 = v39.LowPart & 0xFFF;
        if ( *(_QWORD *)&v37[4 * v32 + 4] != -1LL )
        {
          v40 += v43;
          v112 = v40;
        }
        Length.QuadPart = v39.QuadPart - v43;
        if ( v39.QuadPart != v43 )
        {
          v44 = 0LL;
          if ( v40 )
          {
            v45 = *(_QWORD *)v97;
            ++*(_QWORD *)(*(_QWORD *)v97 + 9808LL);
            *(_QWORD *)(v45 + 9816) += v40;
            v37 = v107;
          }
          v46 = *(_QWORD *)v93;
          if ( *(_QWORD *)(*(_QWORD *)v93 + 568LL) )
          {
            RequestorProcess = IoGetRequestorProcess(a2);
            if ( !FsRtlFastCheckLockForWrite(
                    *(PFILE_LOCK *)(v46 + 568),
                    &StartingByte,
                    &Length,
                    *v37,
                    FileObject,
                    RequestorProcess) )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 0x1274EAu);
              if ( *((int *)v19 + 14) >= 0 )
                *((_DWORD *)v19 + 14) = -1073741740;
LABEL_250:
              if ( !(_DWORD)v124 )
                break;
              LODWORD(v123) = NtfsSendTrimRequestToStorage(
                                (int)Context,
                                v97[0],
                                v93[0],
                                (int)&Entry,
                                (__int64)&v105,
                                (__int64)&v124,
                                (__int64)v19,
                                Src,
                                0);
              if ( (int)v123 >= 0 )
                break;
              if ( !NtfsStatusDebugFlags )
                break;
              v52 = v123;
              if ( (unsigned int)v123 >= 0xFFFFFFED
                || (_DWORD)v123 == -1073741802
                || (unsigned int)(v123 + 2147483643) <= 1
                || (_DWORD)v123 == -1073741807
                || (_DWORD)v123 == -1073741608 )
              {
                break;
              }
              v53 = 1210074;
LABEL_259:
              NtfsStatusTraceAndDebugInternal(0LL, v52, v53);
              break;
            }
          }
          NtfsPostUsnChangeWithOverrideOption(
            (__int64)Context,
            *(__int64 *)v93,
            1,
            0,
            StartingByte.QuadPart,
            Length.QuadPart,
            0LL);
          if ( **((_QWORD **)FileObject + 5) )
          {
            v113 = StartingByte;
            v48 = Length;
            v119 = Length;
            while ( v48.QuadPart )
            {
              LowPart = v48.LowPart;
              if ( v48.QuadPart > 0xFFFFF000uLL )
                LowPart = -4096;
              if ( !NtfsPurgeCacheSection((__int64)Context, *(_QWORD **)v93, &v113, LowPart, 2u) )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC0000435, 0x127525u);
                if ( *((int *)v19 + 14) >= 0 )
                  *((_DWORD *)v19 + 14) = -1073740747;
                goto LABEL_260;
              }
              v113.QuadPart += LowPart;
              v48.QuadPart -= LowPart;
              v119 = v48;
              v44 = 0LL;
            }
          }
          v50 = v97[0];
          v51 = (char *)(*(_QWORD *)v97 + 488LL);
          v104 = (char *)(*(_QWORD *)v97 + 488LL);
          NtfsPreloadAllocationInternal(
            (__int64)Context,
            *(__int64 *)v93,
            0,
            StartingByte.QuadPart >> *(_BYTE *)(*(_QWORD *)v97 + 488LL),
            (StartingByte.QuadPart + Length.QuadPart + *(unsigned int *)(*(_QWORD *)v97 + 480LL)) >> *(_BYTE *)(*(_QWORD *)v97 + 488LL),
            0LL);
          if ( (v91 & 2) != 0 )
          {
            v44 = Entry;
            if ( Entry )
            {
              v44 = 0LL;
              if ( (unsigned int)(1024 - *((_DWORD *)Entry + 5)) < 16
                                                                 * ((unsigned int)(v124 + 1)
                                                                  + 2
                                                                  * (unsigned __int64)(unsigned int)(*((_DWORD *)Src + 4) + 1))
                                                                 + 40 )
              {
                LODWORD(v123) = NtfsSendTrimRequestToStorage(
                                  (int)Context,
                                  v50,
                                  v93[0],
                                  (int)&Entry,
                                  (__int64)&v105,
                                  (__int64)&v124,
                                  (__int64)v19,
                                  Src,
                                  0);
                if ( (int)v123 < 0 )
                {
                  if ( !NtfsStatusDebugFlags )
                    break;
                  v52 = v123;
                  if ( (unsigned int)v123 >= 0xFFFFFFED
                    || (_DWORD)v123 == -1073741802
                    || (unsigned int)(v123 + 2147483643) <= 1
                    || (_DWORD)v123 == -1073741807
                    || (_DWORD)v123 == -1073741608 )
                  {
                    break;
                  }
                  v53 = 1209712;
                  goto LABEL_259;
                }
              }
            }
            v54 = Src;
            NtfsAcquireRange(
              (__int64)Context,
              *(__int64 *)v93,
              StartingByte.QuadPart,
              Length.QuadPart,
              v100 | 0x14,
              (__int64)Src + 32 * *((unsigned int *)Src + 4) + 24);
            v100 = 32;
            v101 = 32;
            ++v54[4];
            v51 = v104;
          }
          v92 = (char)v44;
          v55 = Length;
          while ( 1 )
          {
            while ( 1 )
            {
              while ( 1 )
              {
                if ( !v55.QuadPart )
                {
                  if ( v92 )
                  {
                    ++*((_DWORD *)v19 + 13);
                  }
                  else if ( (v91 & 2) != 0 )
                  {
                    v73 = (int *)Src;
                    --*((_DWORD *)Src + 4);
                    NtfsReleaseRangeInternal(&v73[8 * v73[4] + 6]);
                  }
                  v32 = v102;
                  v37 = v107;
                  goto LABEL_245;
                }
                v111 = (LONGLONG)v44;
                v115 = v44;
                if ( (v91 & 4) == 0 )
                  break;
                v56.QuadPart = *(unsigned int *)(*(_QWORD *)v93 + 436LL);
                if ( ((v56.LowPart - 1) & StartingByte.LowPart) != 0 || v55.QuadPart < (unsigned __int64)v56.QuadPart )
                  break;
                v57 = v55.LowPart & -v56.LowPart;
                NtfsAcquireExclusiveScbEx(Context, *(__int64 *)v93, 0);
                v58 = *(_QWORD *)v93;
                NtfsDeleteAllocation(
                  (__int64)Context,
                  (_FILE_OBJECT *)FileObject,
                  *(struct _CC_FILE_SIZES **)v93,
                  StartingByte.QuadPart >> *v104,
                  (v57 + StartingByte.QuadPart - 1) >> *v104,
                  1u,
                  1);
                NtfsCheckpointCurrentTransaction((__int64)Context);
                NtfsReleaseFcbEx((__int64)Context, *(_QWORD *)(v58 + 176), 0);
                v91 &= ~8u;
                StartingByte.QuadPart += v57;
                v55.QuadPart = Length.QuadPart - v57;
                Length.QuadPart -= v57;
                v51 = v104;
                v44 = 0LL;
              }
              v59 = NtfsLookupAllocation(
                      (__int64)Context,
                      *(__int64 *)v93,
                      StartingByte.QuadPart >> *v51,
                      &v111,
                      (LONGLONG *)&v115);
              v60 = *v51;
              if ( v59 )
                break;
              v72.QuadPart = (_QWORD)v115 << v60;
              if ( *(__int16 *)(*(_QWORD *)v93 + 444LL) >= (__int16)v44 )
              {
                v89 = v99 + 8;
                NtfsAttachCorruption_BadOrOrphanFRS((_DWORD)Context, 2, 1209991, v72.LowPart, v99 + 8, v99, (char)v44);
                NtfsAttachRepairInfoPriv((__int64)Context, 256, 0LL, (_LIST_ENTRY *)0x10E00127687LL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000102, 0x127687u);
                NtfsRaiseStatusInternal((__int64)Context, -1073741566, v89, v99, 1209991LL);
              }
              if ( v72.QuadPart >= (unsigned __int64)Length.QuadPart )
              {
                StartingByte.QuadPart += Length.QuadPart;
                v55.QuadPart = (LONGLONG)v44;
                Length.QuadPart = (LONGLONG)v44;
              }
              else
              {
                v55.QuadPart = Length.QuadPart - v72.QuadPart;
                Length.QuadPart -= v72.QuadPart;
                StartingByte.QuadPart += v72.QuadPart;
              }
            }
            v61 = v111 << v60;
            v117 = v111 << v60;
            v62.QuadPart = (_QWORD)v115 << v60;
            v118 = (_QWORD)v115 << v60;
            v114 = StartingByte.QuadPart % (unsigned __int64)*(unsigned int *)(*(_QWORD *)v97 + 356LL);
            if ( !Entry )
              goto LABEL_217;
            if ( (v91 & 2) != 0 )
              v63 = 32LL * *((unsigned int *)Src + 4) + 40;
            else
              v63 = 16LL;
            if ( (unsigned int)(1024 - *((_DWORD *)Entry + 5)) < v63 + 16 * (unsigned __int64)(unsigned int)(v124 + 1) )
            {
              LODWORD(v123) = NtfsSendTrimRequestToStorage(
                                (int)Context,
                                v97[0],
                                v93[0],
                                (int)&Entry,
                                (__int64)&v105,
                                (__int64)&v124,
                                (__int64)v19,
                                Src,
                                1);
              if ( (int)v123 < 0 )
              {
                if ( NtfsStatusDebugFlags )
                {
                  v52 = v123;
                  if ( (unsigned int)v123 < 0xFFFFFFED
                    && (_DWORD)v123 != -1073741802
                    && (unsigned int)(v123 + 2147483643) > 1
                    && (_DWORD)v123 != -1073741807
                    && (_DWORD)v123 != -1073741608 )
                  {
                    v53 = 1209846;
                    goto LABEL_259;
                  }
                }
                goto LABEL_260;
              }
            }
            if ( Entry )
            {
              v66 = v116;
            }
            else
            {
LABEL_217:
              Entry = ExAllocateFromNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList);
              if ( !Entry )
              {
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_138;
                v35 = 1209866;
LABEL_137:
                NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, v35);
LABEL_138:
                *((_DWORD *)v19 + 14) = -1073741670;
                goto LABEL_260;
              }
              v64 = Entry;
              memset(Entry, 0, 0x400uLL);
              *v64 = 28;
              v64[1] = 1;
              if ( (*(_DWORD *)(v99 + 4) & 4) != 0 )
                v64[2] |= 0x40000000u;
              v65 = (char *)Entry;
              *((_DWORD *)Entry + 5) = 32;
              v66 = v65 + 32;
              v116 = v65 + 32;
              v61 = v117;
            }
            v67 = v114;
            if ( v114 )
            {
              v61 += v114;
              v117 = v61;
              v62.QuadPart -= v114;
              v118 = v62.QuadPart;
            }
            if ( (v91 & 4) != 0 )
            {
              v68 = (unsigned int)-*(_DWORD *)(*(_QWORD *)v93 + 436LL);
              v69 = v68 & (StartingByte.QuadPart + (unsigned int)(*(_DWORD *)(*(_QWORD *)v93 + 436LL) - 1));
              if ( v69 < (v68 & (Length.QuadPart + StartingByte.QuadPart)) )
              {
                v62.QuadPart = v69 - StartingByte.QuadPart;
                v118 = v69 - StartingByte.QuadPart;
              }
              v67 = v114;
            }
            if ( v62.QuadPart >= (unsigned __int64)Length.QuadPart )
            {
              v62 = Length;
              v55.QuadPart = 0LL;
              Length.QuadPart = 0LL;
            }
            else
            {
              v55.QuadPart = Length.QuadPart - v62.QuadPart;
              Length.QuadPart -= v62.QuadPart;
            }
            StartingByte.QuadPart += v62.QuadPart;
            if ( v62.QuadPart )
            {
              v70 = 2LL * (unsigned int)v124;
              *(_QWORD *)&v66[8 * v70] = v61;
              *(LARGE_INTEGER *)&v66[8 * v70 + 8] = v62;
              v105 += v62.QuadPart;
              v109 += v62.QuadPart;
              LODWORD(v124) = v124 + 1;
              v92 = 1;
              v71 = *(_QWORD *)v97;
              ++*(_QWORD *)(*(_QWORD *)v97 + 9824LL);
              *(_QWORD *)(v71 + 9832) += v67;
              v55 = Length;
            }
            v44 = 0LL;
            v51 = v104;
          }
        }
      }
LABEL_245:
      v102 = ++v32;
    }
  }
LABEL_260:
  KeQueryPerformanceCounter(0LL);
  v74 = *(_QWORD *)v97;
  v75 = v108;
  *(_QWORD *)(*(_QWORD *)v97 + 9792LL) += v108;
  v76 = v106;
  v122 = v106;
  *(_QWORD *)(v74 + 9800) += v106;
  v77 = v109;
  *(_QWORD *)(v74 + 9840) += v109;
  v78 = v76;
  if ( !v76 )
    v78 = v75;
  NtfsTelemetryBucketizeFileLevelTrimSize(1LL, v78, v74 + 9848);
  v79 = v76;
  if ( !v76 )
    v79 = v75;
  NtfsTelemetryBucketizeFileLevelTrimSize(v75, v79, v74 + 9944);
  v81 = v76;
  if ( !v76 )
    v81 = v75;
  NtfsTelemetryBucketizeFileLevelTrimSize(v80, v81, v74 + 10136);
  NtfsTelemetryBucketizeFileLevelTrimSize(v82, v77, v74 + 10040);
  v84 = v122;
  if ( !v122 )
    v84 = v75;
  NtfsTelemetryBucketizeFileLevelTrimSize(v83, v84, v74 + 10136);
  NtfsTelemetryBucketizeFileLevelTrimLatency(v85, v86, v74 + 10232);
  if ( (v91 & 8) != 0 )
    NtfsReleaseFcbEx((__int64)Context, *(_QWORD *)(*(_QWORD *)v93 + 176LL), 0);
  if ( Entry )
    ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, Entry);
  if ( *((_QWORD *)v19 + 2) )
    *(_BYTE *)(*((_QWORD *)a2 + 23) + 3LL) |= 1u;
  if ( (v91 & 1) != 0 )
    ExSetResourceOwnerPointerEx(*((PERESOURCE *)v19 + 3), *((PVOID *)v19 + 4), 1u);
  v88 = Src;
  if ( Src )
    v19 = Src;
  NtfsAsyncFileLevelTrimCompletionRoutine(0LL, 0LL, (__int64)v19, v87);
  if ( v88 )
    ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, v88);
  if ( Context )
    NtfsExtendedCompleteRequestInternal((__int64)Context, 0LL, 259, 0LL, 1);
  return 259LL;
}
