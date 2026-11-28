/*
 * XREFs of NtfsSetSparse @ 0x1C014169C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsReleaseAllResources @ 0x1C0004A58 (NtfsReleaseAllResources.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsWriteBytes @ 0x1C001508C (NtfsWriteBytes.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C001A970 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C001D19C (TxfIsCurrentHandleInTransaction.c)
 *     _local_unwind_0 @ 0x1C0037902 (_local_unwind_0.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     McTemplateU0ppwwpiwdd_EtwWriteTransfer @ 0x1C00553B4 (McTemplateU0ppwwpiwdd_EtwWriteTransfer.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00D7290 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6998 (NtfsPreloadAllocationInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeleteAllocation @ 0x1C011CB38 (NtfsDeleteAllocation.c)
 *     NtfsChangeAttributeCompression @ 0x1C0142D98 (NtfsChangeAttributeCompression.c)
 *     NtfsDeleteReservedBitmap @ 0x1C016A274 (NtfsDeleteReservedBitmap.c)
 */

__int64 __fastcall NtfsSetSparse(__int64 a1, __int64 a2)
{
  char v4; // r12
  __int64 v5; // rbx
  _FILE_OBJECT *v6; // rdi
  __int64 v7; // r9
  unsigned int v8; // ebx
  unsigned int v9; // r8d
  __int64 v10; // rsi
  __int64 v11; // r14
  int v12; // r8d
  __int64 v13; // rax
  unsigned __int16 v14; // dx
  __int64 v15; // r9
  __int64 v16; // rcx
  int v17; // r10d
  __int64 v18; // rbx
  __int64 v19; // rax
  unsigned __int16 v20; // dx
  int v21; // r10d
  int v22; // r11d
  __int64 v23; // rdi
  __int64 v24; // r8
  __int64 v25; // rcx
  int v26; // r9d
  __int64 v27; // rdi
  __int64 v28; // rax
  _QWORD *v29; // rcx
  __int64 v30; // r9
  int v31; // r8d
  signed int v32; // eax
  __int64 v34; // rcx
  int v35; // r8d
  PVOID PoolWithTag; // r12
  SIZE_T v37; // rdx
  unsigned int v38; // ecx
  __int64 v39; // rdi
  __int64 v40; // rax
  unsigned int v41; // r14d
  __int64 v42; // r9
  __int64 v43; // rsi
  __int64 v44; // rdi
  unsigned int i; // eax
  __int64 v46; // rcx
  __int64 v47; // rax
  __int64 v48; // r9
  int v49; // r8d
  signed int v50; // eax
  int v51; // ebx
  __int64 v52; // rcx
  int v53; // r8d
  __int64 v54; // r9
  __int64 v55; // rax
  __int64 v56; // rdx
  __int16 v57; // cx
  __int16 v58; // ax
  __int16 v59; // cx
  __int64 v60; // r9
  __int64 v61; // [rsp+0h] [rbp-128h] BYREF
  PLONGLONG v62; // [rsp+20h] [rbp-108h]
  PLONGLONG v63; // [rsp+28h] [rbp-100h]
  __int64 v64; // [rsp+30h] [rbp-F8h]
  PULONG v65; // [rsp+38h] [rbp-F0h]
  __int64 v66; // [rsp+40h] [rbp-E8h]
  __int64 v67; // [rsp+48h] [rbp-E0h]
  __int64 v68; // [rsp+50h] [rbp-D8h]
  __int64 v69; // [rsp+58h] [rbp-D0h]
  __int64 v70; // [rsp+60h] [rbp-C8h]
  __int64 v71; // [rsp+68h] [rbp-C0h]
  unsigned int v72; // [rsp+70h] [rbp-B8h]
  int v73[2]; // [rsp+78h] [rbp-B0h] BYREF
  __int64 v74; // [rsp+80h] [rbp-A8h] BYREF
  unsigned int v75; // [rsp+88h] [rbp-A0h]
  int v76[2]; // [rsp+90h] [rbp-98h] BYREF
  __int64 *v77; // [rsp+98h] [rbp-90h]
  int v78[2]; // [rsp+A0h] [rbp-88h]
  __int64 v79; // [rsp+A8h] [rbp-80h]
  PVOID v80; // [rsp+B0h] [rbp-78h]
  unsigned int v81; // [rsp+B8h] [rbp-70h]
  __int64 v82; // [rsp+C0h] [rbp-68h]
  int v83[2]; // [rsp+C8h] [rbp-60h] BYREF
  _FILE_OBJECT *v84; // [rsp+D0h] [rbp-58h]
  __int64 v85; // [rsp+D8h] [rbp-50h]
  _DWORD *v86; // [rsp+E0h] [rbp-48h]
  __int64 v87; // [rsp+E8h] [rbp-40h]
  char v88; // [rsp+138h] [rbp+10h]
  __int64 v89; // [rsp+140h] [rbp+18h] BYREF
  unsigned int v90; // [rsp+148h] [rbp+20h]

  v77 = &v61;
  *(_QWORD *)v73 = 0LL;
  v89 = 0LL;
  *(_QWORD *)v76 = 0LL;
  v74 = 0LL;
  v4 = 1;
  v88 = 1;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = *(_FILE_OBJECT **)(v5 + 48);
  v84 = v6;
  if ( (unsigned int)NtfsDecodeFileObject(a1, (__int64)v6, (__int64)v73, &v89, (__int64)v76, (__int64)&v74, 0) != 2 )
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x123535u);
    LOBYTE(v7) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1193270;
LABEL_13:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
    return v8;
  }
  if ( *(_DWORD *)(v5 + 16) )
  {
    v4 = **(_BYTE **)(a2 + 24);
    v88 = v4;
  }
  v10 = *(_QWORD *)v73;
  if ( *(_BYTE *)(*(_QWORD *)v73 + 778LL) < 2u )
  {
    v8 = -1073741156;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000029C, 0x123553u);
    LOBYTE(v7) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741156, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1193300;
    goto LABEL_13;
  }
  if ( (*(_DWORD *)(*(_QWORD *)v73 + 24LL) & 0x40000) != 0 )
  {
    v8 = -1073740646;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000049A, 0x12355Du);
    LOBYTE(v7) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073740646, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1193310;
    goto LABEL_13;
  }
  if ( (*(_DWORD *)(*(_QWORD *)v73 + 4LL) & 0x2000000) != 0 )
  {
    v8 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x123567u);
    LOBYTE(v7) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741662, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1193320;
    goto LABEL_13;
  }
  v11 = v74;
  v12 = *(unsigned __int16 *)(v74 + 104);
  if ( (v12 & 0x102) == 0 )
  {
    v7 = 0LL;
    if ( !*((_BYTE *)v6 + 75) )
    {
      if ( (!a1 || !_bittest((const signed __int32 *)(a1 + 16), 0x14u))
        && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
      {
        v13 = *(_QWORD *)(*(_QWORD *)v73 + 248LL);
        v14 = *(_WORD *)(v13 + 6);
        if ( v14 > 0x40u || (v14 & 1) != 0 )
          v14 = 0;
        v85 = v13 + 32;
        v15 = *(_QWORD *)(v89 + 8);
        v16 = *(unsigned __int16 *)(v74 + 16) >> 1;
        v17 = *(unsigned __int16 *)(*(_QWORD *)v73 + 7952LL) >> 1;
        LODWORD(v71) = 0;
        LODWORD(v70) = v12;
        v69 = *(_QWORD *)(v74 + 24);
        LODWORD(v68) = v16;
        v67 = v15;
        v66 = v89;
        v65 = (PULONG)(v13 + 32);
        LODWORD(v64) = v14 >> 1;
        v63 = *(PLONGLONG *)(*(_QWORD *)v73 + 7960LL);
        LODWORD(v62) = v17;
        McTemplateU0ppwwpiwdd_EtwWriteTransfer(
          v16,
          &fsctrl_c13682,
          KeGetCurrentThread(),
          *(_QWORD *)v73,
          v62,
          v63,
          v64,
          v13 + 32,
          v89,
          v15,
          v68,
          v69,
          v70,
          v71);
      }
      v8 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x123582u);
      LOBYTE(v7) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, v7, 0);
      if ( !NtfsStatusDebugFlags )
        return v8;
      v9 = 1193347;
      goto LABEL_13;
    }
  }
  v18 = *(_QWORD *)v76;
  if ( !v4 )
  {
    v7 = *(unsigned __int16 *)(*(_QWORD *)v76 + 444LL);
    if ( (v7 & 0x4000) != 0 && !*(_QWORD *)(*(_QWORD *)v76 + 488LL) )
    {
      if ( (!a1 || !_bittest((const signed __int32 *)(a1 + 16), 0x14u))
        && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
      {
        v19 = *(_QWORD *)(*(_QWORD *)v73 + 248LL);
        v20 = *(_WORD *)(v19 + 6);
        if ( v20 > 0x40u || (v20 & 1) != 0 )
          v20 = 0;
        v85 = v19 + 32;
        v21 = v7;
        v22 = v12;
        v23 = *(_QWORD *)(*(_QWORD *)v76 + 176LL);
        v24 = *(_QWORD *)(v23 + 8);
        v25 = *(unsigned __int16 *)(v74 + 16) >> 1;
        v26 = *(unsigned __int16 *)(*(_QWORD *)v73 + 7952LL) >> 1;
        LODWORD(v71) = v21;
        LODWORD(v70) = v22;
        v69 = *(_QWORD *)(v74 + 24);
        LODWORD(v68) = v25;
        v67 = v24;
        v66 = v23;
        v65 = (PULONG)(v19 + 32);
        LODWORD(v64) = v20 >> 1;
        v63 = *(PLONGLONG *)(*(_QWORD *)v73 + 7960LL);
        LODWORD(v62) = v26;
        McTemplateU0ppwwpiwdd_EtwWriteTransfer(
          v25,
          &fsctrl_c13725,
          KeGetCurrentThread(),
          *(_QWORD *)v73,
          v62,
          v63,
          v64,
          v19 + 32,
          v23,
          v24,
          v68,
          v69,
          v70,
          v71);
      }
      v8 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x1235ADu);
      LOBYTE(v7) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, v7, 0);
      if ( !NtfsStatusDebugFlags )
        return v8;
      v9 = 1193390;
      goto LABEL_13;
    }
  }
  if ( (*(_DWORD *)(v74 + 4) & 0x2000) != 0 )
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1235B9u);
    LOBYTE(v7) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1193402;
    goto LABEL_13;
  }
  *(_DWORD *)(a1 + 264) = *(_DWORD *)(v74 + 100);
  v27 = *(_QWORD *)(v18 + 176);
  if ( NtfsAcquirePagingResourceExclusive(a1, v27, 1u) )
  {
    v28 = 0LL;
    v29 = (_QWORD *)(a1 + 40);
    while ( *v29 && *v29 != v27 )
    {
      v28 = (unsigned int)(v28 + 1);
      ++v29;
      if ( (unsigned int)v28 >= 2 )
        goto LABEL_63;
    }
    *(_QWORD *)(a1 + 8 * v28 + 40) = v27;
  }
LABEL_63:
  NtfsAcquireExclusiveScbEx(a1, v18, 0);
  v31 = *(_DWORD *)(v18 + 496);
  if ( (v31 & 0x10000) != 0 )
    v32 = -1073741202;
  else
    v32 = (v31 & 0x1000000) != 0 ? 0xC0000008 : 0;
  v72 = v32;
  if ( v32 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v72, 0x1235D0u);
    LOBYTE(v30) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v72, v30, (v72 & 0x80000000) == 0);
    if ( !NtfsStatusDebugFlags )
      return v72;
    NtfsStatusTraceAndDebugInternal(0LL, v72, 0x1235D1u);
    return v72;
  }
  v34 = *(_QWORD *)(*(_QWORD *)(v18 + 176) + 320LL);
  if ( v34 && (*(_DWORD *)(v34 + 4) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v11) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0190049, 0x1235DCu);
    LOBYTE(v30) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1072103351, v30, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190049, 0x1235DDu);
      return 3222863945LL;
    }
    return 3222863945LL;
  }
  if ( v4 || *(__int16 *)(v18 + 444) >= 0 || (*(_DWORD *)(v18 + 192) & 0x80008) != 0 )
    goto LABEL_172;
  PoolWithTag = 0LL;
  v80 = 0LL;
  v37 = 0x100000LL;
  if ( (v35 & 0x40000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000001, 0x1235FAu);
    LOBYTE(v30) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741823, v30, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x1235FBu);
    return 3221225473LL;
  }
  v38 = *(_DWORD *)(v18 + 436);
  if ( v38 > 0x100000 )
    v37 = v38;
  LODWORD(v89) = v37;
  v39 = (__int64)(-v38 & (*(_QWORD *)(v18 + 32) + (int)(v38 - 1))) >> *(_BYTE *)(v10 + 488);
  v87 = v39;
  v79 = 0LL;
  while ( 1 )
  {
    v40 = 0LL;
    *(_QWORD *)v78 = 0LL;
    v79 = 0LL;
LABEL_91:
    if ( v40 < v39 )
      break;
    if ( !v79 )
      goto LABEL_164;
  }
  v90 = 1 << *(_BYTE *)(v18 + 446);
  v41 = 0;
  v81 = 0;
  v82 = v40;
  if ( _bittest16((const signed __int16 *)(v18 + 444), 0xEu) && !PoolWithTag )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v37, 0x6646744Eu);
    v80 = PoolWithTag;
  }
  NtfsPreloadAllocationInternal(a1, v18, 0, 0LL, (*(__int64 *)(v18 + 24) >> *(_BYTE *)(v10 + 488)) - 1, 0LL);
  while ( 1 )
  {
    if ( *(__int64 *)v78 >= v39 )
      goto LABEL_114;
    v86 = (_DWORD *)(v18 + 436);
    if ( v41 + *(_DWORD *)(v18 + 436) > (unsigned int)v89 )
      goto LABEL_114;
    *(_QWORD *)v83 = 0LL;
    if ( PsIsThreadTerminating(KeGetCurrentThread()) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000004B, 0x12364Du);
      LOBYTE(v42) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741749, v42, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000004B, 0x12364Eu);
      local_unwind_0();
      return 3221225547LL;
    }
    if ( *(_BYTE *)(a2 + 68) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000120, 0x123657u);
      LOBYTE(v42) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741536, v42, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, 0x123658u);
      local_unwind_0();
      return 3221225760LL;
    }
    v18 = *(_QWORD *)v76;
    v43 = *(_QWORD *)v78;
    if ( NtfsLookupNtfsMcbEntryWithSyncFlag(
           *(_QWORD *)v76 + 384LL,
           *(__int64 *)v78,
           (LONGLONG *)v83,
           0LL,
           0LL,
           0LL,
           0LL,
           0LL) )
    {
      if ( *(_QWORD *)v83 != -1LL )
        break;
    }
    v47 = v82;
    if ( !v41 )
      v47 = v43;
    v82 = v47;
    v41 += *v86;
    v81 = v41;
LABEL_126:
    *(_QWORD *)v78 = v90 + v43;
    v10 = *(_QWORD *)v73;
    PoolWithTag = v80;
  }
  if ( !v41 )
    goto LABEL_126;
  v10 = *(_QWORD *)v73;
  PoolWithTag = v80;
LABEL_114:
  if ( !v41 )
    goto LABEL_162;
  if ( PoolWithTag )
    memset(PoolWithTag, 0, v41);
  NtfsWriteBytes(a1, v10, v18, (LARGE_INTEGER)(v82 << *(_BYTE *)(v10 + 488)), (char *)PoolWithTag, v41, 0);
  v79 += v41;
  NtfsCheckpointCurrentTransaction(a1);
  NtfsReleaseAllResources(a1);
  v44 = *(_QWORD *)(v18 + 176);
  if ( NtfsAcquirePagingResourceExclusive(a1, v44, 1u) )
  {
    v75 = 0;
    for ( i = 0; ; ++i )
    {
      v75 = i;
      if ( i >= 2 )
        break;
      v46 = *(_QWORD *)(a1 + 8LL * i + 40);
      if ( !v46 || v46 == v44 )
      {
        *(_QWORD *)(a1 + 8LL * i + 40) = v44;
        break;
      }
    }
  }
  NtfsAcquireExclusiveScbEx(a1, v18, 0);
  v49 = *(_DWORD *)(v18 + 496);
  if ( (v49 & 0x10000) != 0 )
    v50 = -1073741202;
  else
    v50 = (v49 & 0x1000000) != 0 ? 0xC0000008 : 0;
  v72 = v50;
  if ( v50 >= 0 )
  {
    v52 = *(_QWORD *)(*(_QWORD *)(v18 + 176) + 320LL);
    if ( v52 && (*(_DWORD *)(v52 + 4) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v74) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0190049, 0x123696u);
      LOBYTE(v48) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1072103351, v48, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190049, 0x123697u);
      local_unwind_0();
      return 3222863945LL;
    }
    if ( *(__int16 *)(v18 + 444) < 0 && (*(_DWORD *)(v18 + 192) & 0x80008) == 0 )
    {
      if ( (v53 & 0x40000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000001, 0x1236ADu);
        LOBYTE(v48) = a2 != 0;
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741823, v48, 0);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x1236AEu);
        local_unwind_0();
        return 3221225473LL;
      }
      v39 = (__int64)(-*(_DWORD *)(v18 + 436) & (*(_QWORD *)(v18 + 32) + *(_DWORD *)(v18 + 436) - 1)) >> *(_BYTE *)(v10 + 488);
      v87 = v39;
LABEL_162:
      v37 = (unsigned int)v89;
      v40 = *(_QWORD *)v78;
      goto LABEL_91;
    }
LABEL_164:
    if ( PoolWithTag )
      ExFreePoolWithTag(PoolWithTag, 0);
    v54 = -*(_DWORD *)(v10 + 356) & (*(_QWORD *)(v18 + 32) + *(_DWORD *)(v10 + 356) - 1);
    if ( v54 < *(_QWORD *)(v18 + 24) )
      NtfsDeleteAllocation(
        a1,
        v84,
        (struct _CC_FILE_SIZES *)v18,
        v54 >> *(_BYTE *)(v10 + 488),
        0x7FFFFFFFFFFFFFFFLL,
        1u,
        1);
    if ( (*(_DWORD *)(v18 + 192) & 0x10) != 0 )
    {
      v55 = *(_QWORD *)(v18 + 176);
      v56 = *(_QWORD *)(v18 + 456);
      if ( *(_QWORD *)(v55 + 160) != v56 )
      {
        *(_QWORD *)(v55 + 160) = v56;
        *(_DWORD *)(*(_QWORD *)(v18 + 176) + 184LL) |= 0x40000000u;
      }
    }
    SetFlagInterlocked((unsigned int *)(v18 + 192), 1u);
    v4 = v88;
LABEL_172:
    v57 = *(_WORD *)(v18 + 444);
    v58 = v57 & 0x7FFF;
    v59 = v57 | 0x8000;
    if ( !v4 )
      v59 = v58;
    NtfsChangeAttributeCompression(a1, v59);
    if ( !v4 && (*(_DWORD *)(v18 + 192) & 0x80008) == 0 && !*(_BYTE *)(v18 + 444) && *(_QWORD *)(v18 + 600) )
      NtfsDeleteReservedBitmap(v18);
    *(_DWORD *)(v18 + 440) = 0;
    *(_QWORD *)(a2 + 56) = 0LL;
    v8 = v72;
    if ( NtfsStatusDebugFlags
      && v72
      && v72 != 294
      && v72 - 298 > 1
      && v72 < 0xFFFFFFED
      && v72 != -1073741802
      && v72 + 2147483643 > 1
      && v72 != -1073741807
      && v72 != 259
      && v72 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v72, 0x123726u);
    }
    LOBYTE(v60) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v8, v60, (v8 & 0x80000000) == 0);
    return v8;
  }
  v51 = v72;
  if ( NtfsStatusDebugFlags && v72 + 2147483643 > 1 )
    NtfsStatusTraceAndDebugInternal(a1, v72, 0x12368Eu);
  LOBYTE(v48) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v51, v48, 0);
  if ( NtfsStatusDebugFlags
    && v72 < 0xFFFFFFED
    && v72 != -1073741802
    && v72 + 2147483643 > 1
    && v72 != -1073741807
    && v72 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v72, 0x12368Fu);
  }
  local_unwind_0();
  return v72;
}
