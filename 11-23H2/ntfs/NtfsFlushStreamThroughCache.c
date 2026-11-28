/*
 * XREFs of NtfsFlushStreamThroughCache @ 0x1C000C960
 * Callers:
 *     NtfsSetCompression @ 0x1C0143694 (NtfsSetCompression.c)
 * Callees:
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0004F68 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsFreeReservedClusters @ 0x1C000520C (NtfsFreeReservedClusters.c)
 *     NtfsReserveClusters @ 0x1C0006050 (NtfsReserveClusters.c)
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000C500 (NtfsPurgeFileRecordCache.c)
 *     NtfsLockFsRtlHeader @ 0x1C000C91C (NtfsLockFsRtlHeader.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C0028B0C (NtfsUnlockFsRtlHeader.c)
 *     NtfsAllocateDiskFullContext @ 0x1C0048A24 (NtfsAllocateDiskFullContext.c)
 *     NtfsFlushUserStream @ 0x1C00D4D20 (NtfsFlushUserStream.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00D6AE4 (NtfsCreateInternalAttributeStream.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00D7290 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsGetAttributeListSize @ 0x1C00E6708 (NtfsGetAttributeListSize.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6998 (NtfsPreloadAllocationInternal.c)
 *     NtfsIsRangeAllocated @ 0x1C01650F8 (NtfsIsRangeAllocated.c)
 *     NtfsCheckForReservedClusters @ 0x1C0165318 (NtfsCheckForReservedClusters.c)
 */

__int64 __fastcall NtfsFlushStreamThroughCache(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        LARGE_INTEGER *a4,
        __int64 a5,
        __int64 a6,
        _BYTE *a7)
{
  __int64 v8; // rbx
  _FILE_OBJECT *v10; // rcx
  __int64 *v11; // r13
  __int64 v12; // rsi
  _BYTE *v13; // r15
  __int64 v14; // r8
  int v15; // eax
  unsigned int v16; // r12d
  int v17; // eax
  __int64 v18; // r12
  __int64 QuadPart; // rdx
  __int64 v20; // rsi
  bool v21; // cc
  char v23; // cl
  __int64 v24; // r15
  __int64 v25; // r13
  int v26; // r9d
  char IsRangeAllocated; // al
  __int64 v28; // r8
  LONGLONG v29; // rcx
  signed __int64 v30; // r9
  int v31; // edx
  signed __int64 v32; // rcx
  signed __int64 v33; // r10
  unsigned __int64 v34; // rcx
  signed __int64 v35; // rcx
  signed __int64 v36; // rdx
  int v37; // r8d
  signed __int64 v38; // rcx
  signed __int64 v39; // r9
  __int64 v40; // rax
  __int64 v41; // rax
  __int64 v42; // rcx
  __int64 v43; // [rsp+30h] [rbp-78h] BYREF
  PMDL MdlChain; // [rsp+38h] [rbp-70h] BYREF
  PMDL v45; // [rsp+40h] [rbp-68h] BYREF
  __int64 v46; // [rsp+48h] [rbp-60h]
  __int64 *v47; // [rsp+50h] [rbp-58h]
  _FILE_OBJECT *v48; // [rsp+58h] [rbp-50h]
  _OWORD v49[4]; // [rsp+60h] [rbp-48h] BYREF

  v8 = a3;
  MdlChain = 0LL;
  v45 = 0LL;
  v49[0] = 0LL;
  v10 = *(_FILE_OBJECT **)(*(_QWORD *)(a2 + 184) + 48LL);
  v48 = v10;
  v11 = (__int64 *)(a3 + 176);
  v47 = (__int64 *)(a3 + 176);
  v12 = *(_QWORD *)(*(_QWORD *)(a3 + 176) + 96LL);
  v46 = v12;
  v13 = a7;
  while ( 1 )
  {
    CcCanIWrite(v10, 0x40000u, 1u, 0);
    NtfsPurgeFileRecordCache(a1);
    LOBYTE(v14) = 1;
    NtfsAcquirePagingResourceExclusive(a1, v8, v14);
    *v13 = 1;
    NtfsLockFsRtlHeader(a1, v8);
    v15 = *(_DWORD *)(v8 + 496);
    if ( (v15 & 0x10000) != 0 )
    {
      v16 = -1073741202;
      goto LABEL_37;
    }
    if ( (v15 & 0x1000000) != 0 )
      break;
    v16 = 0;
    if ( (v15 & 0x40) != 0 || !*(_WORD *)(*v11 + 188) )
    {
      v16 = -1073741533;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 1185700LL);
      return v16;
    }
    v17 = *(_DWORD *)(v8 + 192);
    if ( (v17 & 8) != 0
      || (v17 & 0x80000) != 0 && (dword_1C00A81B8 & 0x200) == 0 && NtfsGetAttributeListSize(a1) > qword_1C00A8598 )
    {
      return v16;
    }
    if ( *(_DWORD *)(v8 + 436) )
      a4->QuadPart &= -*(_DWORD *)(v12 + 4808);
    if ( !*(_QWORD *)(v8 + 272) )
      NtfsCreateInternalAttributeStream(a1, v8, 0, 0, 0LL, 0LL);
    v18 = v46;
    do
    {
      QuadPart = a4->QuadPart;
      v20 = *(_QWORD *)(v8 + 32) - a4->QuadPart;
      v21 = v20 <= 0;
      if ( v20 <= 0 )
        break;
      if ( v20 + (QuadPart & 0x3FFFF) > 0x40000 )
        v20 = 0x40000 - ((unsigned int)QuadPart & 0x3FFFF);
      if ( *(__int16 *)(v8 + 444) >= 0 )
        goto LABEL_19;
      v43 = 0LL;
      v23 = *(_BYTE *)(v18 + 488);
      v24 = QuadPart >> v23;
      v25 = (v20 + QuadPart + *(unsigned int *)(v18 + 480)) >> v23;
      NtfsAcquireExclusiveScbEx(a1, v8, 0LL);
      NtfsPreloadAllocationInternal(a1, v8, 0, v24, v25 - 1, 0LL);
      while ( 1 )
      {
        LOBYTE(v26) = 1;
        IsRangeAllocated = NtfsIsRangeAllocated(v8, v24, v25, v26, (__int64)&v43);
        v28 = (unsigned int)((_DWORD)v43 << *(_DWORD *)(v18 + 488));
        if ( IsRangeAllocated )
          break;
        v29 = a4->QuadPart;
        v30 = *(_QWORD *)(v8 + 40);
        if ( a4->QuadPart + (unsigned int)((_DWORD)v43 << *(_DWORD *)(v18 + 488)) > v30 && v29 <= v30 )
        {
          if ( (*(_DWORD *)(v8 + 192) & 0x200) != 0 )
          {
            v29 = a4->QuadPart;
            v30 = *(_QWORD *)(v8 + 40);
          }
          v31 = *(_DWORD *)(v8 + 192);
          if ( (v31 & 0x20000) != 0 )
          {
            v32 = v28 + v29;
            v33 = *(_QWORD *)(v8 + 448);
            if ( v33 < v32 )
              goto LABEL_55;
            if ( v30 <= v32 )
              goto LABEL_57;
            if ( !*(_QWORD *)(*(_QWORD *)(v8 + 280) + 16LL) || v32 == 0x7FFFFFFFFFFFFFFFLL )
            {
LABEL_55:
              v34 = v28 + a4->QuadPart;
LABEL_56:
              *(_QWORD *)(v8 + 448) = v34;
            }
            else if ( (__int64)((v32 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v33 )
            {
              v34 = (v28 + a4->QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
              goto LABEL_56;
            }
          }
LABEL_57:
          v35 = v28 + a4->QuadPart;
          *(_QWORD *)(v8 + 40) = v35;
          v36 = *(_QWORD *)(v8 + 32);
          if ( v35 <= v36 )
            goto LABEL_69;
          if ( (*(_DWORD *)(v8 + 192) & 0x200) != 0 )
            v36 = *(_QWORD *)(v8 + 32);
          v37 = *(_DWORD *)(v8 + 192);
          v38 = v36;
          if ( (v37 & 0x20000) != 0 )
          {
            v39 = *(_QWORD *)(v8 + 448);
            if ( v39 < v36 )
              goto LABEL_67;
            if ( *(_QWORD *)(v8 + 40) > v36 )
            {
              if ( *(_QWORD *)(*(_QWORD *)(v8 + 280) + 16LL) && v36 != 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (__int64)((v36 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v39 )
                {
                  v38 = *(_QWORD *)(v8 + 32);
                  *(_QWORD *)(v8 + 448) = (v38 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                }
                goto LABEL_68;
              }
LABEL_67:
              v38 = *(_QWORD *)(v8 + 32);
              *(_QWORD *)(v8 + 448) = v38;
            }
          }
LABEL_68:
          *(_QWORD *)(v8 + 40) = v38;
        }
LABEL_69:
        if ( v25 - v24 <= v43 )
        {
          v20 = 0LL;
          a4->QuadPart += (v25 - v24) << *(_BYTE *)(v18 + 488);
          goto LABEL_80;
        }
        if ( (unsigned __int8)NtfsCheckForReservedClusters(v8, v24, &v43) && v43 < *(unsigned int *)(v18 + 4812) )
        {
          v40 = *(unsigned int *)(v18 + 4808);
          if ( v20 > v40 )
            v20 = (unsigned int)v40;
          goto LABEL_80;
        }
        v24 += v43;
        v41 = (unsigned int)((_DWORD)v43 << *(_DWORD *)(v18 + 488));
        a4->QuadPart += v41;
        v20 -= v41;
        if ( !v20 )
          goto LABEL_80;
      }
      if ( v20 <= v28 )
        v28 = v20;
      v20 = v28;
LABEL_80:
      v11 = v47;
      NtfsReleaseFcbEx(a1, *v47, 0);
LABEL_19:
      v21 = v20 <= 0;
    }
    while ( !v20 );
    v16 = 0;
    if ( v21 )
      return v16;
    NtfsPurgeFileRecordCache(a1);
    if ( *(_DWORD *)(v8 + 436) && !NtfsReserveClusters(a1, v8, a4->QuadPart, v20, 0) )
    {
      if ( *(_QWORD *)(a1 + 176) )
      {
        *(_DWORD *)(a1 + 384) = 9;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225864LL, 1185949LL);
        NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 1185949LL);
        __debugbreak();
      }
      NtfsAllocateDiskFullContext(a1, v20);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 1185959LL);
      NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 1185959LL);
      __debugbreak();
    }
    v45 = 0LL;
    MdlChain = 0LL;
    *(_DWORD *)(a1 + 12) |= 0x4000000u;
    FsRtlMdlReadEx(*(_QWORD *)(v8 + 272), a4, (unsigned int)v20, 0LL, &v45, v49);
    if ( SLODWORD(v49[0]) >= 0 )
      FsRtlPrepareMdlWriteEx(*(_QWORD *)(v8 + 272), a4, (unsigned int)v20, 0LL, &MdlChain, v49);
    if ( MdlChain )
      CcMdlWriteComplete(*(PFILE_OBJECT *)(v8 + 272), a4, MdlChain);
    if ( v45 )
      CcMdlReadComplete(*(PFILE_OBJECT *)(v8 + 272), v45);
    *(_DWORD *)(a1 + 12) &= ~0x4000000u;
    NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)v49);
    *(_DWORD *)(a2 + 48) = NtfsFlushUserStream(a1, v8, (_DWORD)a4, v20, 0);
    if ( *(_DWORD *)(a1 + 20) == -1073741432 )
      *(_DWORD *)(a1 + 384) = 13;
    NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
    if ( *(_DWORD *)(v8 + 436) )
      NtfsFreeReservedClusters(a1, v8, a4->QuadPart, v20, 1);
    a4->QuadPart += v20;
    if ( a4->QuadPart == *(_QWORD *)(v8 + 32) )
      return v16;
    NtfsUnlockFsRtlHeader(a1, v8);
    v42 = v8;
    if ( *(_WORD *)v8 != 1794 )
      v42 = *v11;
    ExReleaseResourceLite(*(PERESOURCE *)(v42 + 112));
    v13 = a7;
    *a7 = 0;
    v12 = v46;
    v10 = v48;
  }
  v16 = -1073741816;
LABEL_37:
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, v16, 1185683LL);
  NtfsUnlockFsRtlHeader(a1, v8);
  if ( *(_WORD *)v8 != 1794 )
    v8 = *v11;
  ExReleaseResourceLite(*(PERESOURCE *)(v8 + 112));
  *v13 = 0;
  return v16;
}
