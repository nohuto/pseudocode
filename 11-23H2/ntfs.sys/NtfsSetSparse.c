/*
 * XREFs of NtfsSetSparse
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     _local_unwind_0
 *     McTemplateU0ppwwpiwdd_EtwWriteTransfer
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsChangeAttributeCompression
 *     NtfsCheckpointCurrentTransaction
 *     NtfsDecodeFileObject
 *     NtfsDeleteAllocation
 *     NtfsDeleteReservedBitmap
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsLookupNtfsMcbEntryWithSyncFlag
 *     NtfsPreloadAllocationInternal
 *     NtfsReleaseAllResources
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteBytes
 *     SetFlagInterlocked
 *     TxfIsCurrentHandleInTransaction
 */

__int64 __fastcall NtfsSetSparse(__int64 a1, __int64 a2)
{
  char v4; // r12
  __int64 v5; // rbx
  _FILE_OBJECT *v6; // rdi
  unsigned int v7; // ebx
  unsigned int v8; // r8d
  __int64 v9; // rsi
  __int64 v10; // r14
  int v11; // r8d
  __int64 v12; // rax
  unsigned __int16 v13; // dx
  __int64 v14; // r9
  __int64 v15; // rcx
  int v16; // r10d
  __int64 v17; // rbx
  int v18; // r9d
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
  int v30; // r8d
  signed int v31; // eax
  __int64 v33; // rcx
  int v34; // r8d
  PVOID PoolWithTag; // r12
  SIZE_T v36; // rdx
  unsigned int v37; // ecx
  __int64 v38; // rdi
  __int64 v39; // rax
  unsigned int v40; // r14d
  __int64 v41; // rsi
  __int64 v42; // rdi
  unsigned int i; // eax
  __int64 v44; // rcx
  __int64 v45; // rax
  int v46; // r8d
  signed int v47; // eax
  int v48; // ebx
  __int64 v49; // rcx
  int v50; // r8d
  __int64 v51; // r9
  __int64 v52; // rax
  __int64 v53; // rdx
  __int16 v54; // cx
  __int16 v55; // ax
  __int16 v56; // cx
  __int64 v57; // [rsp+0h] [rbp-128h] BYREF
  PLONGLONG v58; // [rsp+20h] [rbp-108h]
  PLONGLONG v59; // [rsp+28h] [rbp-100h]
  __int64 v60; // [rsp+30h] [rbp-F8h]
  PULONG v61; // [rsp+38h] [rbp-F0h]
  __int64 v62; // [rsp+40h] [rbp-E8h]
  __int64 v63; // [rsp+48h] [rbp-E0h]
  __int64 v64; // [rsp+50h] [rbp-D8h]
  __int64 v65; // [rsp+58h] [rbp-D0h]
  __int64 v66; // [rsp+60h] [rbp-C8h]
  __int64 v67; // [rsp+68h] [rbp-C0h]
  unsigned int v68; // [rsp+70h] [rbp-B8h]
  int v69[2]; // [rsp+78h] [rbp-B0h] BYREF
  __int64 v70; // [rsp+80h] [rbp-A8h] BYREF
  unsigned int v71; // [rsp+88h] [rbp-A0h]
  int v72[2]; // [rsp+90h] [rbp-98h] BYREF
  __int64 *v73; // [rsp+98h] [rbp-90h]
  int v74[2]; // [rsp+A0h] [rbp-88h]
  __int64 v75; // [rsp+A8h] [rbp-80h]
  PVOID v76; // [rsp+B0h] [rbp-78h]
  unsigned int v77; // [rsp+B8h] [rbp-70h]
  __int64 v78; // [rsp+C0h] [rbp-68h]
  int v79[2]; // [rsp+C8h] [rbp-60h] BYREF
  _FILE_OBJECT *v80; // [rsp+D0h] [rbp-58h]
  __int64 v81; // [rsp+D8h] [rbp-50h]
  _DWORD *v82; // [rsp+E0h] [rbp-48h]
  __int64 v83; // [rsp+E8h] [rbp-40h]
  char v84; // [rsp+138h] [rbp+10h]
  __int64 v85; // [rsp+140h] [rbp+18h] BYREF
  unsigned int v86; // [rsp+148h] [rbp+20h]

  v73 = &v57;
  *(_QWORD *)v69 = 0LL;
  v85 = 0LL;
  *(_QWORD *)v72 = 0LL;
  v70 = 0LL;
  v4 = 1;
  v84 = 1;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = *(_FILE_OBJECT **)(v5 + 48);
  v80 = v6;
  if ( (unsigned int)NtfsDecodeFileObject(a1, (__int64)v6, (__int64)v69, &v85, (__int64)v72, (__int64)&v70, 0) != 2 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x123535u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v7;
    }
    v8 = 1193270;
LABEL_13:
    NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
    return v7;
  }
  if ( *(_DWORD *)(v5 + 16) )
  {
    v4 = **(_BYTE **)(a2 + 24);
    v84 = v4;
  }
  v9 = *(_QWORD *)v69;
  if ( *(_BYTE *)(*(_QWORD *)v69 + 778LL) < 2u )
  {
    v7 = -1073741156;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000029C, 0x123553u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741156, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v7;
    }
    v8 = 1193300;
    goto LABEL_13;
  }
  if ( (*(_DWORD *)(*(_QWORD *)v69 + 24LL) & 0x40000) != 0 )
  {
    v7 = -1073740646;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000049A, 0x12355Du);
    }
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073740646, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v7;
    }
    v8 = 1193310;
    goto LABEL_13;
  }
  if ( (*(_DWORD *)(*(_QWORD *)v69 + 4LL) & 0x2000000) != 0 )
  {
    v7 = -1073741662;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000A2, 0x123567u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741662, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v7;
    }
    v8 = 1193320;
    goto LABEL_13;
  }
  v10 = v70;
  v11 = *(unsigned __int16 *)(v70 + 104);
  if ( (v11 & 0x102) == 0 && !v6->WriteAccess )
  {
    if ( (!a1 || !_bittest((const signed __int32 *)(a1 + 16), 0x14u))
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
    {
      v12 = *(_QWORD *)(*(_QWORD *)v69 + 248LL);
      v13 = *(_WORD *)(v12 + 6);
      if ( v13 > 0x40u || (v13 & 1) != 0 )
      {
        v13 = 0;
      }
      v81 = v12 + 32;
      v14 = *(_QWORD *)(v85 + 8);
      v15 = *(unsigned __int16 *)(v70 + 16) >> 1;
      v16 = *(unsigned __int16 *)(*(_QWORD *)v69 + 7952LL) >> 1;
      LODWORD(v67) = 0;
      LODWORD(v66) = v11;
      v65 = *(_QWORD *)(v70 + 24);
      LODWORD(v64) = v15;
      v63 = v14;
      v62 = v85;
      v61 = (PULONG)(v12 + 32);
      LODWORD(v60) = v13 >> 1;
      v59 = *(PLONGLONG *)(*(_QWORD *)v69 + 7960LL);
      LODWORD(v58) = v16;
      McTemplateU0ppwwpiwdd_EtwWriteTransfer(
        v15,
        &fsctrl_c13682,
        KeGetCurrentThread(),
        *(_QWORD *)v69,
        v58,
        v59,
        v60,
        v12 + 32,
        v85,
        v14,
        v64,
        v65,
        v66,
        v67);
    }
    v7 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x123582u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v7;
    }
    v8 = 1193347;
    goto LABEL_13;
  }
  v17 = *(_QWORD *)v72;
  if ( !v4 )
  {
    v18 = *(unsigned __int16 *)(*(_QWORD *)v72 + 444LL);
    if ( (v18 & 0x4000) != 0 && !*(_QWORD *)(*(_QWORD *)v72 + 488LL) )
    {
      if ( (!a1 || !_bittest((const signed __int32 *)(a1 + 16), 0x14u))
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
      {
        v19 = *(_QWORD *)(*(_QWORD *)v69 + 248LL);
        v20 = *(_WORD *)(v19 + 6);
        if ( v20 > 0x40u || (v20 & 1) != 0 )
        {
          v20 = 0;
        }
        v81 = v19 + 32;
        v21 = v18;
        v22 = v11;
        v23 = *(_QWORD *)(*(_QWORD *)v72 + 176LL);
        v24 = *(_QWORD *)(v23 + 8);
        v25 = *(unsigned __int16 *)(v70 + 16) >> 1;
        v26 = *(unsigned __int16 *)(*(_QWORD *)v69 + 7952LL) >> 1;
        LODWORD(v67) = v21;
        LODWORD(v66) = v22;
        v65 = *(_QWORD *)(v70 + 24);
        LODWORD(v64) = v25;
        v63 = v24;
        v62 = v23;
        v61 = (PULONG)(v19 + 32);
        LODWORD(v60) = v20 >> 1;
        v59 = *(PLONGLONG *)(*(_QWORD *)v69 + 7960LL);
        LODWORD(v58) = v26;
        McTemplateU0ppwwpiwdd_EtwWriteTransfer(
          v25,
          &fsctrl_c13725,
          KeGetCurrentThread(),
          *(_QWORD *)v69,
          v58,
          v59,
          v60,
          v19 + 32,
          v23,
          v24,
          v64,
          v65,
          v66,
          v67);
      }
      v7 = -1073741790;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x1235ADu);
      }
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, a2 != 0, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v7;
      }
      v8 = 1193390;
      goto LABEL_13;
    }
  }
  if ( (*(_DWORD *)(v70 + 4) & 0x2000) != 0 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x1235B9u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v7;
    }
    v8 = 1193402;
    goto LABEL_13;
  }
  *(_DWORD *)(a1 + 264) = *(_DWORD *)(v70 + 100);
  v27 = *(_QWORD *)(v17 + 176);
  if ( NtfsAcquirePagingResourceExclusive(a1, v27, 1u) )
  {
    v28 = 0LL;
    v29 = (_QWORD *)(a1 + 40);
    while ( *v29 && *v29 != v27 )
    {
      v28 = (unsigned int)(v28 + 1);
      ++v29;
      if ( (unsigned int)v28 >= 2 )
      {
        goto LABEL_63;
      }
    }
    *(_QWORD *)(a1 + 8 * v28 + 40) = v27;
  }
LABEL_63:
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v17, 0);
  v30 = *(_DWORD *)(v17 + 496);
  if ( (v30 & 0x10000) != 0 )
  {
    v31 = -1073741202;
  }
  else
  {
    v31 = (v30 & 0x1000000) != 0 ? 0xC0000008 : 0;
  }
  v68 = v31;
  if ( v31 < 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v68, 0x1235D0u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v68, a2 != 0, (v68 & 0x80000000) == 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v68;
    }
    NtfsStatusTraceAndDebugInternal(0LL, v68, 0x1235D1u);
    return v68;
  }
  v33 = *(_QWORD *)(*(_QWORD *)(v17 + 176) + 328LL);
  if ( v33 && (*(_DWORD *)(v33 + 4) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v10) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190049, 0x1235DCu);
    }
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1072103351, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190049, 0x1235DDu);
      return 3222863945LL;
    }
    return 3222863945LL;
  }
  if ( v4 || *(__int16 *)(v17 + 444) >= 0 || (*(_DWORD *)(v17 + 192) & 0x80008) != 0 )
  {
    goto LABEL_173;
  }
  PoolWithTag = 0LL;
  v76 = 0LL;
  v36 = 0x100000LL;
  if ( (v34 & 0x40000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000001, 0x1235FAu);
    }
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741823, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x1235FBu);
    }
    return 3221225473LL;
  }
  v37 = *(_DWORD *)(v17 + 436);
  if ( v37 > 0x100000 )
  {
    v36 = v37;
  }
  LODWORD(v85) = v36;
  v38 = (__int64)(-v37 & (*(_QWORD *)(v17 + 32) + (int)(v37 - 1))) >> *(_BYTE *)(v9 + 488);
  v83 = v38;
  v75 = 0LL;
  while ( 1 )
  {
    v39 = 0LL;
    *(_QWORD *)v74 = 0LL;
    v75 = 0LL;
LABEL_91:
    if ( v39 < v38 )
    {
      break;
    }
    if ( !v75 )
    {
      goto LABEL_165;
    }
  }
  v86 = 1 << *(_BYTE *)(v17 + 446);
  v40 = 0;
  v77 = 0;
  v78 = v39;
  if ( _bittest16((const signed __int16 *)(v17 + 444), 0xEu) && !PoolWithTag )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v36, 'fFtN');
    v76 = PoolWithTag;
  }
  NtfsPreloadAllocationInternal(a1, v17, 0, 0LL, (*(__int64 *)(v17 + 24) >> *(_BYTE *)(v9 + 488)) - 1, 0LL);
  while ( 1 )
  {
    if ( *(__int64 *)v74 >= v38 )
    {
      goto LABEL_114;
    }
    v82 = (_DWORD *)(v17 + 436);
    if ( v40 + *(_DWORD *)(v17 + 436) > (unsigned int)v85 )
    {
      goto LABEL_114;
    }
    *(_QWORD *)v79 = 0LL;
    if ( PsIsThreadTerminating(KeGetCurrentThread()) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000004B, 0x12364Du);
      }
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741749, a2 != 0, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000004B, 0x12364Eu);
      }
      local_unwind_0((__int64)v73, (__int64)&loc_1C00E7414);
      return 3221225547LL;
    }
    if ( *(_BYTE *)(a2 + 68) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000120, 0x123657u);
      }
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741536, a2 != 0, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, 0x123658u);
      }
      local_unwind_0((__int64)v73, (__int64)&loc_1C00E7490);
      return 3221225760LL;
    }
    v17 = *(_QWORD *)v72;
    v41 = *(_QWORD *)v74;
    if ( NtfsLookupNtfsMcbEntryWithSyncFlag(
           *(_QWORD *)v72 + 384LL,
           *(__int64 *)v74,
           (LONGLONG *)v79,
           0LL,
           0LL,
           0LL,
           0LL,
           0LL) )
    {
      if ( *(_QWORD *)v79 != -1LL )
      {
        break;
      }
    }
    v45 = v78;
    if ( !v40 )
    {
      v45 = v41;
    }
    v78 = v45;
    v40 += *v82;
    v77 = v40;
LABEL_126:
    *(_QWORD *)v74 = v86 + v41;
    v9 = *(_QWORD *)v69;
    PoolWithTag = v76;
  }
  if ( !v40 )
  {
    goto LABEL_126;
  }
  v9 = *(_QWORD *)v69;
  PoolWithTag = v76;
LABEL_114:
  if ( !v40 )
  {
    v10 = v70;
    goto LABEL_163;
  }
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, v40);
  }
  NtfsWriteBytes(a1, v9, v17, (LARGE_INTEGER)(v78 << *(_BYTE *)(v9 + 488)), (char *)PoolWithTag, v40, 0);
  v75 += v40;
  NtfsCheckpointCurrentTransaction(a1);
  NtfsReleaseAllResources(a1);
  v42 = *(_QWORD *)(v17 + 176);
  if ( NtfsAcquirePagingResourceExclusive(a1, v42, 1u) )
  {
    v71 = 0;
    for ( i = 0; ; ++i )
    {
      v71 = i;
      if ( i >= 2 )
      {
        break;
      }
      v44 = *(_QWORD *)(a1 + 8LL * i + 40);
      if ( !v44 || v44 == v42 )
      {
        *(_QWORD *)(a1 + 8LL * i + 40) = v42;
        break;
      }
    }
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v17, 0);
  v46 = *(_DWORD *)(v17 + 496);
  if ( (v46 & 0x10000) != 0 )
  {
    v47 = -1073741202;
  }
  else
  {
    v47 = (v46 & 0x1000000) != 0 ? 0xC0000008 : 0;
  }
  v68 = v47;
  if ( v47 >= 0 )
  {
    v49 = *(_QWORD *)(*(_QWORD *)(v17 + 176) + 328LL);
    if ( v49 && (*(_DWORD *)(v49 + 4) & 1) != 0 || (v10 = v70, TxfIsCurrentHandleInTransaction(a1, v70)) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190049, 0x123696u);
      }
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1072103351, a2 != 0, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190049, 0x123697u);
      }
      local_unwind_0((__int64)v73, (__int64)&loc_1C00E77A9);
      return 3222863945LL;
    }
    if ( *(__int16 *)(v17 + 444) < 0 && (*(_DWORD *)(v17 + 192) & 0x80008) == 0 )
    {
      if ( (v50 & 0x40000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000001, 0x1236ADu);
        }
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741823, a2 != 0, 0);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x1236AEu);
        }
        local_unwind_0((__int64)v73, (__int64)&loc_1C00E7842);
        return 3221225473LL;
      }
      v38 = (__int64)(-*(_DWORD *)(v17 + 436) & (*(_QWORD *)(v17 + 32) + *(_DWORD *)(v17 + 436) - 1)) >> *(_BYTE *)(v9 + 488);
      v83 = v38;
LABEL_163:
      v36 = (unsigned int)v85;
      v39 = *(_QWORD *)v74;
      goto LABEL_91;
    }
LABEL_165:
    if ( PoolWithTag )
    {
      ExFreePoolWithTag(PoolWithTag, 0);
    }
    v51 = -*(_DWORD *)(v9 + 356) & (*(_QWORD *)(v17 + 32) + *(_DWORD *)(v9 + 356) - 1);
    if ( v51 < *(_QWORD *)(v17 + 24) )
    {
      NtfsDeleteAllocation(
        (_QWORD *)a1,
        v80,
        (_CC_FILE_SIZES *)v17,
        v51 >> *(_BYTE *)(v9 + 488),
        0x7FFFFFFFFFFFFFFFLL,
        1u,
        1);
    }
    if ( (*(_DWORD *)(v17 + 192) & 0x10) != 0 )
    {
      v52 = *(_QWORD *)(v17 + 176);
      v53 = *(_QWORD *)(v17 + 456);
      if ( *(_QWORD *)(v52 + 160) != v53 )
      {
        *(_QWORD *)(v52 + 160) = v53;
        *(_DWORD *)(*(_QWORD *)(v17 + 176) + 184LL) |= 0x40000000u;
      }
    }
    SetFlagInterlocked((unsigned int *)(v17 + 192), 1u);
    v4 = v84;
LABEL_173:
    v54 = *(_WORD *)(v17 + 444);
    v55 = v54 & 0x7FFF;
    v56 = v54 | 0x8000;
    if ( !v4 )
    {
      v56 = v55;
    }
    NtfsChangeAttributeCompression(a1, v17, v9, v10, v56);
    if ( !v4 && (*(_DWORD *)(v17 + 192) & 0x80008) == 0 && !*(_BYTE *)(v17 + 444) && *(_QWORD *)(v17 + 600) )
    {
      NtfsDeleteReservedBitmap(v17);
    }
    *(_DWORD *)(v17 + 440) = 0;
    *(_QWORD *)(a2 + 56) = 0LL;
    v7 = v68;
    if ( NtfsStatusDebugFlags
      && v68
      && v68 != 294
      && v68 - 298 > 1
      && v68 < 0xFFFFFFED
      && v68 != -1073741802
      && v68 + 2147483643 > 1
      && v68 != -1073741807
      && v68 != 259
      && v68 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v68, 0x123726u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v7, a2 != 0, (v7 & 0x80000000) == 0);
    return v7;
  }
  v48 = v68;
  if ( NtfsStatusDebugFlags && v68 + 2147483643 > 1 )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v68, 0x12368Eu);
  }
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v48, a2 != 0, 0);
  if ( NtfsStatusDebugFlags
    && v68 < 0xFFFFFFED
    && v68 != -1073741802
    && v68 + 2147483643 > 1
    && v68 != -1073741807
    && v68 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v68, 0x12368Fu);
  }
  local_unwind_0((__int64)v73, (__int64)&loc_1C00E7704);
  return v68;
}
