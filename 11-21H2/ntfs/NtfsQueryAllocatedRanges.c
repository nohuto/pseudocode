/*
 * XREFs of NtfsQueryAllocatedRanges @ 0x1C0153A78
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsMapUserBuffer @ 0x1C0009B6C (NtfsMapUserBuffer.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0011844 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C00570D4 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsFlushCacheOnNewStack @ 0x1C00CA2C8 (NtfsFlushCacheOnNewStack.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011D3B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsPreloadAllocationInternal @ 0x1C01432D8 (NtfsPreloadAllocationInternal.c)
 *     NtfsIsRangeAllocated @ 0x1C0154564 (NtfsIsRangeAllocated.c)
 *     NtfsCheckForReservedClusters @ 0x1C0154784 (NtfsCheckForReservedClusters.c)
 */

__int64 __fastcall NtfsQueryAllocatedRanges(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  __int64 v4; // r12
  __int64 v5; // r9
  __int64 v6; // rdi
  __int64 v7; // rbx
  BOOLEAN v8; // si
  __int64 v9; // rax
  _QWORD *v10; // rcx
  int v11; // ecx
  signed int v12; // eax
  unsigned int v13; // esi
  _QWORD *v14; // rbx
  _QWORD *v15; // rdi
  __int64 *v16; // r12
  __int64 v17; // r15
  __int64 v18; // r12
  __int64 v19; // rsi
  __int64 v20; // rax
  LONGLONG v21; // rax
  char v22; // cl
  __int64 v23; // r10
  LONGLONG v24; // r14
  __int64 v25; // r9
  __int64 v26; // r15
  LONGLONG v27; // r15
  __int64 v28; // r15
  __int64 v29; // rdx
  __int64 v30; // rax
  __int64 v31; // rsi
  int v32; // r9d
  int v33; // eax
  LONGLONG v34; // rbx
  __int64 v35; // rsi
  char v36; // cl
  int v37; // r9d
  __int64 v38; // rax
  __int64 v39; // rsi
  char IsRangeAllocated; // al
  __int64 v41; // rdx
  __int64 v42; // r8
  char v43; // al
  int v44; // eax
  __int64 v45; // rsi
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rsi
  __int64 v49; // rbx
  __int64 v50; // rcx
  __int64 v51; // r9
  unsigned int i; // ecx
  unsigned int v54; // r8d
  char v55; // [rsp+41h] [rbp-D7h]
  char v56; // [rsp+42h] [rbp-D6h]
  char v57; // [rsp+43h] [rbp-D5h]
  unsigned int v58; // [rsp+44h] [rbp-D4h]
  __int64 v59; // [rsp+48h] [rbp-D0h] BYREF
  __int64 v60; // [rsp+50h] [rbp-C8h]
  __int64 v61; // [rsp+58h] [rbp-C0h] BYREF
  __int64 v62; // [rsp+60h] [rbp-B8h] BYREF
  _QWORD *v63; // [rsp+68h] [rbp-B0h]
  _QWORD *v64; // [rsp+70h] [rbp-A8h]
  __int64 v65; // [rsp+78h] [rbp-A0h] BYREF
  __int64 v66; // [rsp+80h] [rbp-98h]
  unsigned int v67; // [rsp+88h] [rbp-90h]
  __int64 v68; // [rsp+90h] [rbp-88h]
  __int64 v69; // [rsp+98h] [rbp-80h]
  LONGLONG v70; // [rsp+A0h] [rbp-78h] BYREF
  __int64 v71; // [rsp+A8h] [rbp-70h]
  LONGLONG v72; // [rsp+B0h] [rbp-68h]
  __int64 v73; // [rsp+B8h] [rbp-60h]
  __int64 v74; // [rsp+C0h] [rbp-58h]
  __int64 v75; // [rsp+C8h] [rbp-50h]
  __int64 v76; // [rsp+D0h] [rbp-48h]
  __int64 v77; // [rsp+D8h] [rbp-40h]
  LONGLONG v79; // [rsp+130h] [rbp+18h] BYREF
  __int64 v80; // [rsp+138h] [rbp+20h] BYREF

  v2 = a2;
  v4 = *(_QWORD *)(a2 + 184);
  v55 = 0;
  v61 = 0LL;
  v59 = 0LL;
  v79 = 0LL;
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_DWORD *)(a1 + 12) |= 1u;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v4 + 48),
                       (__int64)&v61,
                       &v80,
                       (__int64)&v59,
                       (__int64)&v79,
                       0) != 2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x123344u);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v54 = 1192773;
    goto LABEL_127;
  }
  if ( v79 && (*(_DWORD *)(v79 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x123351u);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v54 = 1192786;
LABEL_127:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v54);
    return 3221225485LL;
  }
  v6 = *(_QWORD *)(v59 + 176);
  v7 = 0LL;
  v8 = 0;
  if ( *(_WORD *)v6 == 1794 )
  {
    v7 = *(_QWORD *)(v59 + 176);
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
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v7 + 96) + 10496LL), Executive, 0, 0, 0LL);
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
  v11 = *(_DWORD *)(v59 + 496);
  if ( (v11 & 0x10000) != 0 )
    v12 = -1073741202;
  else
    v12 = (v11 & 0x1000000) != 0 ? 0xC0000008 : 0;
  v58 = v12;
  if ( v12 < 0 )
  {
    if ( NtfsStatusDebugFlags && (unsigned int)(v12 + 2147483643) > 1 )
      NtfsStatusTraceAndDebugInternal(0LL, v12, 0x12336Bu);
  }
  else if ( *(_DWORD *)(v4 + 16) < 0x10u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x123376u);
    v58 = -1073741811;
  }
  else
  {
    v13 = *(_DWORD *)(v4 + 8);
    LODWORD(v80) = v13;
    v67 = v13;
    v14 = NtfsMapUserBuffer(v2, 16);
    v64 = v14;
    v15 = v14 - 2;
    v63 = v14 - 2;
    if ( *(_BYTE *)(v2 + 64) )
    {
      ProbeForRead(*(volatile void **)(v4 + 32), *(unsigned int *)(v4 + 16), 4u);
      ProbeForWrite(v14, v13, 4u);
      v16 = *(__int64 **)(v4 + 32);
      goto LABEL_17;
    }
    v16 = *(__int64 **)(v4 + 32);
    if ( v16 != (__int64 *)(((unsigned __int64)v16 + 3) & 0xFFFFFFFFFFFFFFFCuLL)
      || v14 != (_QWORD *)(((unsigned __int64)v14 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 0x12339Cu);
      v58 = -1073741592;
      goto LABEL_77;
    }
LABEL_17:
    v17 = *v16;
    v69 = v17;
    v76 = v17;
    v18 = v16[1];
    v74 = v18;
    if ( v18 < 0 || v17 < 0 || v18 > 0x7FFFFFFFFFFFFFFFLL - v17 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x1233B3u);
      v58 = -1073741811;
LABEL_77:
      LODWORD(v15) = (_DWORD)v63;
      LODWORD(v14) = (_DWORD)v64;
      goto LABEL_96;
    }
    if ( !v18 )
      goto LABEL_96;
    v19 = v59;
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v59, 0);
    v55 = 1;
    FsRtlAcquireHeaderMutex(v19 + 112, v19 + 152);
    v20 = *(_QWORD *)(v19 + 32);
    if ( v17 >= v20 )
    {
      FsRtlReleaseHeaderMutex(v19 + 112, v19 + 152);
      v2 = a2;
      goto LABEL_96;
    }
    v21 = v20 - v17;
    v79 = v18;
    if ( v21 < v18 )
    {
      v18 = v21;
      v74 = v21;
      v79 = v21;
    }
    FsRtlReleaseHeaderMutex(v19 + 112, v19 + 152);
    if ( *(__int16 *)(v59 + 444) < 0 && (*(_DWORD *)(v59 + 192) & 8) == 0 )
    {
      v73 = -1LL;
      v22 = *(_BYTE *)(v61 + 488);
      v68 = v17 >> v22;
      v23 = -*(_DWORD *)(v61 + 4796);
      v24 = v23 & (v17 >> v22);
      v68 = v24;
      v25 = *(unsigned int *)(v61 + 4792);
      v26 = v79 + v17;
      if ( v26 >= (__int64)(0x8000000000000000uLL - v25) )
      {
        v60 = v26 >> v22;
        v27 = ((__int64)((*(_DWORD *)(v61 + 480) & (unsigned int)(v18 + v69)) + (_DWORD)v25 - 1) >> v22) + (v26 >> v22);
      }
      else
      {
        v27 = (v79 + v69 + v25 - 1) >> v22;
      }
      v28 = (v23 & v27) - v24;
      v60 = v28;
      v29 = 0x80000000LL >> v22;
      v77 = 0x80000000LL >> v22;
LABEL_29:
      v75 = v29;
      v30 = v29;
      if ( v29 > v28 )
        v30 = v28;
      v66 = v30;
      v75 = v30;
      v28 -= v30;
      v60 = v28;
      v79 = v24 + v30 - 1;
      v31 = v59;
      NtfsPreloadAllocationInternal(a1, v59, 0, v24, v79, 0LL);
      if ( (*(_BYTE *)(v31 + 4) & 0x20) != 0 && (*(_DWORD *)(v31 + 192) & 0x40000) != 0 )
      {
        v65 = 0LL;
        v33 = v66;
        v71 = v66;
        v70 = 0LL;
        v34 = v24;
        v72 = v24;
        v57 = 0;
        while ( 1 )
        {
          LOBYTE(v32) = 1;
          v35 = v59;
          if ( (unsigned __int8)NtfsIsRangeAllocated(v59, v34, (int)v34 + v33, v32, (__int64)&v65) )
          {
            v36 = v57;
          }
          else
          {
            if ( !*(_QWORD *)(v35 + 272) )
              NtfsCreateInternalAttributeStream(a1, v35, 0, 0, 0LL, 0LL);
            v48 = v59;
            NtfsReleaseFcbEx(a1, *(_QWORD *)(v59 + 176), 0);
            v70 = v34 << *(_BYTE *)(v61 + 488);
            NtfsFlushCacheOnNewStack(
              *(_QWORD *)(v48 + 280) + 16LL,
              (__int64)&v70,
              v65 << *(_BYTE *)(v61 + 488),
              (unsigned int *)(a2 + 48));
            NtfsAcquireExclusiveScbEx((_QWORD *)a1, v48, 0);
            v55 = 1;
            NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
            v36 = 1;
            v57 = 1;
            v34 = v72;
          }
          if ( v71 <= v65 )
            break;
          v33 = v71 - v65;
          v71 -= v65;
          v34 += v65;
          v72 = v34;
        }
        if ( v36 )
          NtfsPreloadAllocationInternal(a1, v59, 0, v24, v79, 0LL);
        v14 = v64;
      }
      LOBYTE(v79) = MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v59 + 280) + 16LL), 0LL) == 0;
      LODWORD(v38) = v66;
      while ( 1 )
      {
        v62 = 0LL;
        LOBYTE(v37) = 1;
        v39 = v59;
        IsRangeAllocated = NtfsIsRangeAllocated(v59, v24, (int)v38 + (int)v24, v37, (__int64)&v62);
        v56 = IsRangeAllocated;
        if ( !(_BYTE)v79 && (*(_BYTE *)(v39 + 4) & 0x20) != 0 )
          break;
        if ( IsRangeAllocated || !(unsigned __int8)NtfsCheckForReservedClusters(v59, v24, &v62) )
          break;
        v42 = v61;
        v47 = *(unsigned int *)(v61 + 4796);
        v41 = v62;
        if ( v62 >= v47 )
          goto LABEL_44;
        v43 = 1;
        v41 = (unsigned int)v47;
        v62 = *(unsigned int *)(v61 + 4796);
LABEL_45:
        if ( v43 )
        {
          if ( v73 == v24 )
          {
            v15[1] += v41 << *(_BYTE *)(v42 + 488);
          }
          else
          {
            v44 = v80;
            if ( (unsigned int)v80 < 0x10 )
            {
              if ( v15 + 2 == v14 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x1234CEu);
                v58 = -1073741789;
              }
              else
              {
                v58 = -2147483643;
              }
              v60 = 0LL;
              v46 = v76;
              v18 = v74;
              v15 = v63;
              v14 = v64;
              goto LABEL_54;
            }
            LODWORD(v80) = v80 - 16;
            v67 = v44 - 16;
            v15 += 2;
            v63 = v15;
            *v15 = v24 << *(_BYTE *)(v42 + 488);
            v15[1] = v41 << *(_BYTE *)(v42 + 488);
          }
          v24 += v41;
          v68 = v24;
          v73 = v24;
        }
        else
        {
          v24 += v41;
          v68 = v24;
        }
        v45 = v59;
        FsRtlAcquireHeaderMutex(v59 + 112, v59 + 152);
        if ( v24 << *(_BYTE *)(v61 + 488) >= *(_QWORD *)(v45 + 32) )
        {
          FsRtlReleaseHeaderMutex(v45 + 112, v45 + 152);
          v28 = 0LL;
          v60 = 0LL;
LABEL_52:
          v29 = v77;
          if ( v28 )
            goto LABEL_29;
          v46 = v69;
LABEL_54:
          if ( v15 != v14 - 2 )
          {
            if ( *v14 < v46 )
            {
              v14[1] += *v14 - v46;
              *v14 = v46;
            }
            if ( *v15 + v15[1] > v18 + v46 )
              v15[1] = v46 + v18 - *v15;
          }
LABEL_59:
          v2 = a2;
          goto LABEL_96;
        }
        FsRtlReleaseHeaderMutex(v45 + 112, v45 + 152);
        v38 = v66 - v62;
        v66 = v38;
        v75 = v38;
        if ( v38 <= 0 )
          goto LABEL_52;
      }
      v41 = v62;
      v42 = v61;
LABEL_44:
      v43 = v56;
      goto LABEL_45;
    }
    if ( (unsigned int)v80 < 0x10 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x1233E1u);
      v58 = -1073741789;
      LODWORD(v15) = (_DWORD)v63;
      LODWORD(v14) = (_DWORD)v64;
      goto LABEL_59;
    }
    LODWORD(v15) = (_DWORD)v14;
    v63 = v14;
    *v14 = v17;
    v14[1] = v18;
    v2 = a2;
    *(_QWORD *)(a2 + 56) = 16LL;
LABEL_96:
    *(_QWORD *)(v2 + 56) = (unsigned int)((_DWORD)v15 - (_DWORD)v14 + 16);
  }
  v49 = v59;
  v50 = *(_QWORD *)(v59 + 176);
  if ( *(_WORD *)v50 != 1794 )
    v50 = *(_QWORD *)(v50 + 176);
  ExReleaseResourceLite(*(PERESOURCE *)(v50 + 112));
  if ( a1 )
  {
    for ( i = 0; i < 2; ++i )
    {
      if ( *(_QWORD *)(a1 + 8LL * i + 40) == *(_QWORD *)(v49 + 176) )
        *(_QWORD *)(a1 + 8LL * i + 40) = 0LL;
    }
  }
  if ( v55 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v49 + 176), 0);
  if ( NtfsStatusDebugFlags && v58 && v58 != 294 && v58 - 298 > 1 && v58 + 2147483643 > 1 && v58 != 259 )
    NtfsStatusTraceAndDebugInternal(a1, v58, 0x123549u);
  LOBYTE(v51) = v2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, v2, v58, v51, (v58 & 0x80000000) == 0);
  return v58;
}
