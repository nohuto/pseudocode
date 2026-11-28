/*
 * XREFs of NtfsWriteRawEncrypted @ 0x1C0247E78
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0004F68 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSetCcFileSizes @ 0x1C0015040 (NtfsSetCcFileSizes.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseSharedResources @ 0x1C0016EF8 (NtfsReleaseSharedResources.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C001C0AC (NtfsFreeSnapshotsForFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSnapshotScb @ 0x1C001C7C8 (NtfsSnapshotScb.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C001D19C (TxfIsCurrentHandleInTransaction.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     McTemplateU0ppwwpiwd_EtwWriteTransfer @ 0x1C0053590 (McTemplateU0ppwwpiwd_EtwWriteTransfer.c)
 *     NtfsWriteRawExceptionFilter @ 0x1C00560A0 (NtfsWriteRawExceptionFilter.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00D7290 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAddAllocation @ 0x1C00F3854 (NtfsAddAllocation.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6998 (NtfsPreloadAllocationInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeleteAllocation @ 0x1C011CB38 (NtfsDeleteAllocation.c)
 *     NtfsWriteFileSizes @ 0x1C0126F20 (NtfsWriteFileSizes.c)
 *     NtfsChangeAttributeCompression @ 0x1C0142D98 (NtfsChangeAttributeCompression.c)
 *     NtfsPurgeCacheSection @ 0x1C0155634 (NtfsPurgeCacheSection.c)
 *     NtfsAddSparseAllocation @ 0x1C0164304 (NtfsAddSparseAllocation.c)
 *     NtfsIsRangeAllocated @ 0x1C01650F8 (NtfsIsRangeAllocated.c)
 */

__int64 __fastcall NtfsWriteRawEncrypted(_DWORD *a1, __int64 a2)
{
  signed __int64 v4; // rbx
  __int64 v5; // rdi
  __int64 v6; // r9
  unsigned __int32 v7; // ebx
  unsigned int v8; // r8d
  __int64 v10; // r14
  __int64 v11; // r11
  SIZE_T v12; // r9
  SIZE_T v13; // rdi
  unsigned __int64 v14; // rdx
  char v15; // r8
  __int16 v16; // r10
  __int64 v17; // rax
  __int64 v18; // rcx
  unsigned __int64 v19; // r9
  ULONG v20; // eax
  __int64 v21; // rdi
  __int64 v22; // rcx
  __int64 v23; // rdi
  unsigned int i; // eax
  __int64 v25; // rcx
  __int16 v26; // cx
  unsigned int v27; // edx
  unsigned __int16 j; // r8
  int v29; // ecx
  LONGLONG QuadPart; // r8
  char v31; // bl
  unsigned int v32; // edi
  __int64 v33; // rcx
  unsigned __int64 v34; // r8
  unsigned int v35; // eax
  __int64 v36; // r10
  unsigned __int64 v37; // r9
  ULONG v38; // ebx
  unsigned int v39; // r8d
  unsigned __int64 PoolWithTag; // r9
  void *v41; // rdx
  PIRP v42; // rbx
  unsigned int v43; // r8d
  struct _MDL *Mdl; // rax
  __int64 v45; // rdx
  __int64 v46; // r8
  NTSTATUS Status; // eax
  unsigned __int64 v48; // r10
  int v49; // ecx
  __int16 v50; // ax
  unsigned int v51; // ebx
  __int64 v52; // rcx
  __int64 v53; // rax
  __int64 v54; // rcx
  __int64 v55; // rdi
  LONGLONG v56; // rbx
  int v57; // edx
  LONGLONG v58; // rcx
  int v59; // edx
  signed __int64 v60; // r9
  signed __int64 v61; // r8
  int v62; // ecx
  LONGLONG v63; // r8
  signed __int64 v64; // rdx
  _FILE_OBJECT *v65; // rcx
  __int64 v66; // rdx
  __int64 v67; // rax
  LONGLONG v68; // r9
  LONGLONG v69; // rdi
  __int64 v70; // rax
  __int64 v71; // rdx
  char v72; // cl
  LONGLONG v73; // rbx
  __int64 v74; // rdi
  char *v75; // rbx
  int v76; // edx
  char *v77; // rcx
  int v78; // edx
  signed __int64 v79; // r9
  signed __int64 v80; // r8
  _FILE_OBJECT *v81; // rcx
  LARGE_INTEGER v82; // rdi
  signed __int64 v83; // rbx
  int v84; // edx
  signed __int64 v85; // rcx
  int v86; // edx
  signed __int64 v87; // r8
  bool v88; // zf
  signed __int64 v89; // r9
  int v90; // ecx
  signed __int64 v91; // rdx
  bool v92; // zf
  signed __int64 v93; // r8
  __int64 v94; // rcx
  _FILE_OBJECT *v95; // rcx
  PVOID v96; // r9
  unsigned __int32 v97; // [rsp+74h] [rbp-164h] BYREF
  char v98; // [rsp+78h] [rbp-160h]
  char v99; // [rsp+79h] [rbp-15Fh]
  __int64 v100; // [rsp+80h] [rbp-158h] BYREF
  unsigned __int16 v101; // [rsp+88h] [rbp-150h]
  unsigned int v102; // [rsp+8Ch] [rbp-14Ch]
  char v103; // [rsp+90h] [rbp-148h]
  LARGE_INTEGER StartingOffset; // [rsp+98h] [rbp-140h] BYREF
  __int64 v105; // [rsp+A0h] [rbp-138h] BYREF
  unsigned int v106; // [rsp+A8h] [rbp-130h]
  unsigned int v107; // [rsp+ACh] [rbp-12Ch]
  ULONG Length[2]; // [rsp+B0h] [rbp-128h]
  __int64 v109; // [rsp+B8h] [rbp-120h] BYREF
  unsigned int v110; // [rsp+C0h] [rbp-118h]
  void *Src; // [rsp+C8h] [rbp-110h]
  __int64 v112; // [rsp+D0h] [rbp-108h]
  char v113; // [rsp+D8h] [rbp-100h]
  void *v114; // [rsp+E0h] [rbp-F8h]
  unsigned int v115; // [rsp+E8h] [rbp-F0h]
  __int64 v116; // [rsp+F0h] [rbp-E8h] BYREF
  unsigned int v117; // [rsp+F8h] [rbp-E0h]
  int v118; // [rsp+FCh] [rbp-DCh]
  unsigned int v119; // [rsp+100h] [rbp-D8h]
  ULONG v120; // [rsp+104h] [rbp-D4h]
  PVOID P; // [rsp+108h] [rbp-D0h]
  __int64 v122; // [rsp+110h] [rbp-C8h]
  _FILE_OBJECT *v123; // [rsp+118h] [rbp-C0h]
  LARGE_INTEGER v124; // [rsp+120h] [rbp-B8h]
  __int16 v125; // [rsp+128h] [rbp-B0h]
  unsigned int v126; // [rsp+12Ch] [rbp-ACh]
  PIRP Irp; // [rsp+138h] [rbp-A0h]
  __int64 v128; // [rsp+140h] [rbp-98h]
  __int64 v129; // [rsp+148h] [rbp-90h] BYREF
  LONGLONG v130; // [rsp+150h] [rbp-88h]
  __int64 v131; // [rsp+158h] [rbp-80h]
  __int64 v132; // [rsp+160h] [rbp-78h]
  __int64 v133; // [rsp+168h] [rbp-70h]
  __int64 v134; // [rsp+170h] [rbp-68h]
  struct _KEVENT Object; // [rsp+178h] [rbp-60h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+190h] [rbp-48h] BYREF
  __int64 v137; // [rsp+1E8h] [rbp+10h]
  char v138; // [rsp+1F0h] [rbp+18h]
  unsigned __int16 v139; // [rsp+1F0h] [rbp+18h]
  signed __int64 v140; // [rsp+1F8h] [rbp+20h]
  char v141; // [rsp+1F8h] [rbp+20h]

  v133 = a2;
  StartingOffset.QuadPart = 0LL;
  v112 = 0LL;
  v124.QuadPart = 0LL;
  v102 = 0;
  v110 = 0;
  v105 = 0LL;
  v109 = 0LL;
  v100 = 0LL;
  v116 = 0LL;
  v106 = 0;
  v101 = 0;
  v114 = 0LL;
  P = 0LL;
  v120 = 0;
  v98 = 0;
  memset(&Object, 0, sizeof(Object));
  IoStatusBlock = 0LL;
  Length[0] = 0;
  v103 = 0;
  v97 = 0;
  v99 = 0;
  v4 = 0LL;
  a1[3] |= 1u;
  KeInitializeEvent(&Object, SynchronizationEvent, 0);
  v5 = *(_QWORD *)(a2 + 184);
  v123 = *(_FILE_OBJECT **)(v5 + 48);
  if ( (unsigned int)NtfsDecodeFileObject(
                       (__int64)a1,
                       (__int64)v123,
                       (__int64)&v105,
                       &v109,
                       (__int64)&v100,
                       (__int64)&v116,
                       1) != 2 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x12486Du);
    LOBYTE(v6) = a2 != 0;
    NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, -1073741811, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1198190;
    goto LABEL_6;
  }
  if ( (*(_DWORD *)(v105 + 4) & 0x2000000) != 0 )
  {
    v7 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000A2, 0x124877u);
    LOBYTE(v6) = a2 != 0;
    NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, -1073741662, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1198200;
    goto LABEL_6;
  }
  a1[66] = *(_DWORD *)(v116 + 100);
  v10 = v100;
  if ( !_bittest16((const signed __int16 *)(v100 + 444), 0xEu) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00004A7, 0x124888u);
    LOBYTE(v6) = a2 != 0;
    NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, -1073740633, v6, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00004A7, 0x124889u);
    return 3221226663LL;
  }
  if ( (*(_WORD *)(v116 + 104) & 0x12) == 0 )
  {
    if ( (a1[4] & 0x100000) == 0 && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
    {
      v134 = *(_QWORD *)(v105 + 248) + 32LL;
      McTemplateU0ppwwpiwd_EtwWriteTransfer(*(unsigned __int16 *)(v116 + 16) >> 1, &fsctrl_c18578, KeGetCurrentThread());
    }
    v7 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000022, 0x1248A1u);
    LOBYTE(v6) = a2 != 0;
    NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, -1073741790, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1198242;
    goto LABEL_6;
  }
  if ( (*(_DWORD *)(v105 + 24) & 0x40000) != 0 )
  {
    v7 = -1073740646;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000049A, 0x1248ABu);
    LOBYTE(v6) = a2 != 0;
    NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, -1073740646, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1198252;
    goto LABEL_6;
  }
  v11 = *(_QWORD *)(v5 + 32);
  v122 = v11;
  v131 = v11;
  v12 = *(unsigned int *)(v5 + 16);
  v115 = v12;
  v118 = v12;
  if ( (unsigned int)v12 < 0x20 )
  {
    v7 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000023, 0x1248BCu);
    LOBYTE(v12) = a2 != 0;
    NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, -1073741789, v12, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1198269;
    goto LABEL_6;
  }
  if ( *(_DWORD *)(v5 - 64) == -1 )
  {
    v138 = 0;
    *(_DWORD *)(v5 - 64) = 0;
    *(_DWORD *)(v5 - 56) = *(_DWORD *)(v10 + 40);
    *(_DWORD *)(v5 - 48) = *(_DWORD *)(v10 + 44);
  }
  else
  {
    v138 = 1;
    LODWORD(v140) = *(_DWORD *)(v5 - 56);
    HIDWORD(v140) = *(_DWORD *)(v5 - 48);
    v4 = v140;
  }
  v13 = v12;
  if ( *(_BYTE *)(a2 + 64) )
  {
    ProbeForRead((volatile void *)v11, v12, 1u);
    v11 = v122;
    v12 = (unsigned int)v13;
  }
  v14 = *(unsigned int *)(v11 + 8);
  v106 = v14;
  v119 = *(_DWORD *)(v11 + 16);
  v102 = v119;
  v126 = *(_DWORD *)(v11 + 12);
  v110 = v126;
  v101 = *(_WORD *)(v11 + 26);
  v15 = *(_BYTE *)(v11 + 25);
  v113 = v15;
  StartingOffset = *(LARGE_INTEGER *)v11;
  v124 = StartingOffset;
  v141 = *(_BYTE *)(v11 + 22);
  v98 = v141;
  v16 = *(_WORD *)(v11 + 20);
  v125 = v16;
  v17 = 4 * (unsigned int)v101 + 28;
  if ( (unsigned int)v17 > (unsigned int)v14 || (unsigned int)v17 > (unsigned int)v12 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00004AA, 0x12490Bu);
    LOBYTE(v12) = a2 != 0;
    NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, -1073740630, v12, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00004AA, 0x12490Cu);
    return 3221226666LL;
  }
  v18 = (unsigned int)v17;
  v19 = v17 + 16;
  if ( v17 + 16 <= v14 && v19 <= v13 && *(_DWORD *)((unsigned int)v17 + v11) == ExtendedEncryptedDataInfoSignature )
  {
    if ( *(_DWORD *)((unsigned int)v17 + v11 + 4) < 0x10u )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00004AA, 0x124925u);
      LOBYTE(v19) = a2 != 0;
      NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, -1073740630, v19, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00004AA, 0x124926u);
      return 3221226666LL;
    }
    v20 = LOBYTE(Length[0]);
    if ( (*(_BYTE *)(v18 + v11 + 8) & 1) != 0 )
      v20 = 1;
    Length[0] = v20;
    v103 = v20;
  }
  if ( (unsigned __int8)(v15 - 1) > 1u )
  {
    v7 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000BB, 0x12494Au);
    LOBYTE(v19) = a2 != 0;
    NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, -1073741637, v19, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1198411;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
    return v7;
  }
  if ( v102 > v110 || v16 || !v101 || v106 > (unsigned int)v13 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00004AA, 0x124953u);
    LOBYTE(v19) = a2 != 0;
    NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, -1073740630, v19, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00004AA, 0x124954u);
    return 3221226666LL;
  }
  v21 = v109;
  v22 = *(_QWORD *)(v109 + 320);
  if ( v22 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v22 + 136), 1u);
    v99 = 1;
    if ( (*(_DWORD *)(*(_QWORD *)(v21 + 320) + 4LL) & 1) != 0 || TxfIsCurrentHandleInTransaction((__int64)a1, v116) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC019003E, 0x12497Bu);
      v97 = -1072103362;
      goto LABEL_305;
    }
  }
  v23 = v109;
  if ( NtfsAcquirePagingResourceExclusive((__int64)a1, v109, 1u) )
  {
    v117 = 0;
    for ( i = 0; ; ++i )
    {
      v117 = i;
      if ( i >= 2 )
        break;
      v25 = *(_QWORD *)&a1[2 * i + 10];
      if ( !v25 || v25 == v23 )
      {
        *(_QWORD *)&a1[2 * i + 10] = v23;
        break;
      }
    }
  }
  NtfsAcquireExclusiveScbEx((__int64)a1, v10, 0);
  SetFlagInterlocked((unsigned int *)(v10 + 192), 0x1000000u);
  v26 = *(_WORD *)(v10 + 444);
  if ( (v26 & 0x4000) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00004A7, 0x12499Bu);
    v97 = -1073740633;
    goto LABEL_305;
  }
  if ( LOBYTE(Length[0]) && v26 >= 0 )
    NtfsChangeAttributeCompression(a1, v10, v105, v116, v26 | 0x8000);
  CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v10 + 280) + 16LL), 0LL, 0, (PIO_STATUS_BLOCK)(a2 + 48));
  NtfsNormalizeAndCleanupTransaction((__int64)a1, (NTSTATUS *)(a2 + 48));
  if ( !NtfsPurgeCacheSection((__int64)a1, (_QWORD *)v10, 0LL, 0, 0) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000001B, 0x1249B2u);
    v97 = -1073741797;
    goto LABEL_305;
  }
  if ( StartingOffset.QuadPart > *(_QWORD *)(v10 + 32) || StartingOffset.QuadPart < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00004A8, 0x1249BFu);
    v97 = -1073740632;
    goto LABEL_305;
  }
  v27 = 0;
  v107 = 0;
  for ( j = 0; j < v101; ++j )
  {
    v29 = *(_DWORD *)(v122 + 4LL * j + 28);
    if ( v29 )
      v27 += v29;
    else
      v27 += 1 << v98;
    v107 = v27;
  }
  if ( v102 == v27 )
  {
    v128 = v119;
  }
  else
  {
    if ( !v138 )
      v4 = *(_QWORD *)(v10 + 40);
    v128 = v102;
    if ( v102 + v124.QuadPart < v4 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00004A9, 0x1249EEu);
      v97 = -1073740631;
      goto LABEL_305;
    }
  }
  NtfsCheckpointCurrentTransaction((__int64)a1);
  NtfsFreeSnapshotsForFcb((__int64)a1, v109);
  v139 = 0;
  QuadPart = StartingOffset.QuadPart;
  while ( v139 < v101 )
  {
    if ( v102 || (v31 = v98, *(_DWORD *)(v10 + 436) > (unsigned int)(1 << v98)) || *(__int16 *)(v10 + 444) >= 0 )
    {
      v33 = v122;
      v32 = *(_DWORD *)(v122 + 4LL * v139 + 28);
      v107 = v32;
      v31 = v141;
    }
    else
    {
      v32 = 0;
      v107 = 0;
      v33 = v122;
    }
    if ( !v32 )
    {
      v50 = *(_WORD *)(v10 + 444);
      if ( v50 >= 0 )
      {
        NtfsChangeAttributeCompression(a1, v10, v105, v116, v50 | 0x8000);
        QuadPart = StartingOffset.QuadPart;
      }
      v51 = 1 << v31;
      v107 = v51;
      v52 = *(unsigned int *)(v10 + 436);
      if ( v51 % (unsigned int)v52 || QuadPart % v52 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v39 = 1198926;
LABEL_149:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC00004AA, v39);
        }
        goto LABEL_150;
      }
      v53 = *(_QWORD *)(v10 + 24);
      if ( v53 )
      {
        v54 = *(_QWORD *)(v10 + 32);
        if ( v54 != v53 )
          NtfsDeleteAllocation(
            (__int64)a1,
            v123,
            (struct _CC_FILE_SIZES *)v10,
            (v54 + *(unsigned int *)(*(_QWORD *)(v10 + 184) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(v10 + 184) + 488LL),
            0x7FFFFFFFFFFFFFFFLL,
            1u,
            1);
      }
      v55 = v51;
      NtfsAddSparseAllocation((__int64)a1, 0LL, v10, *(_QWORD *)(v10 + 32), v51);
      v56 = v51 + StartingOffset.QuadPart;
      NtfsSnapshotScb((__int64)a1, v10);
      if ( v56 > *(_QWORD *)(v10 + 32) )
      {
        v57 = *(_DWORD *)(v10 + 192);
        if ( (v57 & 0x20000) != 0 )
        {
          v58 = v56;
          if ( v56 >= *(_QWORD *)(v10 + 448) )
            v58 = *(_QWORD *)(v10 + 448);
          if ( v58 > *(_QWORD *)(v10 + 40) )
          {
            if ( (v57 & 0x200) != 0 )
              v10 = v100;
            v59 = *(_DWORD *)(v10 + 192);
            if ( (v59 & 0x20000) != 0 )
            {
              v60 = *(_QWORD *)(v10 + 448);
              if ( v60 < v58 )
              {
                if ( (v59 & 0x200) != 0 )
                  goto LABEL_179;
                goto LABEL_180;
              }
              if ( *(_QWORD *)(v10 + 40) > v58 )
              {
                if ( !*(_QWORD *)(*(_QWORD *)(v10 + 280) + 16LL) || v58 == 0x7FFFFFFFFFFFFFFFLL )
                {
                  if ( (v59 & 0x200) != 0 && v60 != v58 )
LABEL_179:
                    v10 = v100;
LABEL_180:
                  *(_QWORD *)(v10 + 448) = v58;
                }
                else
                {
                  v61 = (v58 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v61 < v60 )
                  {
                    if ( (v59 & 0x200) != 0 )
                      v10 = v100;
                    *(_QWORD *)(v10 + 448) = v61;
                  }
                }
              }
            }
            *(_QWORD *)(v10 + 40) = v58;
          }
        }
        *(_QWORD *)(v10 + 32) = v56;
      }
      if ( v102 && v56 > *(_QWORD *)(v10 + 40) )
      {
        if ( _bittest((const signed __int32 *)(v10 + 192), 9u) )
          v10 = v100;
        v62 = *(_DWORD *)(v10 + 192);
        if ( (v62 & 0x20000) != 0 )
        {
          v63 = *(_QWORD *)(v10 + 448);
          if ( v63 < v56 )
          {
            if ( (v62 & 0x200) != 0 )
              goto LABEL_200;
            goto LABEL_201;
          }
          if ( *(_QWORD *)(v10 + 40) > v56 )
          {
            if ( !*(_QWORD *)(*(_QWORD *)(v10 + 280) + 16LL) || v56 == 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( (v62 & 0x200) != 0 && v63 != v56 )
LABEL_200:
                v10 = v100;
LABEL_201:
              *(_QWORD *)(v10 + 448) = v56;
            }
            else
            {
              v64 = (v56 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v64 < v63 )
              {
                if ( (v62 & 0x200) != 0 )
                  v10 = v100;
                *(_QWORD *)(v10 + 448) = v64;
              }
            }
          }
        }
        *(_QWORD *)(v10 + 40) = v56;
      }
      NtfsWriteFileSizes((__int64)a1, v10, 0LL, 0, 1, 1);
      v65 = *(_FILE_OBJECT **)(v10 + 272);
      if ( v65 )
        NtfsSetCcFileSizes(v65, v10, (struct _CC_FILE_SIZES *)(v10 + 24));
      NtfsCheckpointCurrentTransaction((__int64)a1);
      NtfsReleaseSharedResources((__int64)a1);
      NtfsFreeSnapshotsForFcb((__int64)a1, v109);
      v112 += v55;
      QuadPart = v55 + StartingOffset.QuadPart;
      StartingOffset.QuadPart += v55;
LABEL_206:
      v32 = 0;
      goto LABEL_143;
    }
    if ( v102 )
    {
      Length[0] = v32;
      v34 = v33 + v106;
      Src = (void *)v34;
      v35 = v106 + v32;
      if ( v106 + v32 < v106 )
      {
        v106 = -1;
LABEL_147:
        if ( NtfsStatusDebugFlags )
        {
          v39 = 1198644;
          goto LABEL_149;
        }
LABEL_150:
        v97 = -1073740630;
        goto LABEL_305;
      }
      v106 += v32;
      if ( v35 > v115 )
        goto LABEL_147;
      v36 = v105;
      v37 = *(unsigned int *)(v105 + 364);
      if ( v32 % (unsigned int)v37 || v34 % v37 )
      {
        v38 = -(int)v37 & (v32 + v37 - 1);
        Length[0] = v38;
        if ( v38 < v32 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v39 = 1198676;
            goto LABEL_149;
          }
          goto LABEL_150;
        }
        if ( !v114 )
          goto LABEL_121;
        if ( v120 < v38 )
        {
          ExFreePoolWithTag(P, 0);
          v114 = 0LL;
          P = 0LL;
          v36 = v105;
        }
        if ( !v114 )
        {
LABEL_121:
          PoolWithTag = (unsigned __int64)ExAllocatePoolWithTag(
                                            (POOL_TYPE)(PoolType | 0x10),
                                            v38 + *(_DWORD *)(v36 + 364) - 1,
                                            0x6646744Eu);
          P = (PVOID)PoolWithTag;
          v114 = (void *)PoolWithTag;
          v120 = v38;
          if ( PoolWithTag % *(unsigned int *)(v105 + 364) )
            v114 = (void *)(-*(_DWORD *)(v105 + 364) & (PoolWithTag + *(_DWORD *)(v105 + 364) - 1));
        }
        v41 = Src;
        Src = v114;
        memmove(v114, v41, v32);
        memset((char *)Src + v32, 0, Length[0] - v32);
        v34 = (unsigned __int64)Src;
      }
      v42 = IoBuildSynchronousFsdRequest(
              4u,
              *(PDEVICE_OBJECT *)(*(_QWORD *)(v105 + 248) + 8LL),
              (PVOID)v34,
              Length[0],
              &StartingOffset,
              &Object,
              &IoStatusBlock);
      Irp = v42;
      if ( !v42 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v43 = 1198714;
          goto LABEL_127;
        }
        goto LABEL_128;
      }
      if ( Src == v114 )
      {
        Mdl = IoAllocateMdl(Src, Length[0], 0, 0, 0LL);
        *((_QWORD *)v42 + 1) = Mdl;
        if ( !Mdl )
        {
          IoFreeIrp(v42);
          Irp = 0LL;
          if ( NtfsStatusDebugFlags )
          {
            v43 = 1198727;
LABEL_127:
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, v43);
          }
LABEL_128:
          v97 = -1073741670;
          goto LABEL_305;
        }
        MmProbeAndLockPages(Mdl, 0, IoWriteAccess);
        MmMdlPageContentsState(*((_QWORD *)v42 + 1), 1LL);
        *((_QWORD *)v42 + 14) = 0LL;
        *((_BYTE *)v42 + 64) = 0;
      }
      else
      {
        *((_QWORD *)v42 + 14) = Src;
        *((_BYTE *)v42 + 64) = *(_BYTE *)(a2 + 64);
      }
      *((_DWORD *)v42 + 4) |= 5u;
      v45 = *((_QWORD *)v42 + 23);
      v46 = v105;
      *(_QWORD *)(v45 - 32) = *(_QWORD *)(*(_QWORD *)(v105 + 248) + 8LL);
      *(LARGE_INTEGER *)(v45 - 48) = StartingOffset;
      *(_DWORD *)(v45 - 64) = v32;
      *(_QWORD *)(v45 - 24) = v123;
      v97 = IofCallDriver(*(PDEVICE_OBJECT *)(*(_QWORD *)(v46 + 248) + 8LL), v42);
      if ( v97 == 259 )
      {
        Status = KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
        v97 = Status;
        if ( !Status )
          Status = IoStatusBlock.Status;
        v97 = Status;
      }
      NtfsNormalizeAndCleanupTransaction((__int64)a1, (NTSTATUS *)&v97);
      v112 += v32;
      QuadPart = v32 + StartingOffset.QuadPart;
      StartingOffset.QuadPart = QuadPart;
      if ( v32 >= 1 << v98 || v110 <= v102 )
        goto LABEL_206;
      v32 = (1 << v98) - v32;
      if ( *(__int16 *)(v10 + 444) >= 0 )
        v32 = v126 - v119;
    }
LABEL_143:
    v48 = v32;
    Src = (void *)v32;
    if ( !v32 )
      goto LABEL_250;
    v129 = 0LL;
    v130 = 0LL;
    if ( *(__int16 *)(v10 + 444) >= 0 )
      v49 = *(_DWORD *)(v105 + 356);
    else
      v49 = *(_DWORD *)(v10 + 436);
    v66 = v49 - 1;
    v67 = -v49;
    v68 = v67 & (v66 + QuadPart);
    v69 = v67 & (QuadPart + v32 + v66);
    v70 = *(_QWORD *)(v10 + 184);
    v71 = *(unsigned int *)(v70 + 480);
    v72 = *(_BYTE *)(v70 + 488);
    v132 = (v71 + *(_QWORD *)(v10 + 24)) >> v72;
    v73 = (v71 + v68) >> v72;
    v130 = v73;
    *(_QWORD *)Length = (v71 + v69) >> v72;
    NtfsPreloadAllocationInternal((__int64)a1, v10, 0, v73, *(_QWORD *)Length - 1LL, 0LL);
    if ( *(__int16 *)(v10 + 444) < 0 )
    {
      v74 = *(_QWORD *)Length;
      if ( NtfsIsRangeAllocated(v10, v73, *(LONGLONG *)Length, 0, &v129)
        && v129 == ((__int64)Src + *(unsigned int *)(*(_QWORD *)(v10 + 184) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(v10 + 184)
                                                                                                  + 488LL) )
      {
        goto LABEL_223;
      }
    }
    else
    {
      if ( *(_QWORD *)(v10 + 24) >= v69 )
        goto LABEL_223;
      v74 = *(_QWORD *)Length;
    }
    if ( *(__int16 *)(v10 + 444) >= 0 )
    {
      if ( v132 > v73 )
        v73 = v132;
      v130 = v73;
    }
    if ( v73 <= v74 )
    {
      NtfsDeleteAllocation((__int64)a1, v123, (struct _CC_FILE_SIZES *)v10, v73, v74, 1u, 1);
      NtfsAddAllocation((__int64)a1, v123, v10, v73, v74 - v73 + 1, 0, 0LL);
    }
LABEL_223:
    v75 = (char *)Src + StartingOffset.QuadPart;
    NtfsSnapshotScb((__int64)a1, v10);
    if ( (__int64)v75 > *(_QWORD *)(v10 + 32) )
    {
      v76 = *(_DWORD *)(v10 + 192);
      if ( (v76 & 0x20000) != 0 )
      {
        v77 = v75;
        if ( (__int64)v75 >= *(_QWORD *)(v10 + 448) )
          v77 = *(char **)(v10 + 448);
        if ( (__int64)v77 > *(_QWORD *)(v10 + 40) )
        {
          if ( (v76 & 0x200) != 0 )
            v10 = v100;
          v78 = *(_DWORD *)(v10 + 192);
          if ( (v78 & 0x20000) != 0 )
          {
            v79 = *(_QWORD *)(v10 + 448);
            if ( v79 < (__int64)v77 )
            {
              if ( (v78 & 0x200) != 0 )
                goto LABEL_243;
              goto LABEL_244;
            }
            if ( *(_QWORD *)(v10 + 40) > (__int64)v77 )
            {
              if ( !*(_QWORD *)(*(_QWORD *)(v10 + 280) + 16LL) || v77 == (char *)0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v78 & 0x200) != 0 && (char *)v79 != v77 )
LABEL_243:
                  v10 = v100;
LABEL_244:
                *(_QWORD *)(v10 + 448) = v77;
              }
              else
              {
                v80 = (unsigned __int64)(v77 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v80 < v79 )
                {
                  if ( (v78 & 0x200) != 0 )
                    v10 = v100;
                  *(_QWORD *)(v10 + 448) = v80;
                }
              }
            }
          }
          *(_QWORD *)(v10 + 40) = v77;
        }
      }
      *(_QWORD *)(v10 + 32) = v75;
    }
    NtfsWriteFileSizes((__int64)a1, v10, 0LL, 0, 1, 1);
    v81 = *(_FILE_OBJECT **)(v10 + 272);
    if ( v81 )
      NtfsSetCcFileSizes(v81, v10, (struct _CC_FILE_SIZES *)(v10 + 24));
    NtfsCheckpointCurrentTransaction((__int64)a1);
    NtfsReleaseSharedResources((__int64)a1);
    NtfsFreeSnapshotsForFcb((__int64)a1, v109);
    v48 = (unsigned __int64)Src;
    v112 += (__int64)Src;
    QuadPart = StartingOffset.QuadPart;
LABEL_250:
    QuadPart += v48;
    StartingOffset.QuadPart = QuadPart;
    ++v139;
  }
  if ( (v97 & 0x80000000) == 0 )
  {
    v137 = v110;
    if ( v110 != v112 || v128 < v112 )
    {
      v82 = v124;
      v83 = v128 + v124.QuadPart;
      NtfsSnapshotScb((__int64)a1, v10);
      v84 = *(_DWORD *)(v10 + 192);
      if ( (v84 & 0x20000) != 0 )
      {
        v85 = v137 + v82.QuadPart;
        if ( *(_QWORD *)(v10 + 32) < v137 + v82.QuadPart )
        {
          if ( v85 >= *(_QWORD *)(v10 + 448) )
            v85 = *(_QWORD *)(v10 + 448);
          if ( v85 > *(_QWORD *)(v10 + 40) )
          {
            if ( (v84 & 0x200) != 0 )
              v10 = v100;
            v86 = *(_DWORD *)(v10 + 192);
            if ( (v86 & 0x20000) != 0 )
            {
              v87 = *(_QWORD *)(v10 + 448);
              if ( v87 < v85 )
              {
                v88 = (*(_DWORD *)(v10 + 192) & 0x200) == 0;
LABEL_273:
                if ( !v88 )
                  v10 = v100;
                goto LABEL_275;
              }
              if ( *(_QWORD *)(v10 + 40) > v85 )
              {
                if ( !*(_QWORD *)(*(_QWORD *)(v10 + 280) + 16LL) || v85 == 0x7FFFFFFFFFFFFFFFLL )
                {
                  if ( (v86 & 0x200) != 0 )
                  {
                    v88 = v87 == v85;
                    goto LABEL_273;
                  }
LABEL_275:
                  *(_QWORD *)(v10 + 448) = v85;
                }
                else
                {
                  v89 = (v85 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v89 < v87 )
                  {
                    if ( (v86 & 0x200) != 0 )
                      v10 = v100;
                    *(_QWORD *)(v10 + 448) = v89;
                  }
                }
              }
            }
            *(_QWORD *)(v10 + 40) = v85;
          }
        }
      }
      *(_QWORD *)(v10 + 32) = v137 + v124.QuadPart;
      if ( v83 < *(_QWORD *)(v10 + 40) )
      {
        if ( (*(_DWORD *)(v10 + 192) & 0x200) != 0 )
          v10 = v100;
        v90 = *(_DWORD *)(v10 + 192);
        if ( (v90 & 0x20000) != 0 )
        {
          v91 = *(_QWORD *)(v10 + 448);
          if ( v91 < v83 )
          {
            v92 = (*(_DWORD *)(v10 + 192) & 0x200) == 0;
LABEL_292:
            if ( !v92 )
              v10 = v100;
            goto LABEL_294;
          }
          if ( *(_QWORD *)(v10 + 40) > v83 )
          {
            if ( !*(_QWORD *)(*(_QWORD *)(v10 + 280) + 16LL) || v83 == 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( (v90 & 0x200) != 0 )
              {
                v92 = v91 == v83;
                goto LABEL_292;
              }
LABEL_294:
              *(_QWORD *)(v10 + 448) = v83;
            }
            else
            {
              v93 = (v83 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v93 < v91 )
              {
                if ( (v90 & 0x200) != 0 )
                  v10 = v100;
                *(_QWORD *)(v10 + 448) = v93;
              }
            }
          }
        }
        *(_QWORD *)(v10 + 40) = v83;
      }
      NtfsWriteFileSizes((__int64)a1, v10, 0LL, 0, 1, 1);
      v94 = *(_QWORD *)(v10 + 40);
      if ( *(_QWORD *)(v10 + 448) > v94 && (*(_BYTE *)(v10 + 444) || (*(_DWORD *)(v10 + 496) & 1) != 0) )
        *(_QWORD *)(v10 + 448) = v94;
      v95 = *(_FILE_OBJECT **)(v10 + 272);
      if ( v95 )
        NtfsSetCcFileSizes(v95, v10, (struct _CC_FILE_SIZES *)(v10 + 24));
    }
  }
LABEL_305:
  if ( v99 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v109 + 320) + 136LL));
  v96 = P;
  if ( P )
    ExFreePoolWithTag(P, 0);
  v7 = v97;
  if ( NtfsStatusDebugFlags
    && v97
    && v97 != 294
    && v97 - 298 > 1
    && v97 < 0xFFFFFFED
    && v97 != -1073741802
    && v97 + 2147483643 > 1
    && v97 != -1073741807
    && v97 != 259
    && v97 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal((__int64)a1, v97, 0x124CA1u);
  }
  LOBYTE(v96) = v133 != 0;
  NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, v7, (__int64)v96, (v7 & 0x80000000) == 0);
  return v7;
}
