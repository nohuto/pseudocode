/*
 * XREFs of NtfsSetSparse @ 0x1C010D98C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C000E1CC (TxfIsCurrentHandleInTransaction.c)
 *     NtfsReleaseAllResources @ 0x1C001068C (NtfsReleaseAllResources.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C001A0E0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsWriteBytes @ 0x1C001C6A8 (NtfsWriteBytes.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     _local_unwind_0 @ 0x1C0038272 (_local_unwind_0.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0ppwwpiwdd_EtwWriteTransfer @ 0x1C0052904 (McTemplateU0ppwwpiwdd_EtwWriteTransfer.c)
 *     NtfsDeleteAllocation @ 0x1C00CFBD4 (NtfsDeleteAllocation.c)
 *     NtfsChangeAttributeCompression @ 0x1C010E550 (NtfsChangeAttributeCompression.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPreloadAllocationInternal @ 0x1C01432D8 (NtfsPreloadAllocationInternal.c)
 *     NtfsDeleteReservedBitmap @ 0x1C01580A4 (NtfsDeleteReservedBitmap.c)
 */

__int64 __fastcall NtfsSetSparse(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        int a12,
        int a13,
        int a14)
{
  BOOLEAN v16; // r14
  char v17; // di
  __int64 v18; // rbx
  _FILE_OBJECT *v19; // rsi
  __int64 v20; // r9
  __int64 v21; // rbx
  __int64 v22; // rsi
  __int64 v23; // rdi
  __int64 v24; // rax
  _QWORD *v25; // rcx
  __int64 v26; // r9
  int v27; // r8d
  __int64 v28; // r15
  __int64 v29; // rcx
  int v30; // r8d
  char v31; // di
  __int16 v32; // cx
  __int16 v33; // ax
  __int16 v34; // cx
  __int64 v35; // r9
  unsigned int v36; // ebx
  unsigned int v38; // r8d
  __int64 v39; // rdi
  unsigned __int16 v40; // dx
  int v41; // eax
  __int64 v42; // r11
  __int64 v43; // rcx
  int v44; // r8d
  __int64 v45; // r14
  unsigned __int16 v46; // dx
  int v47; // ebx
  __int64 v48; // rsi
  __int64 v49; // r10
  __int64 v50; // rcx
  int v51; // r8d
  int v52; // edx
  int v53; // ecx
  int v54; // r8d
  int v55; // r9d
  int v56; // eax
  PVOID v57; // r9
  SIZE_T v58; // rdx
  unsigned int v59; // ecx
  __int64 v60; // rdi
  __int64 v61; // r8
  unsigned int v62; // esi
  __int64 v63; // r14
  __int64 v64; // r9
  __int64 v65; // r15
  char *v66; // rax
  __int64 v67; // rdx
  __int64 v68; // r14
  __int64 v69; // rdi
  BOOLEAN v70; // si
  unsigned int i; // eax
  __int64 v72; // rcx
  __int64 v73; // r9
  int v74; // r8d
  signed int v75; // eax
  __int64 v76; // rcx
  int v77; // r8d
  int v78; // eax
  __int64 v79; // r9
  __int64 v80; // rax
  __int64 v81; // rdx
  int v82; // eax
  __int64 v83; // [rsp+0h] [rbp-128h] BYREF
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-108h]
  PLONGLONG v85; // [rsp+28h] [rbp-100h]
  __int64 v86; // [rsp+30h] [rbp-F8h]
  PULONG v87; // [rsp+38h] [rbp-F0h]
  __int64 v88; // [rsp+40h] [rbp-E8h]
  __int64 v89; // [rsp+48h] [rbp-E0h]
  int v90; // [rsp+50h] [rbp-D8h]
  __int64 v91; // [rsp+58h] [rbp-D0h]
  int v92; // [rsp+60h] [rbp-C8h]
  int v93; // [rsp+68h] [rbp-C0h]
  unsigned int v94; // [rsp+70h] [rbp-B8h]
  BOOLEAN v95; // [rsp+74h] [rbp-B4h]
  PVOID Buffer; // [rsp+78h] [rbp-B0h]
  __int64 v97; // [rsp+80h] [rbp-A8h] BYREF
  __int64 v98; // [rsp+88h] [rbp-A0h] BYREF
  unsigned int v99; // [rsp+90h] [rbp-98h]
  _QWORD v100[2]; // [rsp+98h] [rbp-90h] BYREF
  int v101[2]; // [rsp+A8h] [rbp-80h]
  __int64 v102; // [rsp+B0h] [rbp-78h]
  unsigned int v103; // [rsp+B8h] [rbp-70h]
  int v104[2]; // [rsp+C0h] [rbp-68h] BYREF
  __int64 v105; // [rsp+C8h] [rbp-60h]
  _DWORD *v106; // [rsp+D0h] [rbp-58h]
  __int64 v107; // [rsp+D8h] [rbp-50h]
  _FILE_OBJECT *v108; // [rsp+E0h] [rbp-48h]
  char v109; // [rsp+138h] [rbp+10h]
  __int64 v110; // [rsp+140h] [rbp+18h] BYREF
  unsigned int v111; // [rsp+148h] [rbp+20h]

  v100[1] = &v83;
  v16 = 0;
  v97 = 0LL;
  v110 = 0LL;
  v100[0] = 0LL;
  v98 = 0LL;
  v17 = 1;
  v109 = 1;
  v18 = *(_QWORD *)(a2 + 184);
  v19 = *(_FILE_OBJECT **)(v18 + 48);
  v108 = v19;
  if ( (unsigned int)NtfsDecodeFileObject(a1, (__int64)v19, (__int64)&v97, &v110, (__int64)v100, (__int64)&v98, 0) != 2 )
  {
    v36 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12358Au);
    LOBYTE(v20) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v20, 0);
    if ( !NtfsStatusDebugFlags )
      return v36;
    v38 = 1193355;
LABEL_39:
    NtfsStatusTraceAndDebugInternal(0LL, v36, v38);
    return v36;
  }
  if ( *(_DWORD *)(v18 + 16) )
  {
    v17 = **(_BYTE **)(a2 + 24);
    v109 = v17;
  }
  if ( *(_BYTE *)(v97 + 778) < 2u )
  {
    v36 = -1073741156;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000029C, 0x1235A8u);
    LOBYTE(v20) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741156, v20, 0);
    if ( !NtfsStatusDebugFlags )
      return v36;
    v38 = 1193385;
    goto LABEL_39;
  }
  if ( (*(_DWORD *)(v97 + 24) & 0x40000) != 0 )
  {
    v36 = -1073740646;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000049A, 0x1235B2u);
    LOBYTE(v20) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740646, v20, 0);
    if ( !NtfsStatusDebugFlags )
      return v36;
    v38 = 1193395;
    goto LABEL_39;
  }
  if ( (*(_DWORD *)(v97 + 4) & 0x2000000) != 0 )
  {
    v36 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x1235BCu);
    LOBYTE(v20) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, v20, 0);
    if ( !NtfsStatusDebugFlags )
      return v36;
    v38 = 1193405;
    goto LABEL_39;
  }
  if ( (*(_WORD *)(v98 + 104) & 0x102) == 0 && !*((_BYTE *)v19 + 75) )
  {
    if ( (!a1 || !_bittest((const signed __int32 *)(a1 + 16), 0x14u))
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
    {
      v39 = *(_QWORD *)(v97 + 248);
      v40 = *(_WORD *)(v39 + 6);
      if ( v40 > 0x40u || (v40 & 1) != 0 )
        v40 = 0;
      v41 = *(unsigned __int16 *)(v98 + 104);
      v42 = *(_QWORD *)(v110 + 8);
      v43 = *(unsigned __int16 *)(v98 + 16) >> 1;
      v44 = *(unsigned __int16 *)(v97 + 7936) >> 1;
      v93 = 0;
      v92 = v41;
      v91 = *(_QWORD *)(v98 + 24);
      v90 = v43;
      v89 = v42;
      v88 = v110;
      v87 = (PULONG)(v39 + 32);
      LODWORD(v86) = v40 >> 1;
      v85 = *(PLONGLONG *)(v97 + 7944);
      LODWORD(Timeout) = v44;
      McTemplateU0ppwwpiwdd_EtwWriteTransfer(v43, &fsctrl_c13767, KeGetCurrentThread());
    }
    v36 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x1235D7u);
    LOBYTE(v20) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v20, 0);
    if ( !NtfsStatusDebugFlags )
      return v36;
    v38 = 1193432;
    goto LABEL_39;
  }
  v21 = v100[0];
  if ( !v17 && (*(_WORD *)(v100[0] + 444LL) & 0x4000) != 0 && !*(_QWORD *)(v100[0] + 488LL) )
  {
    if ( (!a1 || !_bittest((const signed __int32 *)(a1 + 16), 0x14u))
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
    {
      v45 = *(_QWORD *)(v97 + 248);
      v46 = *(_WORD *)(v45 + 6);
      if ( v46 > 0x40u || (v46 & 1) != 0 )
        v46 = 0;
      v47 = *(unsigned __int16 *)(v98 + 104);
      v48 = *(_QWORD *)(v100[0] + 176LL);
      v49 = *(_QWORD *)(v48 + 8);
      v50 = *(unsigned __int16 *)(v98 + 16) >> 1;
      v51 = *(unsigned __int16 *)(v97 + 7936) >> 1;
      v93 = *(unsigned __int16 *)(v100[0] + 444LL);
      v92 = v47;
      v91 = *(_QWORD *)(v98 + 24);
      v90 = v50;
      v89 = v49;
      v88 = v48;
      v87 = (PULONG)(v45 + 32);
      LODWORD(v86) = v46 >> 1;
      v85 = *(PLONGLONG *)(v97 + 7944);
      LODWORD(Timeout) = v51;
      McTemplateU0ppwwpiwdd_EtwWriteTransfer(v50, &fsctrl_c13810, KeGetCurrentThread());
    }
    v36 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x123602u);
    LOBYTE(v20) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v20, 0);
    if ( !NtfsStatusDebugFlags )
      return v36;
    v38 = 1193475;
    goto LABEL_39;
  }
  if ( (*(_DWORD *)(v98 + 4) & 0x2000) != 0 )
  {
    v36 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12360Eu);
    LOBYTE(v20) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v20, 0);
    if ( !NtfsStatusDebugFlags )
      return v36;
    v38 = 1193487;
    goto LABEL_39;
  }
  *(_DWORD *)(a1 + 280) = *(_DWORD *)(v98 + 100);
  v22 = *(_QWORD *)(v21 + 176);
  v23 = 0LL;
  if ( *(_WORD *)v22 == 1794 )
  {
    v23 = *(_QWORD *)(v21 + 176);
  }
  else if ( *(_QWORD *)(v22 + 16) )
  {
    v23 = *(_QWORD *)(v22 + 176);
  }
  while ( 1 )
  {
    if ( (*(_DWORD *)(v23 + 16) & 0x200) != 0
      && (*(_DWORD *)(a1 + 16) & 0x40000000) == 0
      && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v23 + 96) + 2160LL)) )
    {
      if ( v16 )
        ExReleaseResourceLite(*(PERESOURCE *)(v23 + 112));
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v23 + 96) + 10496LL), Executive, 0, 0, 0LL);
      goto LABEL_14;
    }
    if ( v16 )
      break;
LABEL_14:
    v16 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v23 + 112), 1u);
    if ( !v16 )
      goto LABEL_19;
  }
  v24 = 0LL;
  v25 = (_QWORD *)(a1 + 40);
  while ( *v25 && *v25 != v22 )
  {
    v24 = (unsigned int)(v24 + 1);
    ++v25;
    if ( (unsigned int)v24 >= 2 )
      goto LABEL_19;
  }
  *(_QWORD *)(a1 + 8 * v24 + 40) = v22;
LABEL_19:
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v21, 0);
  v27 = *(_DWORD *)(v21 + 496);
  v28 = v97;
  if ( (v27 & 0x10000) != 0 )
  {
    v94 = -1073741202;
LABEL_90:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v94, 0x123625u);
    LOBYTE(v26) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, v94, v26, (v94 & 0x80000000) == 0);
    if ( !NtfsStatusDebugFlags )
      return sub_1C01DF009(v53, v52, v54, v55, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14);
    NtfsStatusTraceAndDebugInternal(0LL, v94, 0x123626u);
    return v94;
  }
  if ( (v27 & 0x1000000) != 0 )
  {
    v94 = -1073741816;
    goto LABEL_90;
  }
  v94 = 0;
  v29 = *(_QWORD *)(*(_QWORD *)(v21 + 176) + 320LL);
  if ( v29 && (*(_DWORD *)(v29 + 4) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v98) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0190049, 0x123631u);
    LOBYTE(v26) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1072103351, v26, 0);
    if ( !NtfsStatusDebugFlags )
      return sub_1C01DF012();
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190049, 0x123632u);
    return 3222863945LL;
  }
  v31 = v109;
  if ( v109 )
    goto LABEL_24;
  if ( *(__int16 *)(v21 + 444) >= 0 )
    goto LABEL_24;
  v56 = *(_DWORD *)(v21 + 192);
  if ( (v56 & 0x80000) != 0 || (v56 & 8) != 0 )
    goto LABEL_24;
  v57 = 0LL;
  Buffer = 0LL;
  v58 = 0x100000LL;
  if ( (v30 & 0x40000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000001, 0x12364Fu);
    LOBYTE(v57) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741823, (__int64)v57, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x123650u);
    return 3221225473LL;
  }
  v59 = *(_DWORD *)(v21 + 436);
  if ( v59 > 0x100000 )
    v58 = v59;
  LODWORD(v110) = v58;
  v60 = (__int64)(-v59 & (*(_QWORD *)(v21 + 32) + (int)(v59 - 1))) >> *(_BYTE *)(v28 + 488);
  v107 = v60;
  v102 = 0LL;
LABEL_111:
  v61 = 0LL;
  *(_QWORD *)v101 = 0LL;
  v102 = 0LL;
  while ( 1 )
  {
    if ( v61 >= v60 )
    {
      if ( !v102 )
        goto LABEL_200;
      goto LABEL_111;
    }
    v111 = 1 << *(_BYTE *)(v21 + 446);
    v62 = 0;
    v103 = 0;
    v63 = v61;
    v105 = v61;
    if ( _bittest16((const signed __int16 *)(v21 + 444), 0xEu) && !v57 )
      Buffer = ExAllocatePoolWithTag((POOL_TYPE)528, v58, 0x6646744Eu);
    NtfsPreloadAllocationInternal(a1, v21, 0, 0, (*(__int64 *)(v21 + 24) >> *(_BYTE *)(v28 + 488)) - 1, 0LL);
    while ( *(__int64 *)v101 < v60 )
    {
      v106 = (_DWORD *)(v21 + 436);
      if ( v62 + *(_DWORD *)(v21 + 436) > (unsigned int)v110 )
        break;
      *(_QWORD *)v104 = 0LL;
      if ( PsIsThreadTerminating(KeGetCurrentThread()) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000004B, 0x1236A2u);
        LOBYTE(v64) = a2 != 0;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741749, v64, 0);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000004B, 0x1236A3u);
        local_unwind_0();
      }
      if ( *(_BYTE *)(a2 + 68) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000120, 0x1236ACu);
        LOBYTE(v64) = a2 != 0;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741536, v64, 0);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, 0x1236ADu);
        local_unwind_0();
      }
      v21 = v100[0];
      v65 = *(_QWORD *)v101;
      if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(
              v100[0] + 384LL,
              *(__int64 *)v101,
              (LONGLONG *)v104,
              0LL,
              0LL,
              0LL,
              0LL,
              0LL)
        || *(_QWORD *)v104 == -1LL )
      {
        if ( !v62 )
          v63 = v65;
        v105 = v63;
        v62 += *v106;
        v103 = v62;
      }
      else if ( v62 )
      {
        v28 = v97;
        break;
      }
      *(_QWORD *)v101 = v111 + v65;
      v28 = v97;
    }
    if ( v62 )
      break;
LABEL_196:
    v58 = (unsigned int)v110;
    v57 = Buffer;
    v61 = *(_QWORD *)v101;
  }
  v66 = (char *)Buffer;
  if ( Buffer )
  {
    memset(Buffer, 0, v62);
    v66 = (char *)Buffer;
  }
  NtfsWriteBytes(a1, v28, v21, (LARGE_INTEGER)(v63 << *(_BYTE *)(v28 + 488)), v66, v62, 0);
  v102 += v62;
  NtfsCheckpointCurrentTransaction(a1);
  NtfsReleaseAllResources(a1, v67);
  v68 = *(_QWORD *)(v21 + 176);
  v69 = 0LL;
  v70 = 0;
  v95 = 0;
  if ( *(_WORD *)v68 == 1794 )
  {
    v69 = v68;
  }
  else if ( *(_QWORD *)(v68 + 16) )
  {
    v69 = *(_QWORD *)(v68 + 176);
  }
  while ( 2 )
  {
    if ( (*(_DWORD *)(v69 + 16) & 0x200) != 0
      && (!a1
       || !_bittest((const signed __int32 *)(a1 + 16), 0x1Eu)
       && !_bittest((const signed __int32 *)(*(_QWORD *)(a1 + 136) + 16LL), 0x1Eu))
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v69 + 96) + 2160LL)) )
    {
      if ( v70 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v69 + 112));
        v95 = 0;
      }
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v69 + 96) + 10496LL), Executive, 0, 0, 0LL);
LABEL_155:
      v70 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v69 + 112), 1u);
      v95 = v70;
      if ( !v70 )
        goto LABEL_163;
      continue;
    }
    break;
  }
  if ( !v70 )
    goto LABEL_155;
  v99 = 0;
  for ( i = 0; ; ++i )
  {
    v99 = i;
    if ( i >= 2 )
      break;
    v72 = *(_QWORD *)(a1 + 8LL * i + 40);
    if ( !v72 || v72 == v68 )
    {
      *(_QWORD *)(a1 + 8LL * i + 40) = v68;
      break;
    }
  }
LABEL_163:
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v21, 0);
  v74 = *(_DWORD *)(v21 + 496);
  if ( (v74 & 0x10000) != 0 )
    v75 = -1073741202;
  else
    v75 = (v74 & 0x1000000) != 0 ? 0xC0000008 : 0;
  v94 = v75;
  if ( v75 < 0 )
  {
    v21 = v94;
    if ( NtfsStatusDebugFlags && v94 + 2147483643 > 1 )
      NtfsStatusTraceAndDebugInternal(a1, v94, 0x1236E3u);
    LOBYTE(v73) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, v21, v73, 0);
    if ( NtfsStatusDebugFlags
      && v94 < 0xFFFFFFED
      && v94 != -1073741802
      && v94 != -1073741807
      && v94 + 2147483643 > 1
      && v94 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v94, 0x1236E4u);
    }
    local_unwind_0();
  }
  v76 = *(_QWORD *)(*(_QWORD *)(v21 + 176) + 320LL);
  if ( v76 && (*(_DWORD *)(v76 + 4) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v98) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0190049, 0x1236EBu);
    LOBYTE(v73) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1072103351, v73, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190049, 0x1236ECu);
    local_unwind_0();
LABEL_192:
    LOBYTE(v73) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741823, v73, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x123703u);
    local_unwind_0();
LABEL_195:
    v60 = (__int64)(-*(_DWORD *)(v21 + 436) & (*(_QWORD *)(v21 + 32) + *(_DWORD *)(v21 + 436) - 1)) >> *(_BYTE *)(v28 + 488);
    v107 = v60;
    goto LABEL_196;
  }
  if ( *(__int16 *)(v21 + 444) < 0 )
  {
    v78 = *(_DWORD *)(v21 + 192);
    if ( (v78 & 0x80000) == 0 && (v78 & 8) == 0 )
    {
      if ( (v77 & 0x40000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000001, 0x123702u);
        goto LABEL_192;
      }
      goto LABEL_195;
    }
  }
  v57 = Buffer;
LABEL_200:
  if ( v57 )
    ExFreePoolWithTag(v57, 0);
  v79 = -*(_DWORD *)(v28 + 356) & (*(_QWORD *)(v21 + 32) + *(_DWORD *)(v28 + 356) - 1);
  if ( v79 < *(_QWORD *)(v21 + 24) )
    NtfsDeleteAllocation(
      a1,
      v108,
      (struct _CC_FILE_SIZES *)v21,
      v79 >> *(_BYTE *)(v28 + 488),
      0x7FFFFFFFFFFFFFFFLL,
      1u,
      1);
  if ( (*(_DWORD *)(v21 + 192) & 0x10) != 0 )
  {
    v80 = *(_QWORD *)(v21 + 176);
    v81 = *(_QWORD *)(v21 + 456);
    if ( *(_QWORD *)(v80 + 160) != v81 )
    {
      *(_QWORD *)(v80 + 160) = v81;
      *(_DWORD *)(*(_QWORD *)(v21 + 176) + 184LL) |= 0x40000000u;
    }
  }
  SetFlagInterlocked((unsigned int *)(v21 + 192), 1u);
  v31 = 0;
LABEL_24:
  v32 = *(_WORD *)(v21 + 444);
  v33 = v32 & 0x7FFF;
  v34 = v32 | 0x8000;
  if ( !v31 )
    v34 = v33;
  NtfsChangeAttributeCompression(a1, v34);
  if ( !v31 )
  {
    v82 = *(_DWORD *)(v21 + 192);
    if ( (v82 & 8) == 0 && (v82 & 0x80000) == 0 && !*(_BYTE *)(v21 + 444) && *(_QWORD *)(v21 + 600) )
      NtfsDeleteReservedBitmap(v21);
  }
  *(_DWORD *)(v21 + 440) = 0;
  *(_QWORD *)(a2 + 56) = 0LL;
  v36 = v94;
  if ( NtfsStatusDebugFlags
    && v94
    && v94 != 294
    && v94 - 298 > 1
    && v94 < 0xFFFFFFED
    && v94 != -1073741608
    && v94 != -1073741802
    && v94 != -1073741807
    && v94 + 2147483643 > 1
    && v94 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v94, 0x12377Bu);
  }
  LOBYTE(v35) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, a2, v36, v35, (v36 & 0x80000000) == 0);
  return v36;
}
