/*
 * XREFs of NtfsWriteRawEncrypted
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0ppwwpiwd_EtwWriteTransfer
 *     memmove
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAddAllocation
 *     NtfsAddSparseAllocation
 *     NtfsChangeAttributeCompression
 *     NtfsCheckpointCurrentTransaction
 *     NtfsDecodeFileObject
 *     NtfsDeleteAllocation
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFreeSnapshotsForFcb
 *     NtfsIsRangeAllocated
 *     NtfsNormalizeAndCleanupTransaction
 *     NtfsPreloadAllocationInternal
 *     NtfsPurgeCacheSection
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseSharedResources
 *     NtfsSetCcFileSizes
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteFileSizes
 *     NtfsWriteRawExceptionFilter
 *     SetFlagInterlocked
 *     TxfIsCurrentHandleInTransaction
 */

__int64 __fastcall NtfsWriteRawEncrypted(__int64 a1, _IRP *a2)
{
  signed __int64 v4; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  unsigned __int32 v6; // ebx
  unsigned int v7; // r8d
  __int64 v9; // r14
  PNAMED_PIPE_CREATE_PARAMETERS Parameters; // r11
  SIZE_T Options; // r9
  unsigned __int64 v12; // rdi
  unsigned __int64 CompletionMode; // rdx
  char v14; // r8
  __int16 OutboundQuota; // r10
  __int64 v16; // rax
  __int64 v17; // rcx
  ULONG v18; // eax
  __int64 v19; // rdi
  __int64 v20; // rcx
  __int64 v21; // rdi
  unsigned int i; // eax
  __int64 v23; // rcx
  __int16 v24; // cx
  unsigned int v25; // edx
  unsigned __int16 j; // r8
  int v27; // ecx
  LONGLONG QuadPart; // r8
  char v29; // bl
  unsigned int v30; // edi
  _NAMED_PIPE_CREATE_PARAMETERS *v31; // rcx
  unsigned __int64 v32; // r8
  unsigned int v33; // eax
  __int64 v34; // r10
  unsigned __int64 v35; // r9
  ULONG v36; // ebx
  unsigned int v37; // r8d
  unsigned __int64 PoolWithTag; // r9
  void *v39; // rdx
  PIRP v40; // rbx
  unsigned int v41; // r8d
  _MDL *Mdl; // rax
  _IO_STACK_LOCATION *v43; // rdx
  __int64 v44; // r8
  NTSTATUS Status; // eax
  unsigned __int64 v46; // r10
  int v47; // ecx
  __int16 v48; // ax
  unsigned int v49; // ebx
  __int64 v50; // rcx
  __int64 v51; // rax
  __int64 v52; // rcx
  __int64 v53; // rdi
  LONGLONG v54; // rbx
  int v55; // edx
  LONGLONG v56; // rcx
  int v57; // edx
  signed __int64 v58; // r9
  signed __int64 v59; // r8
  int v60; // ecx
  LONGLONG v61; // r8
  signed __int64 v62; // rdx
  _FILE_OBJECT *v63; // rcx
  __int64 v64; // rdx
  __int64 v65; // rax
  LONGLONG v66; // r9
  LONGLONG v67; // rdi
  __int64 v68; // rax
  __int64 v69; // rdx
  char v70; // cl
  LONGLONG v71; // rbx
  LONGLONG v72; // rdi
  char *v73; // rbx
  int v74; // edx
  char *v75; // rcx
  int v76; // edx
  signed __int64 v77; // r9
  signed __int64 v78; // r8
  _FILE_OBJECT *v79; // rcx
  LARGE_INTEGER v80; // rdi
  signed __int64 v81; // rbx
  int v82; // edx
  signed __int64 v83; // rcx
  int v84; // edx
  signed __int64 v85; // r8
  bool v86; // zf
  signed __int64 v87; // r9
  int v88; // ecx
  signed __int64 v89; // rdx
  bool v90; // zf
  signed __int64 v91; // r8
  __int64 v92; // rcx
  _FILE_OBJECT *v93; // rcx
  unsigned __int32 v94; // [rsp+74h] [rbp-164h] BYREF
  char v95; // [rsp+78h] [rbp-160h]
  char v96; // [rsp+79h] [rbp-15Fh]
  __int64 v97; // [rsp+80h] [rbp-158h] BYREF
  unsigned __int16 LowPart_high; // [rsp+88h] [rbp-150h]
  unsigned int v99; // [rsp+8Ch] [rbp-14Ch]
  char v100; // [rsp+90h] [rbp-148h]
  LARGE_INTEGER StartingOffset; // [rsp+98h] [rbp-140h] BYREF
  __int64 v102; // [rsp+A0h] [rbp-138h] BYREF
  unsigned int v103; // [rsp+A8h] [rbp-130h]
  unsigned int v104; // [rsp+ACh] [rbp-12Ch]
  ULONG Length[2]; // [rsp+B0h] [rbp-128h]
  __int64 v106; // [rsp+B8h] [rbp-120h] BYREF
  unsigned int v107; // [rsp+C0h] [rbp-118h]
  void *Src; // [rsp+C8h] [rbp-110h]
  __int64 v109; // [rsp+D0h] [rbp-108h]
  char v110; // [rsp+D8h] [rbp-100h]
  void *v111; // [rsp+E0h] [rbp-F8h]
  unsigned int v112; // [rsp+E8h] [rbp-F0h]
  __int64 v113; // [rsp+F0h] [rbp-E8h] BYREF
  unsigned int v114; // [rsp+F8h] [rbp-E0h]
  int v115; // [rsp+FCh] [rbp-DCh]
  ULONG InboundQuota; // [rsp+100h] [rbp-D8h]
  ULONG v117; // [rsp+104h] [rbp-D4h]
  PVOID P; // [rsp+108h] [rbp-D0h]
  _NAMED_PIPE_CREATE_PARAMETERS *v119; // [rsp+110h] [rbp-C8h]
  _FILE_OBJECT *FileObject; // [rsp+118h] [rbp-C0h]
  LARGE_INTEGER v121; // [rsp+120h] [rbp-B8h]
  __int16 v122; // [rsp+128h] [rbp-B0h]
  ULONG MaximumInstances; // [rsp+12Ch] [rbp-ACh]
  PIRP Irp; // [rsp+138h] [rbp-A0h]
  __int64 v125; // [rsp+140h] [rbp-98h]
  __int64 v126; // [rsp+148h] [rbp-90h] BYREF
  LONGLONG v127; // [rsp+150h] [rbp-88h]
  PNAMED_PIPE_CREATE_PARAMETERS v128; // [rsp+158h] [rbp-80h]
  __int64 v129; // [rsp+160h] [rbp-78h]
  _IRP *v130; // [rsp+168h] [rbp-70h]
  __int64 v131; // [rsp+170h] [rbp-68h]
  _KEVENT Object; // [rsp+178h] [rbp-60h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+190h] [rbp-48h] BYREF
  __int64 v134; // [rsp+1E8h] [rbp+10h]
  char v135; // [rsp+1F0h] [rbp+18h]
  unsigned __int16 v136; // [rsp+1F0h] [rbp+18h]
  signed __int64 v137; // [rsp+1F8h] [rbp+20h]
  char v138; // [rsp+1F8h] [rbp+20h]

  v130 = a2;
  StartingOffset.QuadPart = 0LL;
  v109 = 0LL;
  v121.QuadPart = 0LL;
  v99 = 0;
  v107 = 0;
  v102 = 0LL;
  v106 = 0LL;
  v97 = 0LL;
  v113 = 0LL;
  v103 = 0;
  LowPart_high = 0;
  v111 = 0LL;
  P = 0LL;
  v117 = 0;
  v95 = 0;
  memset(&Object, 0, sizeof(Object));
  IoStatusBlock = 0LL;
  Length[0] = 0;
  v100 = 0;
  v94 = 0;
  v96 = 0;
  v4 = 0LL;
  *(_DWORD *)(a1 + 12) |= 1u;
  KeInitializeEvent(&Object, SynchronizationEvent, 0);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       (__int64)FileObject,
                       (__int64)&v102,
                       &v106,
                       (__int64)&v97,
                       (__int64)&v113,
                       1) != 2 )
  {
    v6 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x12486Du);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v6;
    }
    v7 = 1198190;
    goto LABEL_6;
  }
  if ( (*(_DWORD *)(v102 + 4) & 0x2000000) != 0 )
  {
    v6 = -1073741662;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000A2, 0x124877u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v6;
    }
    v7 = 1198200;
    goto LABEL_6;
  }
  *(_DWORD *)(a1 + 264) = *(_DWORD *)(v113 + 100);
  v9 = v97;
  if ( !_bittest16((const signed __int16 *)(v97 + 444), 0xEu) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00004A7, 0x124888u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740633, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00004A7, 0x124889u);
    }
    return 3221226663LL;
  }
  if ( (*(_WORD *)(v113 + 104) & 0x12) == 0 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
    {
      v131 = *(_QWORD *)(v102 + 248) + 32LL;
      McTemplateU0ppwwpiwd_EtwWriteTransfer(*(unsigned __int16 *)(v113 + 16) >> 1, &fsctrl_c18578, KeGetCurrentThread());
    }
    v6 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x1248A1u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v6;
    }
    v7 = 1198242;
    goto LABEL_6;
  }
  if ( (*(_DWORD *)(v102 + 24) & 0x40000) != 0 )
  {
    v6 = -1073740646;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000049A, 0x1248ABu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740646, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v6;
    }
    v7 = 1198252;
    goto LABEL_6;
  }
  Parameters = CurrentStackLocation->Parameters.CreatePipe.Parameters;
  v119 = Parameters;
  v128 = Parameters;
  Options = CurrentStackLocation->Parameters.Create.Options;
  v112 = Options;
  v115 = Options;
  if ( (unsigned int)Options < 0x20 )
  {
    v6 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000023, 0x1248BCu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v6;
    }
    v7 = 1198269;
    goto LABEL_6;
  }
  if ( CurrentStackLocation[-1].Parameters.Read.Length == -1 )
  {
    v135 = 0;
    CurrentStackLocation[-1].Parameters.Read.Length = 0;
    CurrentStackLocation[-1].Parameters.Create.Options = *(_DWORD *)(v9 + 40);
    CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = *(_DWORD *)(v9 + 44);
  }
  else
  {
    v135 = 1;
    LODWORD(v137) = CurrentStackLocation[-1].Parameters.Create.Options;
    HIDWORD(v137) = CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart;
    v4 = v137;
  }
  v12 = Options;
  if ( a2->RequestorMode )
  {
    ProbeForRead(Parameters, Options, 1u);
    Parameters = v119;
    LODWORD(Options) = v12;
  }
  CompletionMode = Parameters->CompletionMode;
  v103 = CompletionMode;
  InboundQuota = Parameters->InboundQuota;
  v99 = InboundQuota;
  MaximumInstances = Parameters->MaximumInstances;
  v107 = MaximumInstances;
  LowPart_high = HIWORD(Parameters->DefaultTimeout.u.LowPart);
  v14 = BYTE1(Parameters->DefaultTimeout.LowPart);
  v110 = v14;
  StartingOffset = *(LARGE_INTEGER *)&Parameters->NamedPipeType;
  v121 = StartingOffset;
  v138 = BYTE2(Parameters->OutboundQuota);
  v95 = v138;
  OutboundQuota = Parameters->OutboundQuota;
  v122 = OutboundQuota;
  v16 = 4 * (unsigned int)LowPart_high + 28;
  if ( (unsigned int)v16 > (unsigned int)CompletionMode || (unsigned int)v16 > (unsigned int)Options )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00004AA, 0x12490Bu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740630, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00004AA, 0x12490Cu);
    }
    return 3221226666LL;
  }
  v17 = (unsigned int)v16;
  if ( v16 + 16 <= CompletionMode
    && v16 + 16 <= v12
    && *(ULONG *)((char *)&Parameters->NamedPipeType + (unsigned int)v16) == ExtendedEncryptedDataInfoSignature )
  {
    if ( *(ULONG *)((char *)&Parameters->ReadMode + (unsigned int)v16) < 0x10 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00004AA, 0x124925u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073740630, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00004AA, 0x124926u);
      }
      return 3221226666LL;
    }
    v18 = LOBYTE(Length[0]);
    if ( (*((_BYTE *)&Parameters->CompletionMode + v17) & 1) != 0 )
    {
      v18 = 1;
    }
    Length[0] = v18;
    v100 = v18;
  }
  if ( (unsigned __int8)(v14 - 1) > 1u )
  {
    v6 = -1073741637;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000BB, 0x12494Au);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v6;
    }
    v7 = 1198411;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, v6, v7);
    return v6;
  }
  if ( v99 > v107 || OutboundQuota || !LowPart_high || v103 > (unsigned int)v12 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00004AA, 0x124953u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740630, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00004AA, 0x124954u);
    }
    return 3221226666LL;
  }
  v19 = v106;
  v20 = *(_QWORD *)(v106 + 328);
  if ( v20 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v20 + 136), 1u);
    v96 = 1;
    if ( (*(_DWORD *)(*(_QWORD *)(v19 + 328) + 4LL) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v113) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC019003E, 0x12497Bu);
      }
      v94 = -1072103362;
      goto LABEL_305;
    }
  }
  v21 = v106;
  if ( NtfsAcquirePagingResourceExclusive(a1, v106, 1u) )
  {
    v114 = 0;
    for ( i = 0; ; ++i )
    {
      v114 = i;
      if ( i >= 2 )
      {
        break;
      }
      v23 = *(_QWORD *)(a1 + 8LL * i + 40);
      if ( !v23 || v23 == v21 )
      {
        *(_QWORD *)(a1 + 8LL * i + 40) = v21;
        break;
      }
    }
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v9, 0);
  SetFlagInterlocked((unsigned int *)(v9 + 192), 0x1000000u);
  v24 = *(_WORD *)(v9 + 444);
  if ( (v24 & 0x4000) == 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00004A7, 0x12499Bu);
    }
    v94 = -1073740633;
    goto LABEL_305;
  }
  if ( LOBYTE(Length[0]) && v24 >= 0 )
  {
    NtfsChangeAttributeCompression(a1, v9, v102, v113, v24 | 0x8000);
  }
  CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v9 + 280) + 16LL), 0LL, 0, &a2->IoStatus);
  NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&a2->IoStatus.0);
  if ( !NtfsPurgeCacheSection(a1, (__int64 *)v9, 0LL, 0, 0) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000001B, 0x1249B2u);
    }
    v94 = -1073741797;
    goto LABEL_305;
  }
  if ( StartingOffset.QuadPart > *(_QWORD *)(v9 + 32) || StartingOffset.QuadPart < 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00004A8, 0x1249BFu);
    }
    v94 = -1073740632;
    goto LABEL_305;
  }
  v25 = 0;
  v104 = 0;
  for ( j = 0; j < LowPart_high; ++j )
  {
    v27 = *(&v119->DefaultTimeout.HighPart + j);
    if ( v27 )
    {
      v25 += v27;
    }
    else
    {
      v25 += 1 << v95;
    }
    v104 = v25;
  }
  if ( v99 == v25 )
  {
    v125 = InboundQuota;
  }
  else
  {
    if ( !v135 )
    {
      v4 = *(_QWORD *)(v9 + 40);
    }
    v125 = v99;
    if ( v99 + v121.QuadPart < v4 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00004A9, 0x1249EEu);
      }
      v94 = -1073740631;
      goto LABEL_305;
    }
  }
  NtfsCheckpointCurrentTransaction(a1);
  NtfsFreeSnapshotsForFcb(a1, v106);
  v136 = 0;
  QuadPart = StartingOffset.QuadPart;
  while ( v136 < LowPart_high )
  {
    if ( v99 || (v29 = v95, *(_DWORD *)(v9 + 436) > (unsigned int)(1 << v95)) || *(__int16 *)(v9 + 444) >= 0 )
    {
      v31 = v119;
      v30 = *(&v119->DefaultTimeout.HighPart + v136);
      v104 = v30;
      v29 = v138;
    }
    else
    {
      v30 = 0;
      v104 = 0;
      v31 = v119;
    }
    if ( !v30 )
    {
      v48 = *(_WORD *)(v9 + 444);
      if ( v48 >= 0 )
      {
        NtfsChangeAttributeCompression(a1, v9, v102, v113, v48 | 0x8000);
        QuadPart = StartingOffset.QuadPart;
      }
      v49 = 1 << v29;
      v104 = v49;
      v50 = *(unsigned int *)(v9 + 436);
      if ( v49 % (unsigned int)v50 || QuadPart % v50 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v37 = 1198926;
LABEL_149:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC00004AA, v37);
        }
        goto LABEL_150;
      }
      v51 = *(_QWORD *)(v9 + 24);
      if ( v51 )
      {
        v52 = *(_QWORD *)(v9 + 32);
        if ( v52 != v51 )
        {
          NtfsDeleteAllocation(
            (_QWORD *)a1,
            FileObject,
            (_CC_FILE_SIZES *)v9,
            (v52 + *(unsigned int *)(*(_QWORD *)(v9 + 184) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(v9 + 184) + 488LL),
            0x7FFFFFFFFFFFFFFFLL,
            1u,
            1);
        }
      }
      v53 = v49;
      NtfsAddSparseAllocation(a1, 0LL, v9, *(_QWORD *)(v9 + 32), v49);
      v54 = v49 + StartingOffset.QuadPart;
      NtfsSnapshotScb((_QWORD *)a1, v9);
      if ( v54 > *(_QWORD *)(v9 + 32) )
      {
        v55 = *(_DWORD *)(v9 + 192);
        if ( (v55 & 0x20000) != 0 )
        {
          v56 = v54;
          if ( v54 >= *(_QWORD *)(v9 + 448) )
          {
            v56 = *(_QWORD *)(v9 + 448);
          }
          if ( v56 > *(_QWORD *)(v9 + 40) )
          {
            if ( (v55 & 0x200) != 0 )
            {
              v9 = v97;
            }
            v57 = *(_DWORD *)(v9 + 192);
            if ( (v57 & 0x20000) != 0 )
            {
              v58 = *(_QWORD *)(v9 + 448);
              if ( v58 < v56 )
              {
                if ( (v57 & 0x200) != 0 )
                {
                  goto LABEL_179;
                }
                goto LABEL_180;
              }
              if ( *(_QWORD *)(v9 + 40) > v56 )
              {
                if ( !*(_QWORD *)(*(_QWORD *)(v9 + 280) + 16LL) || v56 == 0x7FFFFFFFFFFFFFFFLL )
                {
                  if ( (v57 & 0x200) != 0 && v58 != v56 )
                  {
LABEL_179:
                    v9 = v97;
                  }
LABEL_180:
                  *(_QWORD *)(v9 + 448) = v56;
                }
                else
                {
                  v59 = (v56 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v59 < v58 )
                  {
                    if ( (v57 & 0x200) != 0 )
                    {
                      v9 = v97;
                    }
                    *(_QWORD *)(v9 + 448) = v59;
                  }
                }
              }
            }
            *(_QWORD *)(v9 + 40) = v56;
          }
        }
        *(_QWORD *)(v9 + 32) = v54;
      }
      if ( v99 && v54 > *(_QWORD *)(v9 + 40) )
      {
        if ( _bittest((const signed __int32 *)(v9 + 192), 9u) )
        {
          v9 = v97;
        }
        v60 = *(_DWORD *)(v9 + 192);
        if ( (v60 & 0x20000) != 0 )
        {
          v61 = *(_QWORD *)(v9 + 448);
          if ( v61 < v54 )
          {
            if ( (v60 & 0x200) != 0 )
            {
              goto LABEL_200;
            }
            goto LABEL_201;
          }
          if ( *(_QWORD *)(v9 + 40) > v54 )
          {
            if ( !*(_QWORD *)(*(_QWORD *)(v9 + 280) + 16LL) || v54 == 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( (v60 & 0x200) != 0 && v61 != v54 )
              {
LABEL_200:
                v9 = v97;
              }
LABEL_201:
              *(_QWORD *)(v9 + 448) = v54;
            }
            else
            {
              v62 = (v54 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v62 < v61 )
              {
                if ( (v60 & 0x200) != 0 )
                {
                  v9 = v97;
                }
                *(_QWORD *)(v9 + 448) = v62;
              }
            }
          }
        }
        *(_QWORD *)(v9 + 40) = v54;
      }
      NtfsWriteFileSizes(a1, v9, 0LL, 0, 1, 1);
      v63 = *(_FILE_OBJECT **)(v9 + 272);
      if ( v63 )
      {
        NtfsSetCcFileSizes(v63, v9, (_CC_FILE_SIZES *)(v9 + 24));
      }
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseSharedResources(a1);
      NtfsFreeSnapshotsForFcb(a1, v106);
      v109 += v53;
      QuadPart = v53 + StartingOffset.QuadPart;
      StartingOffset.QuadPart += v53;
LABEL_206:
      v30 = 0;
      goto LABEL_143;
    }
    if ( v99 )
    {
      Length[0] = v30;
      v32 = (unsigned __int64)v31 + v103;
      Src = (void *)v32;
      v33 = v103 + v30;
      if ( v103 + v30 < v103 )
      {
        v103 = -1;
LABEL_147:
        if ( NtfsStatusDebugFlags )
        {
          v37 = 1198644;
          goto LABEL_149;
        }
LABEL_150:
        v94 = -1073740630;
        goto LABEL_305;
      }
      v103 += v30;
      if ( v33 > v112 )
      {
        goto LABEL_147;
      }
      v34 = v102;
      v35 = *(unsigned int *)(v102 + 364);
      if ( v30 % (unsigned int)v35 || v32 % v35 )
      {
        v36 = -(int)v35 & (v30 + v35 - 1);
        Length[0] = v36;
        if ( v36 < v30 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v37 = 1198676;
            goto LABEL_149;
          }
          goto LABEL_150;
        }
        if ( !v111 )
        {
          goto LABEL_121;
        }
        if ( v117 < v36 )
        {
          ExFreePoolWithTag(P, 0);
          v111 = 0LL;
          P = 0LL;
          v34 = v102;
        }
        if ( !v111 )
        {
LABEL_121:
          PoolWithTag = (unsigned __int64)ExAllocatePoolWithTag(
                                            (POOL_TYPE)(PoolType | 0x10),
                                            v36 + *(_DWORD *)(v34 + 364) - 1,
                                            'fFtN');
          P = (PVOID)PoolWithTag;
          v111 = (void *)PoolWithTag;
          v117 = v36;
          if ( PoolWithTag % *(unsigned int *)(v102 + 364) )
          {
            v111 = (void *)(-*(_DWORD *)(v102 + 364) & (PoolWithTag + *(_DWORD *)(v102 + 364) - 1));
          }
        }
        v39 = Src;
        Src = v111;
        memmove(v111, v39, v30);
        memset((char *)Src + v30, 0, Length[0] - v30);
        v32 = (unsigned __int64)Src;
      }
      v40 = IoBuildSynchronousFsdRequest(
              4u,
              *(PDEVICE_OBJECT *)(*(_QWORD *)(v102 + 248) + 8LL),
              (PVOID)v32,
              Length[0],
              &StartingOffset,
              &Object,
              &IoStatusBlock);
      Irp = v40;
      if ( !v40 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v41 = 1198714;
          goto LABEL_127;
        }
        goto LABEL_128;
      }
      if ( Src == v111 )
      {
        Mdl = IoAllocateMdl(Src, Length[0], 0, 0, 0LL);
        v40->MdlAddress = Mdl;
        if ( !Mdl )
        {
          IoFreeIrp(v40);
          Irp = 0LL;
          if ( NtfsStatusDebugFlags )
          {
            v41 = 1198727;
LABEL_127:
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, v41);
          }
LABEL_128:
          v94 = -1073741670;
          goto LABEL_305;
        }
        MmProbeAndLockPages(Mdl, 0, IoWriteAccess);
        MmMdlPageContentsState(v40->MdlAddress, MmMdlPageContentsInvariant);
        v40->UserBuffer = 0LL;
        v40->RequestorMode = 0;
      }
      else
      {
        v40->UserBuffer = Src;
        v40->RequestorMode = a2->RequestorMode;
      }
      v40->Flags |= 5u;
      v43 = v40->Tail.Overlay.CurrentStackLocation;
      v44 = v102;
      v43[-1].DeviceObject = *(PDEVICE_OBJECT *)(*(_QWORD *)(v102 + 248) + 8LL);
      v43[-1].Parameters.Read.ByteOffset = StartingOffset;
      v43[-1].Parameters.Read.Length = v30;
      v43[-1].FileObject = FileObject;
      v94 = IofCallDriver(*(PDEVICE_OBJECT *)(*(_QWORD *)(v44 + 248) + 8LL), v40);
      if ( v94 == 259 )
      {
        Status = KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
        v94 = Status;
        if ( !Status )
        {
          Status = IoStatusBlock.Status;
        }
        v94 = Status;
      }
      NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&v94);
      v109 += v30;
      QuadPart = v30 + StartingOffset.QuadPart;
      StartingOffset.QuadPart = QuadPart;
      if ( v30 >= 1 << v95 || v107 <= v99 )
      {
        goto LABEL_206;
      }
      v30 = (1 << v95) - v30;
      if ( *(__int16 *)(v9 + 444) >= 0 )
      {
        v30 = MaximumInstances - InboundQuota;
      }
    }
LABEL_143:
    v46 = v30;
    Src = (void *)v30;
    if ( !v30 )
    {
      goto LABEL_250;
    }
    v126 = 0LL;
    v127 = 0LL;
    if ( *(__int16 *)(v9 + 444) >= 0 )
    {
      v47 = *(_DWORD *)(v102 + 356);
    }
    else
    {
      v47 = *(_DWORD *)(v9 + 436);
    }
    v64 = v47 - 1;
    v65 = -v47;
    v66 = v65 & (v64 + QuadPart);
    v67 = v65 & (QuadPart + v30 + v64);
    v68 = *(_QWORD *)(v9 + 184);
    v69 = *(unsigned int *)(v68 + 480);
    v70 = *(_BYTE *)(v68 + 488);
    v129 = (v69 + *(_QWORD *)(v9 + 24)) >> v70;
    v71 = (v69 + v66) >> v70;
    v127 = v71;
    *(_QWORD *)Length = (v69 + v67) >> v70;
    NtfsPreloadAllocationInternal(a1, v9, 0, v71, *(_QWORD *)Length - 1LL, 0LL);
    if ( *(__int16 *)(v9 + 444) < 0 )
    {
      v72 = *(_QWORD *)Length;
      if ( NtfsIsRangeAllocated(v9, v71, *(LONGLONG *)Length, 0, &v126)
        && v126 == ((__int64)Src + *(unsigned int *)(*(_QWORD *)(v9 + 184) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(v9 + 184)
                                                                                                 + 488LL) )
      {
        goto LABEL_223;
      }
    }
    else
    {
      if ( *(_QWORD *)(v9 + 24) >= v67 )
      {
        goto LABEL_223;
      }
      v72 = *(_QWORD *)Length;
    }
    if ( *(__int16 *)(v9 + 444) >= 0 )
    {
      if ( v129 > v71 )
      {
        v71 = v129;
      }
      v127 = v71;
    }
    if ( v71 <= v72 )
    {
      NtfsDeleteAllocation((_QWORD *)a1, FileObject, (_CC_FILE_SIZES *)v9, v71, v72, 1u, 1);
      NtfsAddAllocation(a1, FileObject, v9, v71, v72 - v71 + 1, 0, 0LL);
    }
LABEL_223:
    v73 = (char *)Src + StartingOffset.QuadPart;
    NtfsSnapshotScb((_QWORD *)a1, v9);
    if ( (__int64)v73 > *(_QWORD *)(v9 + 32) )
    {
      v74 = *(_DWORD *)(v9 + 192);
      if ( (v74 & 0x20000) != 0 )
      {
        v75 = v73;
        if ( (__int64)v73 >= *(_QWORD *)(v9 + 448) )
        {
          v75 = *(char **)(v9 + 448);
        }
        if ( (__int64)v75 > *(_QWORD *)(v9 + 40) )
        {
          if ( (v74 & 0x200) != 0 )
          {
            v9 = v97;
          }
          v76 = *(_DWORD *)(v9 + 192);
          if ( (v76 & 0x20000) != 0 )
          {
            v77 = *(_QWORD *)(v9 + 448);
            if ( v77 < (__int64)v75 )
            {
              if ( (v76 & 0x200) != 0 )
              {
                goto LABEL_243;
              }
              goto LABEL_244;
            }
            if ( *(_QWORD *)(v9 + 40) > (__int64)v75 )
            {
              if ( !*(_QWORD *)(*(_QWORD *)(v9 + 280) + 16LL) || v75 == (char *)0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v76 & 0x200) != 0 && (char *)v77 != v75 )
                {
LABEL_243:
                  v9 = v97;
                }
LABEL_244:
                *(_QWORD *)(v9 + 448) = v75;
              }
              else
              {
                v78 = (unsigned __int64)(v75 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v78 < v77 )
                {
                  if ( (v76 & 0x200) != 0 )
                  {
                    v9 = v97;
                  }
                  *(_QWORD *)(v9 + 448) = v78;
                }
              }
            }
          }
          *(_QWORD *)(v9 + 40) = v75;
        }
      }
      *(_QWORD *)(v9 + 32) = v73;
    }
    NtfsWriteFileSizes(a1, v9, 0LL, 0, 1, 1);
    v79 = *(_FILE_OBJECT **)(v9 + 272);
    if ( v79 )
    {
      NtfsSetCcFileSizes(v79, v9, (_CC_FILE_SIZES *)(v9 + 24));
    }
    NtfsCheckpointCurrentTransaction(a1);
    NtfsReleaseSharedResources(a1);
    NtfsFreeSnapshotsForFcb(a1, v106);
    v46 = (unsigned __int64)Src;
    v109 += (__int64)Src;
    QuadPart = StartingOffset.QuadPart;
LABEL_250:
    QuadPart += v46;
    StartingOffset.QuadPart = QuadPart;
    ++v136;
  }
  if ( (v94 & 0x80000000) == 0 )
  {
    v134 = v107;
    if ( v107 != v109 || v125 < v109 )
    {
      v80 = v121;
      v81 = v125 + v121.QuadPart;
      NtfsSnapshotScb((_QWORD *)a1, v9);
      v82 = *(_DWORD *)(v9 + 192);
      if ( (v82 & 0x20000) != 0 )
      {
        v83 = v134 + v80.QuadPart;
        if ( *(_QWORD *)(v9 + 32) < v134 + v80.QuadPart )
        {
          if ( v83 >= *(_QWORD *)(v9 + 448) )
          {
            v83 = *(_QWORD *)(v9 + 448);
          }
          if ( v83 > *(_QWORD *)(v9 + 40) )
          {
            if ( (v82 & 0x200) != 0 )
            {
              v9 = v97;
            }
            v84 = *(_DWORD *)(v9 + 192);
            if ( (v84 & 0x20000) != 0 )
            {
              v85 = *(_QWORD *)(v9 + 448);
              if ( v85 < v83 )
              {
                v86 = (*(_DWORD *)(v9 + 192) & 0x200) == 0;
LABEL_273:
                if ( !v86 )
                {
                  v9 = v97;
                }
                goto LABEL_275;
              }
              if ( *(_QWORD *)(v9 + 40) > v83 )
              {
                if ( !*(_QWORD *)(*(_QWORD *)(v9 + 280) + 16LL) || v83 == 0x7FFFFFFFFFFFFFFFLL )
                {
                  if ( (v84 & 0x200) != 0 )
                  {
                    v86 = v85 == v83;
                    goto LABEL_273;
                  }
LABEL_275:
                  *(_QWORD *)(v9 + 448) = v83;
                }
                else
                {
                  v87 = (v83 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v87 < v85 )
                  {
                    if ( (v84 & 0x200) != 0 )
                    {
                      v9 = v97;
                    }
                    *(_QWORD *)(v9 + 448) = v87;
                  }
                }
              }
            }
            *(_QWORD *)(v9 + 40) = v83;
          }
        }
      }
      *(_QWORD *)(v9 + 32) = v134 + v121.QuadPart;
      if ( v81 < *(_QWORD *)(v9 + 40) )
      {
        if ( (*(_DWORD *)(v9 + 192) & 0x200) != 0 )
        {
          v9 = v97;
        }
        v88 = *(_DWORD *)(v9 + 192);
        if ( (v88 & 0x20000) != 0 )
        {
          v89 = *(_QWORD *)(v9 + 448);
          if ( v89 < v81 )
          {
            v90 = (*(_DWORD *)(v9 + 192) & 0x200) == 0;
LABEL_292:
            if ( !v90 )
            {
              v9 = v97;
            }
            goto LABEL_294;
          }
          if ( *(_QWORD *)(v9 + 40) > v81 )
          {
            if ( !*(_QWORD *)(*(_QWORD *)(v9 + 280) + 16LL) || v81 == 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( (v88 & 0x200) != 0 )
              {
                v90 = v89 == v81;
                goto LABEL_292;
              }
LABEL_294:
              *(_QWORD *)(v9 + 448) = v81;
            }
            else
            {
              v91 = (v81 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v91 < v89 )
              {
                if ( (v88 & 0x200) != 0 )
                {
                  v9 = v97;
                }
                *(_QWORD *)(v9 + 448) = v91;
              }
            }
          }
        }
        *(_QWORD *)(v9 + 40) = v81;
      }
      NtfsWriteFileSizes(a1, v9, 0LL, 0, 1, 1);
      v92 = *(_QWORD *)(v9 + 40);
      if ( *(_QWORD *)(v9 + 448) > v92 && (*(_BYTE *)(v9 + 444) || (*(_DWORD *)(v9 + 496) & 1) != 0) )
      {
        *(_QWORD *)(v9 + 448) = v92;
      }
      v93 = *(_FILE_OBJECT **)(v9 + 272);
      if ( v93 )
      {
        NtfsSetCcFileSizes(v93, v9, (_CC_FILE_SIZES *)(v9 + 24));
      }
    }
  }
LABEL_305:
  if ( v96 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v106 + 328) + 136LL));
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  v6 = v94;
  if ( NtfsStatusDebugFlags
    && v94
    && v94 != 294
    && v94 - 298 > 1
    && v94 < 0xFFFFFFED
    && v94 != -1073741802
    && v94 + 2147483643 > 1
    && v94 != -1073741807
    && v94 != 259
    && v94 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v94, 0x124CA1u);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, v6, v130 != 0LL, (v6 & 0x80000000) == 0);
  return v6;
}
