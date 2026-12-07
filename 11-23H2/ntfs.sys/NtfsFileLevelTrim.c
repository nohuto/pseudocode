/*
 * XREFs of NtfsFileLevelTrim
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAcquirePagingShared
 *     NtfsAcquireRange
 *     NtfsAsyncFileLevelTrimCompletionRoutine
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCheckpointCurrentTransaction
 *     NtfsDecodeFileObject
 *     NtfsDeleteAllocation
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsGetPurgeKernelEAState
 *     NtfsLookupAllocation
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsPreloadAllocationInternal
 *     NtfsPurgeCacheSection
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseRangeInternal
 *     NtfsSendTrimRequestToStorage
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTelemetryBucketizeFileLevelTrimLatency
 *     NtfsTelemetryBucketizeFileLevelTrimSize
 *     NtfsTelemetryRecordFileLevelTrimFailureStatus
 */

__int64 __fastcall NtfsFileLevelTrim(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r14
  __int64 v5; // rdi
  int v6; // ecx
  __int64 v7; // rsi
  unsigned int Options; // edx
  ULONG v9; // eax
  unsigned __int64 v10; // rcx
  _WORD *v11; // r15
  _IRP *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  _BYTE *v15; // r14
  __int64 v16; // rdi
  __int64 v17; // rcx
  __int64 v18; // rax
  int v19; // eax
  char v20; // al
  __int16 v21; // dx
  unsigned __int64 QuadPart; // rdx
  LARGE_INTEGER v23; // rcx
  __int64 v24; // r8
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // r9
  unsigned __int64 v27; // rdx
  int v28; // r14d
  PVOID v29; // rsi
  __int64 v30; // rdi
  __int64 v31; // r12
  LARGE_INTEGER v32; // r8
  __int64 v33; // r12
  char v34; // al
  char v35; // cl
  LARGE_INTEGER v36; // rsi
  unsigned __int64 v37; // r12
  PVOID v38; // rax
  _DWORD *v39; // rsi
  char *v40; // rsi
  char *v41; // r11
  LONGLONG v42; // r10
  __int64 v43; // rax
  __int64 v44; // r12
  ULONG v45; // esi
  int v46; // eax
  signed int v47; // edi
  NTSTATUS v48; // eax
  unsigned int v49; // r8d
  __int64 v50; // r8
  __int64 v51; // rcx
  unsigned int v52; // r8d
  unsigned int v53; // r8d
  _QWORD *v54; // rdi
  unsigned int v55; // r8d
  __int64 v56; // r12
  ULONG *v57; // r12
  PEPROCESS RequestorProcess; // rax
  LARGE_INTEGER v59; // rdi
  LARGE_INTEGER v60; // rax
  LARGE_INTEGER v61; // rcx
  ULONG LowPart; // esi
  _DWORD *v63; // rdi
  _CC_FILE_SIZES *v64; // r12
  LARGE_INTEGER v65; // rdx
  __int64 v66; // rdi
  unsigned __int64 v67; // rdx
  unsigned __int64 v68; // rcx
  unsigned __int64 v69; // r9
  int *v70; // rdi
  unsigned int v71; // eax
  __int64 v72; // r12
  __int64 v73; // rsi
  unsigned __int64 v74; // rbx
  unsigned __int64 v75; // rdi
  unsigned __int64 v76; // rdx
  unsigned __int64 v77; // rdx
  __int64 v78; // r11
  unsigned __int64 v79; // rdx
  __int64 v80; // rcx
  __int64 v81; // rcx
  unsigned __int64 v82; // rax
  __int64 v83; // rcx
  unsigned __int64 v84; // r11
  PVOID v85; // rdi
  unsigned int v87; // r14d
  unsigned int v88; // r8d
  unsigned int v89; // ebx
  unsigned int v90; // r8d
  char v91; // al
  __int64 v92; // r12
  char v93; // [rsp+50h] [rbp-118h]
  char v94; // [rsp+50h] [rbp-118h]
  int v95; // [rsp+54h] [rbp-114h]
  char v96; // [rsp+58h] [rbp-110h]
  LARGE_INTEGER StartingByte; // [rsp+60h] [rbp-108h] BYREF
  LARGE_INTEGER Length; // [rsp+68h] [rbp-100h] BYREF
  int v99[2]; // [rsp+70h] [rbp-F8h] BYREF
  int v100[2]; // [rsp+80h] [rbp-E8h] BYREF
  PVOID Entry; // [rsp+88h] [rbp-E0h] BYREF
  PVOID Src; // [rsp+90h] [rbp-D8h]
  __int64 v103; // [rsp+98h] [rbp-D0h] BYREF
  int v104; // [rsp+A0h] [rbp-C8h]
  ULONG v105; // [rsp+A4h] [rbp-C4h]
  PVOID FileObject; // [rsp+A8h] [rbp-C0h]
  __int64 v107; // [rsp+B0h] [rbp-B8h] BYREF
  unsigned __int64 v108; // [rsp+B8h] [rbp-B0h]
  ULONG *MasterIrp; // [rsp+C0h] [rbp-A8h]
  __int64 v110; // [rsp+C8h] [rbp-A0h]
  unsigned __int64 v111; // [rsp+D0h] [rbp-98h]
  PVOID v112; // [rsp+D8h] [rbp-90h]
  __int64 v113; // [rsp+E0h] [rbp-88h]
  LARGE_INTEGER v114; // [rsp+E8h] [rbp-80h] BYREF
  LONGLONG v115; // [rsp+F0h] [rbp-78h]
  LONGLONG v116; // [rsp+F8h] [rbp-70h]
  PVOID v117; // [rsp+100h] [rbp-68h] BYREF
  PVOID v118; // [rsp+108h] [rbp-60h] BYREF
  char *v119; // [rsp+110h] [rbp-58h]
  LARGE_INTEGER v120; // [rsp+118h] [rbp-50h]
  unsigned __int64 v121; // [rsp+120h] [rbp-48h]
  LARGE_INTEGER PerformanceCounter; // [rsp+128h] [rbp-40h]
  _LIST_ENTRY *Context; // [rsp+170h] [rbp+8h]
  unsigned __int64 v124; // [rsp+178h] [rbp+10h]
  __int64 v125; // [rsp+180h] [rbp+18h] BYREF
  int v126; // [rsp+188h] [rbp+20h]

  Context = (_LIST_ENTRY *)a1;
  *(_QWORD *)v100 = 0LL;
  v103 = 0LL;
  *(_QWORD *)v99 = 0LL;
  v125 = 0LL;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  Entry = 0LL;
  v110 = 0LL;
  v108 = 0LL;
  v111 = 0LL;
  Src = 0LL;
  v93 = 0;
  v104 = 0;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       (__int64)FileObject,
                       (__int64)v100,
                       &v103,
                       (__int64)v99,
                       (__int64)&v125,
                       0) != 2 )
  {
    v87 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(Context, 0xC000000D, 0x1271F5u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v87;
    }
    v88 = 1208822;
    goto LABEL_301;
  }
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v5 = *(_QWORD *)v100;
  ++*(_QWORD *)(*(_QWORD *)v100 + 9784LL);
  v6 = *(_DWORD *)(v5 + 4);
  if ( (v6 & 0xA000021) != 1 )
  {
    if ( (v6 & 0x20) != 0 )
    {
      ++*(_QWORD *)(v5 + 9800);
      v87 = -1073741431;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(Context, 0xC0000189, 0x127214u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741431, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v87;
      }
      v88 = 1208853;
      goto LABEL_301;
    }
    if ( (v6 & 0x8000001) != 1 )
    {
      ++*(_QWORD *)(v5 + 9800);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(Context, 0xC000026E, 0x127224u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741202, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x127225u);
      }
      return 3221226094LL;
    }
    if ( (v6 & 0x2000000) != 0 )
    {
      ++*(_QWORD *)(v5 + 9800);
      v89 = -1073741662;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(Context, 0xC00000A2, 0x127232u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741662, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v89;
      }
      v90 = 1208883;
      goto LABEL_253;
    }
  }
  v7 = *(_QWORD *)v99;
  if ( (*(_DWORD *)(*(_QWORD *)v99 + 496LL) & 0x1000000) != 0 )
  {
    ++*(_QWORD *)(v5 + 9800);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(Context, 0xC0000008, 0x12723Du);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741816, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 0x12723Eu);
    }
    return 3221225480LL;
  }
  if ( v125 && (*(_DWORD *)(v125 + 4) & 0x2000) != 0 )
  {
    ++*(_QWORD *)(v5 + 9800);
    v87 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(Context, 0xC000000D, 0x12724Du);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v87;
    }
    v88 = 1208910;
    goto LABEL_301;
  }
  if ( (*(_WORD *)(*(_QWORD *)v99 + 444LL) & 0x40FF) != 0 )
  {
    ++*(_QWORD *)(v5 + 9800);
    v87 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(Context, 0xC000000D, 0x12725Bu);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v87;
    }
    v88 = 1208924;
    goto LABEL_301;
  }
  Options = CurrentStackLocation->Parameters.Create.Options;
  if ( Options < 0x18 )
  {
    ++*(_QWORD *)(v5 + 9800);
    v87 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(Context, 0xC000000D, 0x127269u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v87;
    }
    v88 = 1208938;
    goto LABEL_301;
  }
  MasterIrp = (ULONG *)a2->AssociatedIrp.MasterIrp;
  v9 = MasterIrp[1];
  if ( !v9 || (v10 = 16LL * (v9 - 1), v10 > 0xFFFFFFFF) || (int)v10 + 24 < (unsigned int)v10 || Options < (int)v10 + 24 )
  {
    ++*(_QWORD *)(v5 + 9800);
    v87 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(Context, 0xC000000D, 0x127281u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v87;
    }
    v88 = 1208962;
    goto LABEL_301;
  }
  if ( CurrentStackLocation->Parameters.Read.Length - 1 <= 2 )
  {
    ++*(_QWORD *)(v5 + 9800);
    v87 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(Context, 0xC000000D, 0x127291u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v87;
    }
    v88 = 1208978;
LABEL_301:
    NtfsStatusTraceAndDebugInternal(0LL, v87, v88);
    return v87;
  }
  if ( *(_BYTE *)(v5 + 5601) )
  {
    v91 = NtfsStatusDebugFlags;
    if ( (*(_DWORD *)(v5 + 24) & 0x40000) != 0 )
    {
      ++*(_QWORD *)(v5 + 9800);
      NtfsExtendedCompleteRequestInternal((__int64)Context, a2, 0, a2 != 0LL, 1);
      return 0LL;
    }
    ++*(_QWORD *)(v5 + 9800);
    v89 = -1073741637;
    if ( v91 )
    {
      NtfsStatusTraceAndDebugInternal(Context, 0xC00000BB, 0x1272AFu);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741637, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v89;
    }
    v90 = 1209008;
LABEL_253:
    NtfsStatusTraceAndDebugInternal(0LL, v89, v90);
    return v89;
  }
  v11 = ExAllocateFromNPagedLookasideList(&NtfsFileLevelTrimContextLookasideList);
  v112 = v11;
  if ( !v11 )
  {
    ++*(_QWORD *)(v5 + 9800);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(Context, 0xC000009A, 0x1272C0u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741670, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x1272C1u);
    }
    return 3221225626LL;
  }
  *v11 = 1862;
  *((_QWORD *)v11 + 1) = v5;
  *((_QWORD *)v11 + 2) = a2;
  *((_QWORD *)v11 + 6) = 1LL;
  *((_DWORD *)v11 + 14) = 0;
  *((_QWORD *)v11 + 3) = 0LL;
  *((_QWORD *)v11 + 4) = 0LL;
  if ( CurrentStackLocation->Parameters.Read.Length )
  {
    v12 = a2->AssociatedIrp.MasterIrp;
  }
  else
  {
    v12 = 0LL;
  }
  *((_QWORD *)v11 + 5) = v12;
  *(_QWORD *)(v5 + 9808) += MasterIrp[1];
  v119 = 0LL;
  LODWORD(v125) = 0;
  v107 = 0LL;
  if ( **((_QWORD **)FileObject + 5)
    || (*(_DWORD *)(v7 + 192) & 0x10) != 0
    && ((v13 = *(_QWORD *)(v7 + 176), (v14 = *(_QWORD *)(v13 + 328)) == 0) || !*(_QWORD *)(v14 + 24))
    && (*(_DWORD *)(v13 + 4) & 0x20020100) == 0x20000000 )
  {
    v15 = (_BYTE *)(a1 + 12);
    v16 = v103;
    if ( !NtfsAcquirePagingResourceExclusive(a1, v103, *(_BYTE *)(a1 + 12) & 1) )
    {
      NtfsRaiseStatusInternal((__int64)Context, 0xC00000D8, 0LL, 0LL, 1209104LL);
    }
  }
  else
  {
    v15 = (_BYTE *)(a1 + 12);
    v16 = v103;
    if ( !(unsigned __int8)NtfsAcquirePagingShared(a1, v103, *(_BYTE *)(a1 + 12) & 1, 0LL) )
    {
      NtfsRaiseStatusInternal((__int64)Context, 0xC00000D8, 0LL, 0LL, 1209111LL);
    }
    if ( **((_QWORD **)FileObject + 5)
      || (*(_DWORD *)(v7 + 192) & 0x10) != 0
      && ((v17 = *(_QWORD *)(v7 + 176), (v18 = *(_QWORD *)(v17 + 328)) == 0) || !*(_QWORD *)(v18 + 24))
      && (v19 = *(_DWORD *)(v17 + 4), (v19 & 0x20100) == 0)
      && ((v19 & 0x20000000) != 0 || (v19 & 0x10000000) == 0 && NtfsGetPurgeKernelEAState(v17)) )
    {
      v51 = v16;
      if ( *(_WORD *)v16 != 1794 )
      {
        v51 = *(_QWORD *)(v16 + 176);
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v51 + 112));
      if ( !NtfsAcquirePagingResourceExclusive(a1, v16, *v15 & 1) )
      {
        NtfsRaiseStatusInternal((__int64)Context, 0xC00000D8, 0LL, 0LL, 1209121LL);
      }
    }
    else
    {
      if ( *(_DWORD *)(v7 + 432) || (v20 = 0, (*(_WORD *)(v7 + 444) & 0x80FF) != 0) )
      {
        v20 = 2;
      }
      v93 = v20;
    }
  }
  *((_QWORD *)v11 + 3) = *(_QWORD *)(v16 + 112);
  *((_QWORD *)v11 + 4) = KeGetCurrentThread();
  v21 = *(_WORD *)(v7 + 444);
  v94 = v93 & 0xFB | (4 * (v21 < 0));
  if ( (v94 & 6) != 0 && (*(_DWORD *)v15 & 1) == 0 )
  {
    NtfsRaiseStatusInternal((__int64)Context, 0xC00000D8, 0LL, 0LL, 1209155LL);
  }
  v46 = *(_DWORD *)(v7 + 496);
  if ( (v46 & 0x4000000) != 0 )
  {
    v28 = -1073741431;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_120;
    }
    v52 = 1209165;
    goto LABEL_119;
  }
  if ( (v46 & 0x40) != 0 )
  {
    v28 = -1073741533;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_120;
    }
    v52 = 1209176;
    goto LABEL_119;
  }
  if ( (v46 & 0x10000) != 0 )
  {
    v47 = -1073741202;
  }
  else
  {
    v47 = (v46 & 0x1000000) != 0 ? 0xC0000008 : 0;
  }
  v45 = 0;
  if ( v47 < 0 )
  {
    v28 = v47;
    if ( !NtfsStatusDebugFlags || (unsigned int)(v47 + 2147483643) <= 1 )
    {
      goto LABEL_120;
    }
    v52 = 1209187;
LABEL_119:
    NtfsStatusTraceAndDebugInternal(0LL, v28, v52);
    goto LABEL_120;
  }
  if ( (v21 & 0x40FF) != 0 )
  {
    v28 = -1073741811;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_120;
    }
    v52 = 1209201;
    goto LABEL_119;
  }
  v48 = FsRtlCheckOplockEx((POPLOCK)(*(_QWORD *)v99 + 88LL), a2, 0, Context, NtfsOplockComplete, NtfsPrePostIrp);
  v28 = v48;
  if ( v48 < 0 )
  {
    v28 = v48;
    if ( !NtfsStatusDebugFlags
      || (unsigned int)v48 >= 0xFFFFFFED
      || v48 == STATUS_MORE_PROCESSING_REQUIRED
      || v48 == STATUS_END_OF_FILE
      || (unsigned int)(v48 + 2147483643) <= 1
      || v48 == STATUS_CANT_WAIT )
    {
      goto LABEL_120;
    }
    v52 = 1209224;
    goto LABEL_119;
  }
  if ( v48 == STATUS_PENDING )
  {
    *((_QWORD *)v11 + 2) = 0LL;
    Context = 0LL;
    goto LABEL_214;
  }
  if ( (*(_DWORD *)(*(_QWORD *)v99 + 192LL) & 8) != 0 )
  {
    v28 = 0;
    goto LABEL_214;
  }
  if ( (v94 & 2) != 0 )
  {
    Src = ExAllocateFromNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList);
    if ( !Src )
    {
      if ( NtfsStatusDebugFlags )
      {
        v53 = 1209273;
        goto LABEL_116;
      }
LABEL_117:
      v28 = -1073741670;
      goto LABEL_120;
    }
    v54 = Src;
    *(_WORD *)Src = 1863;
    v54[1] = v11;
    *((_DWORD *)v54 + 4) = 0;
  }
  NtfsPostUsnChangeWithOverrideOption((__int64)Context, *(__int64 *)v99, 1, 0, 0LL, 0LL, 0LL);
  NtfsCheckpointCurrentTransaction((__int64)Context);
  *((_QWORD *)v11 + 4) |= 3uLL;
  v94 |= 1u;
  v105 = 0;
  v126 = v104;
  v57 = MasterIrp;
  while ( 1 )
  {
    if ( v45 >= v57[1] )
    {
      goto LABEL_86;
    }
    QuadPart = *(_QWORD *)&v57[4 * v45 + 2];
    StartingByte.QuadPart = QuadPart;
    v23 = *(LARGE_INTEGER *)&v57[4 * v45 + 4];
    Length = v23;
    v24 = 0LL;
    v113 = 0LL;
    if ( v23.QuadPart < 0x1000000000000000uLL )
    {
      v110 += v23.QuadPart;
    }
    else
    {
      v108 += v23.QuadPart;
      if ( v108 < v23.QuadPart )
      {
        v108 = -1LL;
      }
    }
    v25 = QuadPart & 0xFFF;
    if ( (QuadPart & 0xFFF) != 0 )
    {
      v24 = QuadPart & 0xFFF;
      v113 = v24;
      if ( QuadPart + 4096 - v25 < QuadPart )
      {
        StartingByte.QuadPart = -1LL;
        v28 = -1073741675;
        QuadPart = -1LL;
      }
      else
      {
        StartingByte.QuadPart = QuadPart + 4096 - v25;
        v28 = 0;
        QuadPart = StartingByte.QuadPart;
      }
      v95 = v28;
      if ( v28 < 0 )
      {
        if ( *((int *)v11 + 14) < 0 )
        {
          goto LABEL_214;
        }
        if ( NtfsStatusDebugFlags )
        {
          v55 = 1209381;
          goto LABEL_150;
        }
LABEL_151:
        *((_DWORD *)v11 + 14) = v28;
        goto LABEL_152;
      }
      if ( v23.QuadPart < 4096 - v25 )
      {
        v23.QuadPart = 0LL;
      }
      else
      {
        v23.QuadPart = v25 + v23.QuadPart - 4096;
        v24 = 4096LL;
        v113 = 4096LL;
      }
      Length = v23;
    }
    v26 = *(_QWORD *)(*(_QWORD *)v99 + 24LL);
    if ( QuadPart >= v26 )
    {
      goto LABEL_73;
    }
    v27 = v23.QuadPart + StartingByte.QuadPart;
    if ( v23.QuadPart + StartingByte.QuadPart < (unsigned __int64)StartingByte.QuadPart )
    {
      v27 = -1LL;
      v28 = -1073741675;
    }
    else
    {
      v28 = 0;
    }
    v95 = v28;
    if ( v28 < 0 )
    {
      if ( *((int *)v11 + 14) < 0 )
      {
        goto LABEL_214;
      }
      if ( NtfsStatusDebugFlags )
      {
        v55 = 1209422;
LABEL_150:
        NtfsStatusTraceAndDebugInternal(0LL, v28, v55);
      }
      goto LABEL_151;
    }
    if ( v27 > v26 )
    {
      v23.QuadPart = v26 - StartingByte.QuadPart;
      Length.QuadPart = v26 - StartingByte.QuadPart;
    }
    if ( *(_QWORD *)&v57[4 * v45 + 4] != -1LL )
    {
      v24 += v23.LowPart & 0xFFF;
      v113 = v24;
    }
    Length.QuadPart = v23.QuadPart - (v23.LowPart & 0xFFF);
    if ( Length.QuadPart )
    {
      break;
    }
LABEL_73:
    v105 = ++v45;
  }
  v29 = 0LL;
  if ( v24 )
  {
    v56 = *(_QWORD *)v100;
    ++*(_QWORD *)(*(_QWORD *)v100 + 9832LL);
    *(_QWORD *)(v56 + 9840) += v24;
    v57 = MasterIrp;
  }
  v30 = *(_QWORD *)v99;
  if ( *(_QWORD *)(*(_QWORD *)v99 + 568LL) )
  {
    RequestorProcess = IoGetRequestorProcess(a2);
    if ( !FsRtlFastCheckLockForWrite(
            *(PFILE_LOCK *)(v30 + 568),
            &StartingByte,
            &Length,
            *v57,
            FileObject,
            RequestorProcess) )
    {
      v28 = -1073741740;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 0x127490u);
      }
      if ( *((int *)v11 + 14) >= 0 )
      {
        *((_DWORD *)v11 + 14) = -1073741740;
      }
LABEL_86:
      if ( !(_DWORD)v125 )
      {
        goto LABEL_214;
      }
      v28 = NtfsSendTrimRequestToStorage(
              (__int64)Context,
              *(__int64 *)v100,
              *(__int64 *)v99,
              (_IRP **)&Entry,
              (LARGE_INTEGER *)&v107,
              &v125,
              (__int64)v11,
              (unsigned int *)Src,
              0);
      v95 = v28;
      if ( v28 >= 0 )
      {
        goto LABEL_214;
      }
      if ( NtfsStatusDebugFlags )
      {
        if ( (unsigned int)v28 < 0xFFFFFFED
          && v28 != -1073741802
          && v28 != -1073741807
          && (unsigned int)(v28 + 2147483643) > 1
          && v28 != -1073741608 )
        {
          v49 = 1209984;
          goto LABEL_95;
        }
        goto LABEL_214;
      }
LABEL_152:
      v28 = v95;
      goto LABEL_214;
    }
  }
  NtfsPostUsnChangeWithOverrideOption(
    (__int64)Context,
    *(__int64 *)v99,
    1,
    0,
    StartingByte.QuadPart,
    Length.QuadPart,
    0LL);
  if ( **((_QWORD **)FileObject + 5) )
  {
    v114 = StartingByte;
    v59 = Length;
    v120 = Length;
    v60 = Length;
    v61 = Length;
    while ( 1 )
    {
      if ( !v60.QuadPart )
      {
        goto LABEL_52;
      }
      LowPart = v59.LowPart;
      if ( v61.QuadPart > 0xFFFFF000uLL )
      {
        LowPart = -4096;
      }
      if ( !NtfsPurgeCacheSection((__int64)Context, *(__int64 **)v99, &v114, LowPart, 2u) )
      {
        break;
      }
      v114.QuadPart += LowPart;
      v59.QuadPart -= LowPart;
      v60 = v59;
      v120 = v59;
      v61 = v59;
      v29 = 0LL;
    }
    v28 = -1073740747;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000435, 0x1274CBu);
    }
    if ( *((int *)v11 + 14) < 0 )
    {
      goto LABEL_214;
    }
LABEL_120:
    *((_DWORD *)v11 + 14) = v28;
    goto LABEL_214;
  }
LABEL_52:
  v31 = *(_QWORD *)v100;
  NtfsPreloadAllocationInternal(
    (__int64)Context,
    *(__int64 *)v99,
    0,
    StartingByte.QuadPart >> *(_BYTE *)(*(_QWORD *)v100 + 488LL),
    (StartingByte.QuadPart + Length.QuadPart + *(unsigned int *)(*(_QWORD *)v100 + 480LL)) >> *(_BYTE *)(*(_QWORD *)v100 + 488LL),
    0LL);
  if ( (v94 & 2) == 0 )
  {
LABEL_53:
    v96 = (char)v29;
    v32 = Length;
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          if ( !v32.QuadPart )
          {
            if ( v96 )
            {
              ++*((_DWORD *)v11 + 13);
            }
            else if ( (v94 & 2) != 0 )
            {
              v70 = (int *)Src;
              v71 = *((_DWORD *)Src + 4) - 1;
              *((_DWORD *)Src + 4) = v71;
              NtfsReleaseRangeInternal(&v70[8 * v71 + 6]);
            }
            v45 = v105;
            v57 = MasterIrp;
            goto LABEL_73;
          }
          v118 = v29;
          v117 = v29;
          if ( (v94 & 4) == 0 )
          {
            break;
          }
          v64 = *(_CC_FILE_SIZES **)v99;
          v65.QuadPart = *(unsigned int *)(*(_QWORD *)v99 + 436LL);
          if ( ((v65.LowPart - 1) & StartingByte.LowPart) != 0 || v32.QuadPart < (unsigned __int64)v65.QuadPart )
          {
            break;
          }
          v66 = v32.LowPart & -v65.LowPart;
          NtfsAcquireExclusiveScbEx(Context, *(__int64 *)v99, 0);
          NtfsDeleteAllocation(
            Context,
            (_FILE_OBJECT *)FileObject,
            v64,
            StartingByte.QuadPart >> *(_BYTE *)(*(_QWORD *)v100 + 488LL),
            (v66 + StartingByte.QuadPart - 1) >> *(_BYTE *)(*(_QWORD *)v100 + 488LL),
            1u,
            1);
          NtfsCheckpointCurrentTransaction((__int64)Context);
          NtfsReleaseFcbEx((__int64)Context, v64[7].FileSize.QuadPart, 0);
          v94 &= ~8u;
          StartingByte.QuadPart += v66;
          v32.QuadPart = Length.QuadPart - v66;
          Length.QuadPart -= v66;
          v29 = 0LL;
        }
        v33 = *(_QWORD *)v100;
        v34 = NtfsLookupAllocation(
                (__int64)Context,
                *(__int64 *)v99,
                StartingByte.QuadPart >> *(_BYTE *)(*(_QWORD *)v100 + 488LL),
                (LONGLONG *)&v118,
                (LONGLONG *)&v117);
        v35 = *(_BYTE *)(v33 + 488);
        if ( v34 )
        {
          break;
        }
        v69 = (_QWORD)v117 << v35;
        if ( *(__int16 *)(*(_QWORD *)v99 + 444LL) >= (__int16)v29 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(
            (__int64)Context,
            2,
            0x10E0012762DLL,
            v69,
            (_DWORD *)(v103 + 8),
            v103,
            (char)v29);
          NtfsAttachRepairInfoPriv((__int64)Context, 256, 0LL, (_LIST_ENTRY *)0x10E0012762DLL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(Context, 0xC0000102, 0x12762Du);
          }
          NtfsRaiseStatusInternal((__int64)Context, 0xC0000102, (__int64 *)(v103 + 8), v103, 1209901LL);
        }
        if ( v69 >= Length.QuadPart )
        {
          StartingByte.QuadPart += Length.QuadPart;
          v32.QuadPart = (LONGLONG)v29;
          Length.QuadPart = (LONGLONG)v29;
        }
        else
        {
          v32.QuadPart = Length.QuadPart - v69;
          Length.QuadPart -= v69;
          StartingByte.QuadPart += v69;
        }
      }
      v115 = (_QWORD)v118 << v35;
      v36.QuadPart = (_QWORD)v117 << v35;
      v116 = (_QWORD)v117 << v35;
      v37 = StartingByte.QuadPart % (unsigned __int64)*(unsigned int *)(v33 + 356);
      v121 = v37;
      if ( !Entry )
      {
        goto LABEL_58;
      }
      if ( (v94 & 2) != 0 )
      {
        v50 = 32LL * *((unsigned int *)Src + 4) + 40;
      }
      else
      {
        v50 = 16LL;
      }
      if ( (unsigned int)(1024 - *((_DWORD *)Entry + 5)) < v50 + 16 * (unsigned __int64)(unsigned int)(v125 + 1) )
      {
        v28 = NtfsSendTrimRequestToStorage(
                (__int64)Context,
                *(__int64 *)v100,
                *(__int64 *)v99,
                (_IRP **)&Entry,
                (LARGE_INTEGER *)&v107,
                &v125,
                (__int64)v11,
                (unsigned int *)Src,
                1);
        if ( v28 < 0 )
        {
          if ( NtfsStatusDebugFlags
            && (unsigned int)v28 < 0xFFFFFFED
            && v28 != -1073741802
            && v28 != -1073741807
            && (unsigned int)(v28 + 2147483643) > 1
            && v28 != -1073741608 )
          {
            v49 = 1209756;
            goto LABEL_95;
          }
          goto LABEL_214;
        }
      }
      if ( Entry )
      {
        v41 = v119;
      }
      else
      {
LABEL_58:
        v38 = ExAllocateFromNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList);
        Entry = v38;
        if ( !v38 )
        {
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_117;
          }
          v53 = 1209776;
LABEL_116:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, v53);
          goto LABEL_117;
        }
        v39 = v38;
        memset(v38, 0, 0x400uLL);
        *v39 = 28;
        v39[1] = 1;
        if ( (*(_DWORD *)(v103 + 4) & 4) != 0 )
        {
          v39[2] |= 0x40000000u;
        }
        v40 = (char *)Entry;
        *((_DWORD *)Entry + 5) = 32;
        v41 = v40 + 32;
        v119 = v40 + 32;
        v36.QuadPart = v116;
      }
      v42 = v115;
      if ( v37 )
      {
        v42 = v37 + v115;
        v115 += v37;
        v36.QuadPart -= v37;
        v116 = v36.QuadPart;
      }
      if ( (v94 & 4) != 0 )
      {
        v67 = (unsigned int)-*(_DWORD *)(*(_QWORD *)v99 + 436LL);
        v68 = v67 & (StartingByte.QuadPart + (unsigned int)(*(_DWORD *)(*(_QWORD *)v99 + 436LL) - 1));
        if ( v68 < (v67 & (Length.QuadPart + StartingByte.QuadPart)) )
        {
          v36.QuadPart = v68 - StartingByte.QuadPart;
          v116 = v68 - StartingByte.QuadPart;
        }
      }
      if ( v36.QuadPart < (unsigned __int64)Length.QuadPart )
      {
        v32.QuadPart = Length.QuadPart - v36.QuadPart;
        Length.QuadPart -= v36.QuadPart;
      }
      else
      {
        v36 = Length;
        v32.QuadPart = 0LL;
        Length.QuadPart = 0LL;
      }
      StartingByte.QuadPart += v36.QuadPart;
      if ( v36.QuadPart )
      {
        v43 = 2LL * (unsigned int)v125;
        *(_QWORD *)&v41[8 * v43] = v42;
        *(LARGE_INTEGER *)&v41[8 * v43 + 8] = v36;
        v107 += v36.QuadPart;
        v111 += v36.QuadPart;
        LODWORD(v125) = v125 + 1;
        v96 = 1;
        v44 = *(_QWORD *)v100;
        ++*(_QWORD *)(*(_QWORD *)v100 + 9848LL);
        *(_QWORD *)(v44 + 9856) += v121;
        v32 = Length;
      }
      v29 = 0LL;
    }
  }
  v29 = Entry;
  if ( !Entry
    || (v29 = 0LL,
        (unsigned int)(1024 - *((_DWORD *)Entry + 5)) >= 16
                                                       * ((unsigned int)(v125 + 1)
                                                        + 2 * (unsigned __int64)(unsigned int)(*((_DWORD *)Src + 4) + 1))
                                                       + 40)
    || (v28 = NtfsSendTrimRequestToStorage(
                (__int64)Context,
                v31,
                *(__int64 *)v99,
                (_IRP **)&Entry,
                (LARGE_INTEGER *)&v107,
                &v125,
                (__int64)v11,
                (unsigned int *)Src,
                0),
        v28 >= 0) )
  {
    v63 = Src;
    NtfsAcquireRange(
      (__int64)Context,
      *(__int64 *)v99,
      StartingByte.QuadPart,
      Length.QuadPart,
      v126 | 0x14,
      (__int64)Src + 32 * *((unsigned int *)Src + 4) + 24);
    v126 = 32;
    v104 = 32;
    ++v63[4];
    goto LABEL_53;
  }
  if ( NtfsStatusDebugFlags
    && (unsigned int)v28 < 0xFFFFFFED
    && v28 != -1073741802
    && v28 != -1073741807
    && (unsigned int)(v28 + 2147483643) > 1
    && v28 != -1073741608 )
  {
    v49 = 1209622;
LABEL_95:
    NtfsStatusTraceAndDebugInternal(0LL, v28, v49);
  }
LABEL_214:
  KeQueryPerformanceCounter(0LL);
  v72 = *(_QWORD *)v100;
  v73 = v110;
  *(_QWORD *)(*(_QWORD *)v100 + 9816LL) += v110;
  v74 = v108;
  v124 = v108;
  *(_QWORD *)(v72 + 9824) += v108;
  v75 = v111;
  *(_QWORD *)(v72 + 9864) += v111;
  v76 = v74;
  if ( !v74 )
  {
    v76 = v73;
  }
  NtfsTelemetryBucketizeFileLevelTrimSize(1LL, v76, v72 + 9872);
  v77 = v74;
  if ( !v74 )
  {
    v77 = v73;
  }
  NtfsTelemetryBucketizeFileLevelTrimSize(v73, v77, v72 + 9968);
  v79 = v74;
  if ( !v74 )
  {
    v79 = v73;
  }
  NtfsTelemetryBucketizeFileLevelTrimSize(v78, v79, v72 + 10160);
  NtfsTelemetryBucketizeFileLevelTrimSize(v80, v75, v72 + 10064);
  v82 = v124;
  if ( !v124 )
  {
    v82 = v73;
  }
  NtfsTelemetryBucketizeFileLevelTrimSize(v81, v82, v72 + 10160);
  NtfsTelemetryBucketizeFileLevelTrimLatency(v83, v84, v72 + 10256);
  if ( (v94 & 8) != 0 )
  {
    NtfsReleaseFcbEx((__int64)Context, *(_QWORD *)(*(_QWORD *)v99 + 176LL), 0);
  }
  if ( Entry )
  {
    ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, Entry);
  }
  if ( v28 < 0 )
  {
    if ( v28 == -1073741608 || v28 == -1073741432 )
    {
      ++*(_QWORD *)(*(_QWORD *)v100 + 9792LL);
    }
    else
    {
      v92 = *(_QWORD *)v100;
      ++*(_QWORD *)(*(_QWORD *)v100 + 9800LL);
      NtfsTelemetryRecordFileLevelTrimFailureStatus(v28, (_DWORD *)(v92 + 10376), v92 + 10424);
    }
  }
  if ( *((_QWORD *)v11 + 2) )
  {
    a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  }
  if ( (v94 & 1) != 0 )
  {
    ExSetResourceOwnerPointerEx(*((PERESOURCE *)v11 + 3), *((PVOID *)v11 + 4), 1u);
  }
  v85 = Src;
  if ( Src )
  {
    v11 = Src;
  }
  NtfsAsyncFileLevelTrimCompletionRoutine(0LL, 0LL, (__int64)v11);
  if ( v85 )
  {
    ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, v85);
  }
  if ( Context )
  {
    NtfsExtendedCompleteRequestInternal((__int64)Context, 0LL, 259, 0, 1);
  }
  return 259LL;
}
