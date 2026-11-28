/*
 * XREFs of NtfsQueryAllocatedRanges @ 0x1C01645F0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0004F68 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsMapUserBuffer @ 0x1C000E274 (NtfsMapUserBuffer.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C0059410 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00D6AE4 (NtfsCreateInternalAttributeStream.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6998 (NtfsPreloadAllocationInternal.c)
 *     NtfsIsRangeAllocated @ 0x1C0165108 (NtfsIsRangeAllocated.c)
 *     NtfsCheckForReservedClusters @ 0x1C0165328 (NtfsCheckForReservedClusters.c)
 *     NtfsFlushCacheOnNewStack @ 0x1C020B3E4 (NtfsFlushCacheOnNewStack.c)
 */

__int64 __fastcall NtfsQueryAllocatedRanges(__int64 a1, __int64 a2)
{
  __int64 v2; // r15
  __int64 v4; // r14
  __int64 v5; // r9
  __int64 v6; // rdi
  __int64 v7; // rbx
  BOOLEAN v8; // si
  __int64 v9; // rax
  _QWORD *v10; // rcx
  int v11; // ecx
  signed int v12; // eax
  SIZE_T v13; // rsi
  _QWORD *v14; // rbx
  _QWORD *v15; // rdi
  volatile void *v16; // rcx
  __int64 *v17; // rax
  __int64 v18; // r14
  __int64 v19; // r12
  __int64 v20; // r15
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // rcx
  char v24; // r8
  __int64 v25; // r10
  LONGLONG v26; // rsi
  __int64 v27; // r9
  __int64 v28; // r14
  __int64 v29; // r14
  __int64 v30; // r14
  __int64 v31; // rdx
  __int64 v32; // rax
  __int64 v33; // r15
  int v34; // r9d
  int v35; // r9d
  __int64 v36; // rax
  __int64 v37; // r15
  char IsRangeAllocated; // al
  __int64 v39; // rdx
  __int64 v40; // r8
  char v41; // al
  int v42; // eax
  __int64 v43; // rax
  __int64 v44; // r15
  __int64 v45; // rdx
  int v46; // eax
  LONGLONG v47; // rbx
  __int64 v48; // r15
  char v49; // cl
  __int64 v50; // rcx
  __int64 v51; // r15
  __int64 v52; // rbx
  __int64 v53; // rcx
  __int64 v54; // r9
  unsigned int i; // ecx
  unsigned int v57; // r8d
  char v58; // [rsp+41h] [rbp-E7h]
  char v59; // [rsp+42h] [rbp-E6h]
  char v60; // [rsp+43h] [rbp-E5h]
  unsigned int v61; // [rsp+44h] [rbp-E4h]
  __int64 v62; // [rsp+48h] [rbp-E0h] BYREF
  __int64 v63; // [rsp+50h] [rbp-D8h]
  __int64 v64; // [rsp+58h] [rbp-D0h] BYREF
  __int64 v65; // [rsp+60h] [rbp-C8h] BYREF
  _QWORD *v66; // [rsp+68h] [rbp-C0h]
  _QWORD *v67; // [rsp+70h] [rbp-B8h]
  __int64 v68; // [rsp+78h] [rbp-B0h] BYREF
  __int64 v69; // [rsp+80h] [rbp-A8h]
  int v70; // [rsp+88h] [rbp-A0h]
  __int64 v71; // [rsp+90h] [rbp-98h]
  __int64 v72; // [rsp+98h] [rbp-90h]
  LONGLONG v73; // [rsp+A0h] [rbp-88h] BYREF
  __int64 v74; // [rsp+A8h] [rbp-80h]
  LONGLONG v75; // [rsp+B0h] [rbp-78h]
  __int64 v76; // [rsp+B8h] [rbp-70h]
  __int64 v77; // [rsp+C0h] [rbp-68h]
  __int64 v78; // [rsp+C8h] [rbp-60h]
  __int64 v79; // [rsp+D0h] [rbp-58h]
  __int64 v80; // [rsp+D8h] [rbp-50h]
  __int64 v81; // [rsp+E0h] [rbp-48h]
  __int64 v82; // [rsp+E8h] [rbp-40h]
  LONGLONG v84; // [rsp+140h] [rbp+18h] BYREF
  __int64 v85; // [rsp+148h] [rbp+20h] BYREF

  v2 = a2;
  v4 = *(_QWORD *)(a2 + 184);
  v58 = 0;
  v64 = 0LL;
  v62 = 0LL;
  v84 = 0LL;
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_DWORD *)(a1 + 12) |= 1u;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v4 + 48),
                       (__int64)&v64,
                       &v85,
                       (__int64)&v62,
                       (__int64)&v84,
                       0) != 2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1232EFu);
    LOBYTE(v5) = v2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v57 = 1192688;
    goto LABEL_131;
  }
  if ( v84 && (*(_DWORD *)(v84 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1232FCu);
    LOBYTE(v5) = v2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v57 = 1192701;
LABEL_131:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v57);
    return 3221225485LL;
  }
  v6 = *(_QWORD *)(v62 + 176);
  v7 = 0LL;
  v8 = 0;
  if ( *(_WORD *)v6 == 1794 )
  {
    v7 = *(_QWORD *)(v62 + 176);
  }
  else if ( *(_QWORD *)(v6 + 16) )
  {
    v7 = *(_QWORD *)(v6 + 176);
  }
  while ( 1 )
  {
    if ( (*(_DWORD *)(v7 + 16) & 0x200) != 0
      && (*(_DWORD *)(a1 + 16) & 0x40000000) == 0
      && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v7 + 96) + 2160LL)) )
    {
      if ( v8 )
        ExReleaseResourceLite(*(PERESOURCE *)(v7 + 112));
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v7 + 96) + 10752LL), Executive, 0, 0, 0LL);
      goto LABEL_112;
    }
    if ( v8 )
      break;
LABEL_112:
    v8 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v7 + 112), 1u);
    if ( !v8 )
      goto LABEL_11;
  }
  v9 = 0LL;
  v10 = (_QWORD *)(a1 + 40);
  while ( *v10 && *v10 != v6 )
  {
    v9 = (unsigned int)(v9 + 1);
    ++v10;
    if ( (unsigned int)v9 >= 2 )
      goto LABEL_11;
  }
  *(_QWORD *)(a1 + 8 * v9 + 40) = v6;
LABEL_11:
  v11 = *(_DWORD *)(v62 + 496);
  if ( (v11 & 0x10000) != 0 )
    v12 = -1073741202;
  else
    v12 = (v11 & 0x1000000) != 0 ? 0xC0000008 : 0;
  v61 = v12;
  if ( v12 < 0 )
  {
    if ( NtfsStatusDebugFlags && (unsigned int)(v12 + 2147483643) > 1 )
      NtfsStatusTraceAndDebugInternal(0LL, v12, 0x123316u);
    goto LABEL_104;
  }
  if ( *(_DWORD *)(v4 + 16) < 0x10u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x123321u);
    v61 = -1073741811;
    goto LABEL_104;
  }
  v13 = *(unsigned int *)(v4 + 8);
  LODWORD(v85) = v13;
  v70 = v13;
  v14 = NtfsMapUserBuffer(v2, 16);
  v67 = v14;
  v15 = v14 - 2;
  v66 = v14 - 2;
  v16 = *(volatile void **)(v4 + 32);
  if ( *(_BYTE *)(v2 + 64) )
  {
    ProbeForRead(v16, *(unsigned int *)(v4 + 16), 4u);
    ProbeForWrite(v14, v13, 4u);
    goto LABEL_18;
  }
  if ( v16 != (volatile void *)(((unsigned __int64)v16 + 3) & 0xFFFFFFFFFFFFFFFCuLL)
    || v14 != (_QWORD *)(((unsigned __int64)v14 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 0x123347u);
    v61 = -1073741592;
    goto LABEL_93;
  }
LABEL_18:
  v17 = *(__int64 **)(v4 + 32);
  v18 = *v17;
  v72 = v18;
  v79 = v18;
  v19 = v17[1];
  v77 = v19;
  if ( v19 < 0 || v18 < 0 || v19 > 0x7FFFFFFFFFFFFFFFLL - v18 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x12335Eu);
    v61 = -1073741811;
LABEL_93:
    LODWORD(v15) = (_DWORD)v66;
    LODWORD(v14) = (_DWORD)v67;
    goto LABEL_96;
  }
  if ( !v19 )
    goto LABEL_96;
  v20 = v62;
  NtfsAcquireExclusiveScbEx(a1, v62, 0);
  v58 = 1;
  FsRtlAcquireHeaderMutex(v20 + 112, v20 + 152);
  v21 = *(_QWORD *)(v20 + 32);
  v22 = v20 + 152;
  v23 = v20 + 112;
  if ( v18 >= v21 )
  {
    FsRtlReleaseHeaderMutex(v23, v22);
    goto LABEL_73;
  }
  if ( v21 - v18 < v19 )
    v19 = v21 - v18;
  v77 = v19;
  FsRtlReleaseHeaderMutex(v23, v22);
  if ( *(__int16 *)(v20 + 444) >= 0 || (*(_DWORD *)(v20 + 192) & 8) != 0 )
  {
    if ( (unsigned int)v85 >= 0x10 )
    {
      LODWORD(v15) = (_DWORD)v14;
      v66 = v14;
      *v14 = v18;
      v14[1] = v19;
      v2 = a2;
      *(_QWORD *)(a2 + 56) = 16LL;
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x12338Cu);
      v61 = -1073741789;
      LODWORD(v15) = (_DWORD)v66;
      LODWORD(v14) = (_DWORD)v67;
LABEL_53:
      v2 = a2;
    }
    goto LABEL_96;
  }
  v76 = -1LL;
  v24 = *(_BYTE *)(v64 + 488);
  v71 = v18 >> v24;
  v25 = -*(_DWORD *)(v64 + 4812);
  v26 = v25 & (v18 >> v24);
  v71 = v26;
  v27 = *(unsigned int *)(v64 + 4808);
  v28 = v19 + v18;
  if ( v28 >= (__int64)(0x8000000000000000uLL - v27) )
  {
    v63 = v28 >> v24;
    v29 = ((__int64)((*(_DWORD *)(v64 + 480) & (unsigned int)(v19 + v72)) + (_DWORD)v27 - 1) >> v24) + (v28 >> v24);
  }
  else
  {
    v29 = (v27 + v19 + v72 - 1) >> v24;
  }
  v30 = (v25 & v29) - v26;
  v63 = v30;
  v31 = 0x80000000LL >> v24;
  v82 = 0x80000000LL >> v24;
  while ( 2 )
  {
    v78 = v31;
    v32 = v31;
    if ( v31 > v30 )
      v32 = v30;
    v69 = v32;
    v78 = v32;
    v30 -= v32;
    v63 = v30;
    v84 = v26 + v32 - 1;
    v33 = v62;
    NtfsPreloadAllocationInternal(a1, v62, 0, v26, v84, 0LL);
    if ( (*(_BYTE *)(v33 + 4) & 0x20) != 0 && (*(_DWORD *)(v33 + 192) & 0x40000) != 0 )
    {
      v68 = 0LL;
      v46 = v69;
      v74 = v69;
      v73 = 0LL;
      v47 = v26;
      v75 = v26;
      v60 = 0;
      while ( 1 )
      {
        LOBYTE(v34) = 1;
        v48 = v62;
        if ( (unsigned __int8)NtfsIsRangeAllocated(v62, v47, (int)v47 + v46, v34, (__int64)&v68) )
        {
          v49 = v60;
        }
        else
        {
          if ( !*(_QWORD *)(v48 + 272) )
            NtfsCreateInternalAttributeStream(a1, v48, 0, 0, 0LL, 0LL);
          v51 = v62;
          NtfsReleaseFcbEx(a1, *(_QWORD *)(v62 + 176), 0);
          v73 = v47 << *(_BYTE *)(v64 + 488);
          NtfsFlushCacheOnNewStack(*(_QWORD *)(v51 + 280) + 16LL, &v73, v68 << *(_BYTE *)(v64 + 488), a2 + 48);
          NtfsAcquireExclusiveScbEx(a1, v51, 0);
          v58 = 1;
          NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
          v49 = 1;
          v60 = 1;
          v47 = v75;
        }
        if ( v74 <= v68 )
          break;
        v46 = v74 - v68;
        v74 -= v68;
        v47 += v68;
        v75 = v47;
      }
      if ( v49 )
        NtfsPreloadAllocationInternal(a1, v62, 0, v26, v84, 0LL);
      v14 = v67;
    }
    LOBYTE(v84) = MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v62 + 280) + 16LL), 0LL) == 0;
    LODWORD(v36) = v69;
    while ( 2 )
    {
      v65 = 0LL;
      LOBYTE(v35) = 1;
      v37 = v62;
      IsRangeAllocated = NtfsIsRangeAllocated(v62, v26, (int)v36 + (int)v26, v35, (__int64)&v65);
      v59 = IsRangeAllocated;
      if ( !(_BYTE)v84 && (*(_BYTE *)(v37 + 4) & 0x20) != 0
        || IsRangeAllocated
        || !(unsigned __int8)NtfsCheckForReservedClusters(v62, v26, &v65) )
      {
        v39 = v65;
        v40 = v64;
LABEL_38:
        v41 = v59;
        goto LABEL_39;
      }
      v40 = v64;
      v50 = *(unsigned int *)(v64 + 4812);
      v39 = v65;
      if ( v65 >= v50 )
        goto LABEL_38;
      v41 = 1;
      v39 = (unsigned int)v50;
      v65 = *(unsigned int *)(v64 + 4812);
LABEL_39:
      if ( v41 )
      {
        if ( v76 == v26 )
        {
          v43 = v15[1] + (v39 << *(_BYTE *)(v40 + 488));
        }
        else
        {
          v42 = v85;
          if ( (unsigned int)v85 < 0x10 )
          {
            if ( v15 + 2 == v14 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x123479u);
              v61 = -1073741789;
            }
            else
            {
              v61 = -2147483643;
            }
            v63 = 0LL;
            v45 = v79;
            v19 = v77;
            v15 = v66;
            v14 = v67;
            goto LABEL_48;
          }
          LODWORD(v85) = v85 - 16;
          v70 = v42 - 16;
          v15 += 2;
          v66 = v15;
          *v15 = v26 << *(_BYTE *)(v40 + 488);
          v43 = v39 << *(_BYTE *)(v40 + 488);
        }
        v15[1] = v43;
        v26 += v39;
        v71 = v26;
        v76 = v26;
      }
      else
      {
        v26 += v39;
        v71 = v26;
      }
      v44 = v62;
      v80 = v62 + 152;
      v81 = v62 + 112;
      FsRtlAcquireHeaderMutex(v62 + 112, v62 + 152);
      if ( v26 << *(_BYTE *)(v64 + 488) < *(_QWORD *)(v44 + 32) )
      {
        FsRtlReleaseHeaderMutex(v44 + 112, v44 + 152);
        v36 = v69 - v65;
        v69 = v36;
        v78 = v36;
        if ( v36 <= 0 )
          goto LABEL_46;
        continue;
      }
      break;
    }
    FsRtlReleaseHeaderMutex(v81, v80);
    v30 = 0LL;
    v63 = 0LL;
LABEL_46:
    v31 = v82;
    if ( v30 )
      continue;
    break;
  }
  v45 = v72;
LABEL_48:
  if ( v15 != v14 - 2 )
  {
    if ( *v14 < v45 )
    {
      v14[1] += *v14 - v45;
      *v14 = v45;
    }
    if ( *v15 + v15[1] > v19 + v45 )
      v15[1] = v45 + v19 - *v15;
    goto LABEL_53;
  }
LABEL_73:
  v2 = a2;
LABEL_96:
  *(_QWORD *)(v2 + 56) = (unsigned int)((_DWORD)v15 - (_DWORD)v14 + 16);
LABEL_104:
  v52 = v62;
  v53 = *(_QWORD *)(v62 + 176);
  if ( *(_WORD *)v53 != 1794 )
    v53 = *(_QWORD *)(v53 + 176);
  ExReleaseResourceLite(*(PERESOURCE *)(v53 + 112));
  if ( a1 )
  {
    for ( i = 0; i < 2; ++i )
    {
      if ( *(_QWORD *)(a1 + 8LL * i + 40) == *(_QWORD *)(v52 + 176) )
        *(_QWORD *)(a1 + 8LL * i + 40) = 0LL;
    }
  }
  if ( v58 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v52 + 176), 0);
  if ( NtfsStatusDebugFlags && v61 && v61 != 294 && v61 - 298 > 1 && v61 + 2147483643 > 1 && v61 != 259 )
    NtfsStatusTraceAndDebugInternal(a1, v61, 0x1234F4u);
  LOBYTE(v54) = v2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, v61, v54, (v61 & 0x80000000) == 0);
  return v61;
}
