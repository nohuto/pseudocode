/*
 * XREFs of NtfsFlushStreamThroughCache @ 0x1C000DA74
 * Callers:
 *     NtfsSetCompression @ 0x1C010F7D0 (NtfsSetCompression.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsLockFsRtlHeader @ 0x1C000DA30 (NtfsLockFsRtlHeader.c)
 *     NtfsFreeReservedClusters @ 0x1C000E384 (NtfsFreeReservedClusters.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0011844 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsReserveClusters @ 0x1C0011F88 (NtfsReserveClusters.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C0028474 (NtfsUnlockFsRtlHeader.c)
 *     NtfsAllocateDiskFullContext @ 0x1C0045DE4 (NtfsAllocateDiskFullContext.c)
 *     NtfsGetAttributeListSize @ 0x1C0100A28 (NtfsGetAttributeListSize.c)
 *     NtfsFlushUserStream @ 0x1C011CF28 (NtfsFlushUserStream.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011D3B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C011DAB8 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsPreloadAllocationInternal @ 0x1C01432D8 (NtfsPreloadAllocationInternal.c)
 *     NtfsIsRangeAllocated @ 0x1C0154564 (NtfsIsRangeAllocated.c)
 *     NtfsCheckForReservedClusters @ 0x1C0154784 (NtfsCheckForReservedClusters.c)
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
  __int64 v14; // rdx
  __int64 v15; // r8
  int v16; // eax
  unsigned int v17; // r12d
  int v18; // eax
  __int64 v19; // r12
  __int64 QuadPart; // rdx
  __int64 v21; // rsi
  bool v22; // cc
  char v23; // cl
  __int64 v24; // r13
  __int64 v25; // r15
  int v26; // r9d
  char IsRangeAllocated; // al
  __int64 v28; // r8
  LONGLONG v29; // rcx
  signed __int64 v30; // r10
  int v31; // edx
  signed __int64 v32; // r9
  signed __int64 v33; // r11
  bool v34; // zf
  unsigned __int64 v35; // rax
  signed __int64 v36; // rcx
  signed __int64 v37; // rdx
  int v38; // r8d
  signed __int64 v39; // rcx
  signed __int64 v40; // r9
  bool v41; // zf
  __int64 v42; // rax
  __int64 v43; // rax
  __int64 v44; // rcx
  __int64 v46; // [rsp+30h] [rbp-78h] BYREF
  PMDL MdlChain; // [rsp+38h] [rbp-70h] BYREF
  PMDL v48; // [rsp+40h] [rbp-68h] BYREF
  __int64 v49; // [rsp+48h] [rbp-60h]
  __int64 *v50; // [rsp+50h] [rbp-58h]
  _FILE_OBJECT *v51; // [rsp+58h] [rbp-50h]
  _OWORD v52[4]; // [rsp+60h] [rbp-48h] BYREF

  v8 = a3;
  MdlChain = 0LL;
  v48 = 0LL;
  v52[0] = 0LL;
  v10 = *(_FILE_OBJECT **)(*(_QWORD *)(a2 + 184) + 48LL);
  v51 = v10;
  v11 = (__int64 *)(a3 + 176);
  v50 = (__int64 *)(a3 + 176);
  v12 = *(_QWORD *)(*(_QWORD *)(a3 + 176) + 96LL);
  v49 = v12;
  v13 = a7;
  while ( 1 )
  {
    CcCanIWrite(v10, 0x40000u, 1u, 0);
    NtfsPurgeFileRecordCache(a1, v14);
    LOBYTE(v15) = 1;
    NtfsAcquirePagingResourceExclusive(a1, v8, v15);
    *v13 = 1;
    NtfsLockFsRtlHeader(a1, v8);
    v16 = *(_DWORD *)(v8 + 496);
    if ( (v16 & 0x10000) != 0 )
    {
      v17 = -1073741202;
LABEL_6:
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, v17, 0x1217E8u);
      NtfsUnlockFsRtlHeader(a1, v8);
      if ( *(_WORD *)v8 != 1794 )
        v8 = *v11;
      ExReleaseResourceLite(*(PERESOURCE *)(v8 + 112));
      *v13 = 0;
      return v17;
    }
    if ( (v16 & 0x1000000) != 0 )
    {
      v17 = -1073741816;
      goto LABEL_6;
    }
    v17 = 0;
    if ( (v16 & 0x40) != 0 || !*(_WORD *)(*v11 + 188) )
      break;
    v18 = *(_DWORD *)(v8 + 192);
    if ( (v18 & 8) != 0
      || (v18 & 0x80000) != 0 && (dword_1C00A41D0 & 0x200) == 0 && NtfsGetAttributeListSize(a1) > qword_1C00A45B0 )
    {
      return v17;
    }
    if ( *(_DWORD *)(v8 + 436) )
      a4->QuadPart &= -*(_DWORD *)(v12 + 4792);
    if ( !*(_QWORD *)(v8 + 272) )
      NtfsCreateInternalAttributeStream(a1, v8, 0, 0, 0LL, 0LL);
    v19 = v49;
    do
    {
      QuadPart = a4->QuadPart;
      v21 = *(_QWORD *)(v8 + 32) - a4->QuadPart;
      v22 = v21 <= 0;
      if ( v21 <= 0 )
        break;
      if ( v21 + (QuadPart & 0x3FFFF) > 0x40000 )
        v21 = 0x40000 - ((unsigned int)QuadPart & 0x3FFFF);
      if ( *(__int16 *)(v8 + 444) >= 0 )
        goto LABEL_79;
      v46 = 0LL;
      v23 = *(_BYTE *)(v19 + 488);
      v24 = QuadPart >> v23;
      v25 = (v21 + QuadPart + *(unsigned int *)(v19 + 480)) >> v23;
      NtfsAcquireExclusiveScbEx(a1, v8, 0LL);
      NtfsPreloadAllocationInternal(a1, v8, 0, v24, v25 - 1, 0LL);
      while ( 1 )
      {
        LOBYTE(v26) = 1;
        IsRangeAllocated = NtfsIsRangeAllocated(v8, v24, v25, v26, (__int64)&v46);
        v28 = (unsigned int)((_DWORD)v46 << *(_DWORD *)(v19 + 488));
        if ( IsRangeAllocated )
          break;
        v29 = a4->QuadPart;
        v30 = *(_QWORD *)(v8 + 40);
        if ( a4->QuadPart + (unsigned int)((_DWORD)v46 << *(_DWORD *)(v19 + 488)) > v30 && v29 <= v30 )
        {
          v31 = *(_DWORD *)(v8 + 192);
          if ( (v31 & 0x200) != 0 )
          {
            v31 = *(_DWORD *)(v8 + 192);
            v29 = a4->QuadPart;
            v30 = *(_QWORD *)(v8 + 40);
          }
          if ( (v31 & 0x20000) != 0 )
          {
            v32 = v29 + v28;
            v33 = *(_QWORD *)(v8 + 448);
            if ( v33 < v29 + v28 )
            {
              v34 = (v31 & 0x200) == 0;
LABEL_44:
              if ( !v34 )
                v29 = a4->QuadPart;
              goto LABEL_46;
            }
            if ( v30 > v32 )
            {
              if ( !*(_QWORD *)(*(_QWORD *)(v8 + 280) + 16LL) || v32 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v31 & 0x200) != 0 )
                {
                  v34 = v33 == v32;
                  goto LABEL_44;
                }
LABEL_46:
                v35 = v29 + v28;
LABEL_47:
                *(_QWORD *)(v8 + 448) = v35;
              }
              else if ( (__int64)((v32 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v33 )
              {
                if ( (v31 & 0x200) != 0 )
                  v29 = a4->QuadPart;
                v35 = (v29 + v28 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                goto LABEL_47;
              }
            }
          }
          v36 = v28 + a4->QuadPart;
          *(_QWORD *)(v8 + 40) = v36;
          v37 = *(_QWORD *)(v8 + 32);
          if ( v36 <= v37 )
            goto LABEL_67;
          v38 = *(_DWORD *)(v8 + 192);
          if ( (v38 & 0x200) != 0 )
          {
            v38 = *(_DWORD *)(v8 + 192);
            v37 = *(_QWORD *)(v8 + 32);
          }
          v39 = v37;
          if ( (v38 & 0x20000) != 0 )
          {
            v40 = *(_QWORD *)(v8 + 448);
            if ( v40 < v37 )
            {
              v41 = (v38 & 0x200) == 0;
LABEL_63:
              if ( !v41 )
                v39 = *(_QWORD *)(v8 + 32);
              goto LABEL_65;
            }
            if ( *(_QWORD *)(v8 + 40) > v37 )
            {
              if ( !*(_QWORD *)(*(_QWORD *)(v8 + 280) + 16LL) || v37 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v38 & 0x200) != 0 )
                {
                  v41 = v40 == v37;
                  goto LABEL_63;
                }
LABEL_65:
                *(_QWORD *)(v8 + 448) = v39;
              }
              else if ( (__int64)((v37 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v40 )
              {
                if ( (v38 & 0x200) != 0 )
                  v39 = *(_QWORD *)(v8 + 32);
                *(_QWORD *)(v8 + 448) = (v39 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              }
            }
          }
          *(_QWORD *)(v8 + 40) = v39;
        }
LABEL_67:
        if ( v25 - v24 <= v46 )
        {
          v21 = 0LL;
          a4->QuadPart += (v25 - v24) << *(_BYTE *)(v19 + 488);
          goto LABEL_78;
        }
        if ( (unsigned __int8)NtfsCheckForReservedClusters(v8, v24, &v46) && v46 < *(unsigned int *)(v19 + 4796) )
        {
          v43 = *(unsigned int *)(v19 + 4792);
          if ( v21 > v43 )
            v21 = (unsigned int)v43;
          goto LABEL_78;
        }
        v24 += v46;
        v42 = (unsigned int)((_DWORD)v46 << *(_DWORD *)(v19 + 488));
        a4->QuadPart += v42;
        v21 -= v42;
        if ( !v21 )
          goto LABEL_78;
      }
      if ( v21 <= v28 )
        v28 = v21;
      v21 = v28;
LABEL_78:
      v11 = v50;
      NtfsReleaseFcbEx(a1, *v50, 0);
LABEL_79:
      v22 = v21 <= 0;
    }
    while ( !v21 );
    v17 = 0;
    if ( v22 )
      return v17;
    NtfsPurgeFileRecordCache(a1, QuadPart);
    if ( *(_DWORD *)(v8 + 436) && !(unsigned __int8)NtfsReserveClusters(a1, v8, a4->QuadPart, v21, 0) )
    {
      if ( *(_QWORD *)(a1 + 176) )
      {
        *(_DWORD *)(a1 + 376) = 9;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000188, 0x1218F2u);
        NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 1186034LL);
        __debugbreak();
      }
      NtfsAllocateDiskFullContext(a1, v21);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000007F, 0x1218FCu);
      NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 1186044LL);
      JUMPOUT(0x1C000E1C6LL);
    }
    v48 = 0LL;
    MdlChain = 0LL;
    *(_DWORD *)(a1 + 12) |= 0x4000000u;
    FsRtlMdlReadEx(*(_QWORD *)(v8 + 272), a4, (unsigned int)v21, 0LL, &v48, v52);
    if ( SLODWORD(v52[0]) >= 0 )
      FsRtlPrepareMdlWriteEx(*(_QWORD *)(v8 + 272), a4, (unsigned int)v21, 0LL, &MdlChain, v52);
    if ( MdlChain )
      CcMdlWriteComplete(*(PFILE_OBJECT *)(v8 + 272), a4, MdlChain);
    if ( v48 )
      CcMdlReadComplete(*(PFILE_OBJECT *)(v8 + 272), v48);
    *(_DWORD *)(a1 + 12) &= ~0x4000000u;
    NtfsNormalizeAndCleanupTransaction(a1, v52);
    *(_DWORD *)(a2 + 48) = NtfsFlushUserStream(a1, v8, (_DWORD)a4, v21, 0);
    if ( *(_DWORD *)(a1 + 20) == -1073741432 )
      *(_DWORD *)(a1 + 376) = 13;
    NtfsNormalizeAndCleanupTransaction(a1, a2 + 48);
    if ( *(_DWORD *)(v8 + 436) )
      NtfsFreeReservedClusters(a1, v8, a4->QuadPart, v21, 1);
    a4->QuadPart += v21;
    if ( a4->QuadPart == *(_QWORD *)(v8 + 32) )
      return v17;
    NtfsUnlockFsRtlHeader(a1, v8);
    v44 = v8;
    if ( *(_WORD *)v8 != 1794 )
      v44 = *v11;
    ExReleaseResourceLite(*(PERESOURCE *)(v44 + 112));
    v13 = a7;
    *a7 = 0;
    v12 = v49;
    v10 = v51;
  }
  v17 = -1073741533;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x1217F9u);
  return v17;
}
