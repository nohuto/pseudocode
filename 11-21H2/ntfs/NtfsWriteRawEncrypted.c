/*
 * XREFs of NtfsWriteRawEncrypted @ 0x1C023ECFC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C000E1CC (TxfIsCurrentHandleInTransaction.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0011844 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C001B02C (NtfsFreeSnapshotsForFcb.c)
 *     NtfsSnapshotScb @ 0x1C001B73C (NtfsSnapshotScb.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsSetCcFileSizes @ 0x1C001C65C (NtfsSetCcFileSizes.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseSharedResources @ 0x1C001D430 (NtfsReleaseSharedResources.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0ppwwpiwd_EtwWriteTransfer @ 0x1C0050A48 (McTemplateU0ppwwpiwd_EtwWriteTransfer.c)
 *     NtfsWriteRawExceptionFilter @ 0x1C0053580 (NtfsWriteRawExceptionFilter.c)
 *     NtfsDeleteAllocation @ 0x1C00CFBD4 (NtfsDeleteAllocation.c)
 *     NtfsChangeAttributeCompression @ 0x1C010E550 (NtfsChangeAttributeCompression.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C011DAB8 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsWriteFileSizes @ 0x1C013AEB0 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAddAllocation @ 0x1C0142A6C (NtfsAddAllocation.c)
 *     NtfsPreloadAllocationInternal @ 0x1C01432D8 (NtfsPreloadAllocationInternal.c)
 *     NtfsAddSparseAllocation @ 0x1C0152554 (NtfsAddSparseAllocation.c)
 *     NtfsIsRangeAllocated @ 0x1C0154564 (NtfsIsRangeAllocated.c)
 *     NtfsPurgeCacheSection @ 0x1C01554CC (NtfsPurgeCacheSection.c)
 */

__int64 __fastcall NtfsWriteRawEncrypted(__int64 a1, __int64 a2)
{
  char v4; // r13
  signed __int64 v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // r9
  unsigned __int32 v8; // ebx
  unsigned int v9; // r8d
  __int64 v11; // rsi
  __int64 v12; // r11
  SIZE_T v13; // r9
  SIZE_T v14; // rdi
  unsigned __int64 v15; // rdx
  char v16; // r8
  __int16 v17; // r10
  __int64 v18; // rax
  unsigned __int64 v19; // r9
  __int64 v20; // rdi
  __int64 v21; // rcx
  __int64 v22; // rdi
  unsigned int i; // eax
  __int64 v24; // rdx
  __int16 v25; // cx
  int v26; // edx
  unsigned __int16 j; // r8
  int v28; // ecx
  LONGLONG QuadPart; // r8
  unsigned int v30; // edi
  __int64 v31; // rcx
  unsigned __int64 v32; // r13
  unsigned int v33; // eax
  __int64 v34; // r9
  unsigned __int64 v35; // r8
  ULONG v36; // ebx
  unsigned int v37; // r8d
  unsigned __int64 PoolWithTag; // r9
  const void *v39; // rdx
  PIRP v40; // rax
  PIRP v41; // rbx
  unsigned int v42; // r8d
  struct _MDL *Mdl; // rax
  __int64 v44; // rdx
  __int64 v45; // r8
  NTSTATUS Status; // eax
  __int64 v47; // rbx
  int v48; // ecx
  __int64 v49; // rdx
  __int16 v50; // ax
  unsigned int v51; // ebx
  __int64 v52; // rcx
  __int64 v53; // rax
  __int64 v54; // rcx
  __int64 v55; // r13
  LONGLONG *v56; // rdi
  LONGLONG v57; // rbx
  int v58; // edx
  signed __int64 *v59; // r10
  LONGLONG v60; // rcx
  LONGLONG *v61; // r11
  signed __int64 v62; // r9
  signed __int64 v63; // r8
  LONGLONG *v64; // r10
  int v65; // ecx
  LONGLONG *v66; // r9
  LONGLONG v67; // r8
  signed __int64 v68; // rdx
  _FILE_OBJECT *v69; // rcx
  __int64 v70; // rax
  LONGLONG v71; // r9
  LARGE_INTEGER v72; // rdi
  __int64 v73; // rax
  __int64 v74; // rdx
  char v75; // cl
  LONGLONG v76; // rbx
  LONGLONG v77; // r13
  LONGLONG v78; // rdi
  LONGLONG *v79; // r13
  int v80; // edx
  signed __int64 *v81; // r10
  LONGLONG v82; // rcx
  LONGLONG *v83; // r11
  signed __int64 v84; // r9
  signed __int64 v85; // r8
  _FILE_OBJECT *v86; // rcx
  __int64 v87; // r13
  LARGE_INTEGER v88; // rdi
  signed __int64 v89; // rbx
  int *v90; // r11
  int v91; // edx
  signed __int64 v92; // rcx
  signed __int64 *v93; // r8
  signed __int64 *v94; // rdi
  signed __int64 v95; // r10
  signed __int64 v96; // r9
  signed __int64 *v97; // rdi
  int v98; // ecx
  signed __int64 *v99; // rdx
  signed __int64 v100; // r8
  signed __int64 v101; // r9
  _FILE_OBJECT *v102; // rcx
  PVOID v103; // r9
  char v104; // [rsp+71h] [rbp-157h]
  char v105; // [rsp+72h] [rbp-156h]
  __int64 v106; // [rsp+78h] [rbp-150h] BYREF
  unsigned int v107; // [rsp+80h] [rbp-148h]
  unsigned __int16 v108; // [rsp+84h] [rbp-144h]
  char v109; // [rsp+88h] [rbp-140h]
  LARGE_INTEGER StartingOffset; // [rsp+90h] [rbp-138h] BYREF
  __int64 v111; // [rsp+98h] [rbp-130h] BYREF
  unsigned int v112; // [rsp+A0h] [rbp-128h]
  int v113; // [rsp+A4h] [rbp-124h]
  unsigned int v114; // [rsp+A8h] [rbp-120h]
  __int64 v115; // [rsp+B0h] [rbp-118h] BYREF
  __int64 v116; // [rsp+B8h] [rbp-110h]
  char v117; // [rsp+C0h] [rbp-108h]
  ULONG Length[2]; // [rsp+C8h] [rbp-100h]
  unsigned int v119; // [rsp+D0h] [rbp-F8h]
  void *v120; // [rsp+D8h] [rbp-F0h]
  __int64 v121; // [rsp+E0h] [rbp-E8h] BYREF
  unsigned int v122; // [rsp+E8h] [rbp-E0h]
  ULONG v123; // [rsp+ECh] [rbp-DCh]
  unsigned int v124; // [rsp+F0h] [rbp-D8h]
  int v125; // [rsp+F4h] [rbp-D4h]
  signed __int64 v126; // [rsp+F8h] [rbp-D0h]
  PVOID P; // [rsp+100h] [rbp-C8h]
  __int64 v128; // [rsp+108h] [rbp-C0h]
  LARGE_INTEGER v129; // [rsp+110h] [rbp-B8h]
  struct _CC_FILE_SIZES *v130; // [rsp+118h] [rbp-B0h]
  __int16 v131; // [rsp+120h] [rbp-A8h]
  PIRP Irp; // [rsp+128h] [rbp-A0h]
  _FILE_OBJECT *v133; // [rsp+130h] [rbp-98h]
  __int64 v134; // [rsp+138h] [rbp-90h] BYREF
  LONGLONG v135; // [rsp+140h] [rbp-88h]
  __int64 v136; // [rsp+148h] [rbp-80h]
  __int64 v137; // [rsp+150h] [rbp-78h]
  __int64 v138; // [rsp+158h] [rbp-70h]
  __int64 v139; // [rsp+160h] [rbp-68h]
  struct _KEVENT Object; // [rsp+168h] [rbp-60h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+180h] [rbp-48h] BYREF
  char v143; // [rsp+1E0h] [rbp+18h]
  unsigned __int16 v144; // [rsp+1E0h] [rbp+18h]
  unsigned __int32 v145; // [rsp+1E8h] [rbp+20h] BYREF

  v139 = a2;
  StartingOffset.QuadPart = 0LL;
  v116 = 0LL;
  v129.QuadPart = 0LL;
  v107 = 0;
  v114 = 0;
  v111 = 0LL;
  v115 = 0LL;
  v106 = 0LL;
  v121 = 0LL;
  v112 = 0;
  v108 = 0;
  v120 = 0LL;
  P = 0LL;
  v123 = 0;
  memset(&Object, 0, sizeof(Object));
  IoStatusBlock = 0LL;
  v4 = 0;
  v109 = 0;
  v145 = 0;
  v105 = 0;
  v5 = 0LL;
  v126 = 0LL;
  *(_DWORD *)(a1 + 12) |= 1u;
  KeInitializeEvent(&Object, SynchronizationEvent, 0);
  v6 = *(_QWORD *)(a2 + 184);
  v133 = *(_FILE_OBJECT **)(v6 + 48);
  if ( (unsigned int)NtfsDecodeFileObject(a1, (__int64)v133, (__int64)&v111, &v115, (__int64)&v106, (__int64)&v121, 1) != 2 )
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1248C2u);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1198275;
    goto LABEL_6;
  }
  if ( (*(_DWORD *)(v111 + 4) & 0x2000000) != 0 )
  {
    v8 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x1248CCu);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1198285;
    goto LABEL_6;
  }
  *(_DWORD *)(a1 + 280) = *(_DWORD *)(v121 + 100);
  v11 = v106;
  if ( !_bittest16((const signed __int16 *)(v106 + 444), 0xEu) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00004A7, 0x1248DDu);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740633, v7, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00004A7, 0x1248DEu);
    return 3221226663LL;
  }
  if ( (*(_WORD *)(v121 + 104) & 0x12) == 0 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
    {
      McTemplateU0ppwwpiwd_EtwWriteTransfer(*(unsigned __int16 *)(v121 + 16) >> 1, &fsctrl_c18663, KeGetCurrentThread());
    }
    v8 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x1248F6u);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1198327;
    goto LABEL_6;
  }
  if ( (*(_DWORD *)(v111 + 24) & 0x40000) != 0 )
  {
    v8 = -1073740646;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000049A, 0x124900u);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740646, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1198337;
    goto LABEL_6;
  }
  v12 = *(_QWORD *)(v6 + 32);
  v128 = v12;
  v137 = v12;
  v13 = *(unsigned int *)(v6 + 16);
  v119 = v13;
  v125 = v13;
  if ( (unsigned int)v13 < 0x20 )
  {
    v8 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x124911u);
    LOBYTE(v13) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, v13, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1198354;
    goto LABEL_6;
  }
  if ( *(_DWORD *)(v6 - 64) == -1 )
  {
    v143 = 0;
    *(_DWORD *)(v6 - 64) = 0;
    *(_DWORD *)(v6 - 56) = *(_DWORD *)(v11 + 40);
    *(_DWORD *)(v6 - 48) = *(_DWORD *)(v11 + 44);
  }
  else
  {
    v143 = 1;
    LODWORD(v126) = *(_DWORD *)(v6 - 56);
    HIDWORD(v126) = *(_DWORD *)(v6 - 48);
    v5 = v126;
  }
  v14 = v13;
  if ( *(_BYTE *)(a2 + 64) )
  {
    ProbeForRead((volatile void *)v12, v13, 1u);
    v12 = v128;
    v13 = (unsigned int)v14;
  }
  v15 = *(unsigned int *)(v12 + 8);
  v112 = v15;
  v124 = *(_DWORD *)(v12 + 16);
  v107 = v124;
  LODWORD(v126) = *(_DWORD *)(v12 + 12);
  v114 = v126;
  v108 = *(_WORD *)(v12 + 26);
  v16 = *(_BYTE *)(v12 + 25);
  v117 = v16;
  StartingOffset = *(LARGE_INTEGER *)v12;
  v129 = StartingOffset;
  v104 = *(_BYTE *)(v12 + 22);
  v17 = *(_WORD *)(v12 + 20);
  v131 = v17;
  v18 = 4 * (unsigned int)v108 + 28;
  if ( (unsigned int)v18 > (unsigned int)v15 || (unsigned int)v18 > (unsigned int)v13 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00004AA, 0x124960u);
    LOBYTE(v13) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740630, v13, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00004AA, 0x124961u);
    return 3221226666LL;
  }
  v19 = v18 + 16;
  if ( v18 + 16 <= v15 && v19 <= v14 && *(_DWORD *)((unsigned int)v18 + v12) == ExtendedEncryptedDataInfoSignature )
  {
    if ( *(_DWORD *)((unsigned int)v18 + v12 + 4) < 0x10u )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00004AA, 0x12497Au);
      LOBYTE(v19) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073740630, v19, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00004AA, 0x12497Bu);
      return 3221226666LL;
    }
    if ( (*(_BYTE *)((unsigned int)v18 + v12 + 8) & 1) != 0 )
      v4 = 1;
    v109 = v4;
  }
  if ( (unsigned __int8)(v16 - 1) > 1u )
  {
    v8 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 0x12499Fu);
    LOBYTE(v19) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, v19, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1198496;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
    return v8;
  }
  if ( v107 > v114 || v17 || !v108 || v112 > (unsigned int)v14 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00004AA, 0x1249A8u);
    LOBYTE(v19) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740630, v19, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00004AA, 0x1249A9u);
    return 3221226666LL;
  }
  v20 = v115;
  v21 = *(_QWORD *)(v115 + 320);
  if ( v21 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v21 + 136), 1u);
    v105 = 1;
    if ( (*(_DWORD *)(*(_QWORD *)(v20 + 320) + 4LL) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v121) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC019003E, 0x1249D0u);
      v145 = -1072103362;
      goto LABEL_303;
    }
  }
  v22 = v115;
  if ( NtfsAcquirePagingResourceExclusive(a1, v115, 1u) )
  {
    v122 = 0;
    for ( i = 0; ; ++i )
    {
      v122 = i;
      if ( i >= 2 )
        break;
      v24 = *(_QWORD *)(a1 + 8LL * i + 40);
      if ( !v24 || v24 == v22 )
      {
        *(_QWORD *)(a1 + 8LL * i + 40) = v22;
        break;
      }
    }
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v11, 0);
  SetFlagInterlocked((unsigned int *)(v11 + 192), 0x1000000u);
  v25 = *(_WORD *)(v11 + 444);
  if ( (v25 & 0x4000) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00004A7, 0x1249F0u);
    v145 = -1073740633;
    goto LABEL_303;
  }
  if ( v4 && v25 >= 0 )
    NtfsChangeAttributeCompression(a1, v11, v111, v121, v25 | 0x8000);
  CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v11 + 280) + 16LL), 0LL, 0, (PIO_STATUS_BLOCK)(a2 + 48));
  NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
  if ( !NtfsPurgeCacheSection(a1, (_QWORD *)v11, 0LL, 0, 0) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000001B, 0x124A07u);
    v145 = -1073741797;
    goto LABEL_303;
  }
  if ( StartingOffset.QuadPart > *(_QWORD *)(v11 + 32) || StartingOffset.QuadPart < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00004A8, 0x124A14u);
    v145 = -1073740632;
    goto LABEL_303;
  }
  v26 = 0;
  v113 = 0;
  for ( j = 0; j < v108; ++j )
  {
    v28 = *(_DWORD *)(v128 + 4LL * j + 28);
    if ( v28 )
      v26 += v28;
    else
      v26 += 1 << v104;
    v113 = v26;
  }
  if ( v107 == v26 )
  {
    v136 = v124;
  }
  else
  {
    if ( !v143 )
      v5 = *(_QWORD *)(v11 + 40);
    v136 = v107;
    if ( v107 + v129.QuadPart < v5 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00004A9, 0x124A43u);
      v145 = -1073740631;
      goto LABEL_303;
    }
  }
  NtfsCheckpointCurrentTransaction(a1);
  NtfsFreeSnapshotsForFcb(a1, v115);
  v144 = 0;
  QuadPart = StartingOffset.QuadPart;
  while ( v144 < v108 )
  {
    if ( v107 || *(_DWORD *)(v11 + 436) > (unsigned int)(1 << v104) || *(__int16 *)(v11 + 444) >= 0 )
    {
      v31 = v128;
      v30 = *(_DWORD *)(v128 + 4LL * v144 + 28);
      v113 = v30;
    }
    else
    {
      v30 = 0;
      v113 = 0;
      v31 = v128;
    }
    if ( !v30 )
    {
      v50 = *(_WORD *)(v11 + 444);
      if ( v50 >= 0 )
      {
        NtfsChangeAttributeCompression(a1, v11, v111, v121, v50 | 0x8000);
        QuadPart = StartingOffset.QuadPart;
      }
      v51 = 1 << v104;
      v113 = 1 << v104;
      v52 = *(unsigned int *)(v11 + 436);
      if ( (1 << v104) % (unsigned int)v52 || QuadPart % v52 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v37 = 1199011;
LABEL_149:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC00004AA, v37);
        }
        goto LABEL_150;
      }
      v130 = (struct _CC_FILE_SIZES *)(v11 + 24);
      v53 = *(_QWORD *)(v11 + 24);
      if ( v53 )
      {
        v54 = *(_QWORD *)(v11 + 32);
        if ( v54 != v53 )
          NtfsDeleteAllocation(
            a1,
            v133,
            (struct _CC_FILE_SIZES *)v11,
            (v54 + *(unsigned int *)(*(_QWORD *)(v11 + 184) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(v11 + 184) + 488LL),
            0x7FFFFFFFFFFFFFFFLL,
            1u,
            1);
      }
      v55 = v51;
      v56 = (LONGLONG *)(v11 + 32);
      NtfsAddSparseAllocation(a1, 0LL, v11, *(_QWORD *)(v11 + 32), v51);
      v57 = v51 + StartingOffset.QuadPart;
      NtfsSnapshotScb(a1, v11);
      if ( v57 > *(_QWORD *)(v11 + 32) )
      {
        v58 = *(_DWORD *)(v11 + 192);
        if ( (v58 & 0x20000) != 0 )
        {
          v59 = (signed __int64 *)(v11 + 448);
          v60 = v57;
          if ( v57 >= *(_QWORD *)(v11 + 448) )
            v60 = *(_QWORD *)(v11 + 448);
          v61 = (LONGLONG *)(v11 + 40);
          if ( v60 > *(_QWORD *)(v11 + 40) )
          {
            if ( (v58 & 0x200) != 0 )
            {
              v58 = *(_DWORD *)(v11 + 192);
              v11 = v106;
            }
            if ( (v58 & 0x20000) != 0 )
            {
              v62 = *v59;
              if ( *v59 < v60 )
              {
                if ( (v58 & 0x200) != 0 )
                  goto LABEL_179;
                goto LABEL_180;
              }
              if ( *v61 > v60 )
              {
                if ( !*(_QWORD *)(*(_QWORD *)(v11 + 280) + 16LL) || v60 == 0x7FFFFFFFFFFFFFFFLL )
                {
                  if ( (v58 & 0x200) != 0 && v62 != v60 )
LABEL_179:
                    v11 = v106;
LABEL_180:
                  *v59 = v60;
                }
                else
                {
                  v63 = (v60 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v63 < v62 )
                  {
                    if ( (v58 & 0x200) != 0 )
                      v11 = v106;
                    *v59 = v63;
                  }
                }
              }
            }
            *v61 = v60;
          }
        }
        *v56 = v57;
      }
      if ( v107 )
      {
        v64 = (LONGLONG *)(v11 + 40);
        if ( v57 > *(_QWORD *)(v11 + 40) )
        {
          v65 = *(_DWORD *)(v11 + 192);
          if ( (v65 & 0x200) != 0 )
          {
            v65 = *(_DWORD *)(v11 + 192);
            v11 = v106;
          }
          if ( (v65 & 0x20000) != 0 )
          {
            v66 = (LONGLONG *)(v11 + 448);
            v67 = *(_QWORD *)(v11 + 448);
            if ( v67 < v57 )
            {
              if ( (v65 & 0x200) != 0 )
                goto LABEL_200;
              goto LABEL_201;
            }
            if ( *v64 > v57 )
            {
              if ( !*(_QWORD *)(*(_QWORD *)(v11 + 280) + 16LL) || v57 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v65 & 0x200) != 0 && v67 != v57 )
LABEL_200:
                  v11 = v106;
LABEL_201:
                *v66 = v57;
              }
              else
              {
                v68 = (v57 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v68 < v67 )
                {
                  if ( (v65 & 0x200) != 0 )
                    v11 = v106;
                  *v66 = v68;
                }
              }
            }
          }
          *v64 = v57;
        }
      }
      NtfsWriteFileSizes(a1, v11, 0LL, 0, 1, 1);
      v69 = *(_FILE_OBJECT **)(v11 + 272);
      if ( v69 )
        NtfsSetCcFileSizes(v69, v11, v130);
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseSharedResources(a1);
      NtfsFreeSnapshotsForFcb(a1, v115);
      v116 += v55;
      QuadPart = v55 + StartingOffset.QuadPart;
      StartingOffset.QuadPart += v55;
LABEL_206:
      v30 = 0;
      goto LABEL_143;
    }
    if ( v107 )
    {
      Length[0] = v30;
      v32 = v31 + v112;
      v33 = v112 + v30;
      if ( v112 + v30 < v112 )
      {
        v112 = -1;
LABEL_147:
        if ( NtfsStatusDebugFlags )
        {
          v37 = 1198729;
          goto LABEL_149;
        }
LABEL_150:
        v145 = -1073740630;
        goto LABEL_303;
      }
      v112 += v30;
      if ( v33 > v119 )
        goto LABEL_147;
      v34 = v111;
      v35 = *(unsigned int *)(v111 + 364);
      if ( v30 % (unsigned int)v35 || v32 % v35 )
      {
        v36 = -(int)v35 & (v30 + v35 - 1);
        Length[0] = v36;
        if ( v36 < v30 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v37 = 1198761;
            goto LABEL_149;
          }
          goto LABEL_150;
        }
        if ( !v120 )
          goto LABEL_121;
        if ( v123 < v36 )
        {
          ExFreePoolWithTag(P, 0);
          v120 = 0LL;
          P = 0LL;
          v34 = v111;
        }
        if ( !v120 )
        {
LABEL_121:
          PoolWithTag = (unsigned __int64)ExAllocatePoolWithTag(
                                            (POOL_TYPE)(PoolType | 0x10),
                                            v36 + *(_DWORD *)(v34 + 364) - 1,
                                            0x6646744Eu);
          P = (PVOID)PoolWithTag;
          v120 = (void *)PoolWithTag;
          v123 = v36;
          if ( PoolWithTag % *(unsigned int *)(v111 + 364) )
            v120 = (void *)(-*(_DWORD *)(v111 + 364) & (PoolWithTag + *(_DWORD *)(v111 + 364) - 1));
        }
        v39 = (const void *)v32;
        v32 = (unsigned __int64)v120;
        memmove(v120, v39, v30);
        memset((void *)(v30 + v32), 0, Length[0] - v30);
      }
      v40 = IoBuildSynchronousFsdRequest(
              4u,
              *(PDEVICE_OBJECT *)(*(_QWORD *)(v111 + 248) + 8LL),
              (PVOID)v32,
              Length[0],
              &StartingOffset,
              &Object,
              &IoStatusBlock);
      v41 = v40;
      Irp = v40;
      if ( !v40 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v42 = 1198799;
          goto LABEL_127;
        }
        goto LABEL_128;
      }
      if ( (void *)v32 == v120 )
      {
        Mdl = IoAllocateMdl((PVOID)v32, Length[0], 0, 0, 0LL);
        *((_QWORD *)v41 + 1) = Mdl;
        if ( !Mdl )
        {
          IoFreeIrp(v41);
          Irp = 0LL;
          if ( NtfsStatusDebugFlags )
          {
            v42 = 1198812;
LABEL_127:
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, v42);
          }
LABEL_128:
          v145 = -1073741670;
          goto LABEL_303;
        }
        MmProbeAndLockPages(Mdl, 0, IoWriteAccess);
        MmMdlPageContentsState(*((_QWORD *)v41 + 1), 1LL);
        *((_QWORD *)v41 + 14) = 0LL;
        *((_BYTE *)v41 + 64) = 0;
      }
      else
      {
        *((_QWORD *)v40 + 14) = v32;
        *((_BYTE *)v40 + 64) = *(_BYTE *)(a2 + 64);
      }
      *((_DWORD *)v41 + 4) |= 5u;
      v44 = *((_QWORD *)v41 + 23);
      v45 = v111;
      *(_QWORD *)(v44 - 32) = *(_QWORD *)(*(_QWORD *)(v111 + 248) + 8LL);
      *(LARGE_INTEGER *)(v44 - 48) = StartingOffset;
      *(_DWORD *)(v44 - 64) = v30;
      *(_QWORD *)(v44 - 24) = v133;
      v145 = IofCallDriver(*(PDEVICE_OBJECT *)(*(_QWORD *)(v45 + 248) + 8LL), v41);
      if ( v145 == 259 )
      {
        Status = KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
        v145 = Status;
        if ( !Status )
          Status = IoStatusBlock.Status;
        v145 = Status;
      }
      NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&v145);
      v116 += v30;
      QuadPart = v30 + StartingOffset.QuadPart;
      StartingOffset.QuadPart = QuadPart;
      if ( v30 >= 1 << v104 || v114 <= v107 )
        goto LABEL_206;
      v30 = (1 << v104) - v30;
      if ( *(__int16 *)(v11 + 444) >= 0 )
        v30 = v126 - v124;
    }
LABEL_143:
    v47 = v30;
    *(_QWORD *)Length = v30;
    if ( !v30 )
      goto LABEL_248;
    v134 = 0LL;
    v135 = 0LL;
    if ( *(__int16 *)(v11 + 444) >= 0 )
      v48 = *(_DWORD *)(v111 + 356);
    else
      v48 = *(_DWORD *)(v11 + 436);
    v49 = v48 - 1;
    v70 = -v48;
    v71 = v70 & (v49 + QuadPart);
    v72.QuadPart = v70 & (QuadPart + v49 + v30);
    v73 = *(_QWORD *)(v11 + 184);
    v74 = *(unsigned int *)(v73 + 480);
    v130 = (struct _CC_FILE_SIZES *)(v11 + 24);
    v75 = *(_BYTE *)(v73 + 488);
    v138 = (v74 + *(_QWORD *)(v11 + 24)) >> v75;
    v76 = (v71 + v74) >> v75;
    v135 = v76;
    v77 = (v72.QuadPart + v74) >> v75;
    NtfsPreloadAllocationInternal(a1, v11, 0, v76, v77 - 1, 0LL);
    if ( *(__int16 *)(v11 + 444) < 0 )
    {
      if ( NtfsIsRangeAllocated(v11, v76, v77, 0, &v134)
        && v134 == (__int64)(*(_QWORD *)Length + *(unsigned int *)(*(_QWORD *)(v11 + 184) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(v11 + 184) + 488LL) )
      {
        goto LABEL_221;
      }
    }
    else if ( v130->AllocationSize.QuadPart >= v72.QuadPart )
    {
      goto LABEL_221;
    }
    if ( *(__int16 *)(v11 + 444) >= 0 )
    {
      if ( v138 > v76 )
        v76 = v138;
      v135 = v76;
    }
    if ( v76 <= v77 )
    {
      NtfsDeleteAllocation(a1, v133, (struct _CC_FILE_SIZES *)v11, v76, v77, 1u, 1);
      NtfsAddAllocation(a1, v133, v11, v76, v77 - v76 + 1, 0, 0LL);
    }
LABEL_221:
    v47 = *(_QWORD *)Length;
    v78 = *(_QWORD *)Length + StartingOffset.QuadPart;
    NtfsSnapshotScb(a1, v11);
    v79 = (LONGLONG *)(v11 + 32);
    if ( v78 > *(_QWORD *)(v11 + 32) )
    {
      v80 = *(_DWORD *)(v11 + 192);
      if ( (v80 & 0x20000) != 0 )
      {
        v81 = (signed __int64 *)(v11 + 448);
        v82 = v78;
        if ( v78 >= *(_QWORD *)(v11 + 448) )
          v82 = *(_QWORD *)(v11 + 448);
        v83 = (LONGLONG *)(v11 + 40);
        if ( v82 > *(_QWORD *)(v11 + 40) )
        {
          if ( (v80 & 0x200) != 0 )
          {
            v80 = *(_DWORD *)(v11 + 192);
            v11 = v106;
          }
          if ( (v80 & 0x20000) != 0 )
          {
            v84 = *v81;
            if ( *v81 < v82 )
            {
              if ( (v80 & 0x200) != 0 )
                goto LABEL_241;
              goto LABEL_242;
            }
            if ( *v83 > v82 )
            {
              if ( !*(_QWORD *)(*(_QWORD *)(v11 + 280) + 16LL) || v82 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v80 & 0x200) != 0 && v84 != v82 )
LABEL_241:
                  v11 = v106;
LABEL_242:
                *v81 = v82;
              }
              else
              {
                v85 = (v82 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v85 < v84 )
                {
                  if ( (v80 & 0x200) != 0 )
                    v11 = v106;
                  *v81 = v85;
                }
              }
            }
          }
          *v83 = v82;
        }
      }
      *v79 = v78;
    }
    NtfsWriteFileSizes(a1, v11, 0LL, 0, 1, 1);
    v86 = *(_FILE_OBJECT **)(v11 + 272);
    if ( v86 )
      NtfsSetCcFileSizes(v86, v11, v130);
    NtfsCheckpointCurrentTransaction(a1);
    NtfsReleaseSharedResources(a1);
    NtfsFreeSnapshotsForFcb(a1, v115);
    v116 += v47;
    QuadPart = StartingOffset.QuadPart;
LABEL_248:
    QuadPart += v47;
    StartingOffset.QuadPart = QuadPart;
    ++v144;
  }
  if ( (v145 & 0x80000000) == 0 )
  {
    v87 = v114;
    if ( v114 != v116 || v107 < v116 )
    {
      v88 = v129;
      v89 = v129.QuadPart + v136;
      NtfsSnapshotScb(a1, v11);
      v90 = (int *)(v11 + 192);
      v91 = *(_DWORD *)(v11 + 192);
      if ( (v91 & 0x20000) != 0 )
      {
        v92 = v88.QuadPart + v87;
        if ( *(_QWORD *)(v11 + 32) < v88.QuadPart + v87 )
        {
          v93 = (signed __int64 *)(v11 + 448);
          if ( v92 >= *(_QWORD *)(v11 + 448) )
            v92 = *(_QWORD *)(v11 + 448);
          v94 = (signed __int64 *)(v11 + 40);
          if ( v92 > *(_QWORD *)(v11 + 40) )
          {
            if ( (v91 & 0x200) != 0 )
            {
              v91 = *v90;
              v11 = v106;
            }
            if ( (v91 & 0x20000) != 0 )
            {
              v95 = *v93;
              if ( *v93 < v92 )
              {
                if ( (v91 & 0x200) != 0 )
                  goto LABEL_272;
                goto LABEL_273;
              }
              if ( *v94 > v92 )
              {
                if ( !*(_QWORD *)(*(_QWORD *)(v11 + 280) + 16LL) || v92 == 0x7FFFFFFFFFFFFFFFLL )
                {
                  if ( (v91 & 0x200) != 0 && v95 != v92 )
LABEL_272:
                    v11 = v106;
LABEL_273:
                  *v93 = v92;
                }
                else
                {
                  v96 = (v92 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v96 < v95 )
                  {
                    if ( (v91 & 0x200) != 0 )
                      v11 = v106;
                    *v93 = v96;
                  }
                }
              }
            }
            *v94 = v92;
          }
        }
      }
      *(_QWORD *)(v11 + 32) = v87 + v129.QuadPart;
      v97 = (signed __int64 *)(v11 + 40);
      if ( v89 < *(_QWORD *)(v11 + 40) )
      {
        v98 = *v90;
        if ( (*v90 & 0x200) != 0 )
        {
          v98 = *v90;
          v11 = v106;
        }
        if ( (v98 & 0x20000) != 0 )
        {
          v99 = (signed __int64 *)(v11 + 448);
          v100 = *(_QWORD *)(v11 + 448);
          if ( v100 < v89 )
          {
            if ( (v98 & 0x200) != 0 )
              goto LABEL_291;
            goto LABEL_292;
          }
          if ( *v97 > v89 )
          {
            if ( !*(_QWORD *)(*(_QWORD *)(v11 + 280) + 16LL) || v89 == 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( (v98 & 0x200) != 0 && v100 != v89 )
LABEL_291:
                v11 = v106;
LABEL_292:
              *v99 = v89;
            }
            else
            {
              v101 = (v89 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v101 < v100 )
              {
                if ( (v98 & 0x200) != 0 )
                  v11 = v106;
                *v99 = v101;
              }
            }
          }
        }
        *v97 = v89;
      }
      NtfsWriteFileSizes(a1, v11, 0LL, 0, 1, 1);
      if ( *(_QWORD *)(v11 + 448) > *v97 && (*(_BYTE *)(v11 + 444) || (*(_DWORD *)(v11 + 496) & 1) != 0) )
        *(_QWORD *)(v11 + 448) = *v97;
      v102 = *(_FILE_OBJECT **)(v11 + 272);
      if ( v102 )
        NtfsSetCcFileSizes(v102, v11, (struct _CC_FILE_SIZES *)(v11 + 24));
    }
  }
LABEL_303:
  if ( v105 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v115 + 320) + 136LL));
  v103 = P;
  if ( P )
    ExFreePoolWithTag(P, 0);
  v8 = v145;
  if ( NtfsStatusDebugFlags
    && v145
    && v145 != 294
    && v145 - 298 > 1
    && v145 < 0xFFFFFFED
    && v145 != -1073741802
    && v145 + 2147483643 > 1
    && v145 != -1073741807
    && v145 != 259
    && v145 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v145, 0x124CF6u);
  }
  LOBYTE(v103) = v139 != 0;
  NtfsExtendedCompleteRequestInternal(a1, a2, v8, (__int64)v103, (v8 & 0x80000000) == 0);
  return v8;
}
