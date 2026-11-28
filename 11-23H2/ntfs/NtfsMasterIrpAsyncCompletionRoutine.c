/*
 * XREFs of NtfsMasterIrpAsyncCompletionRoutine @ 0x1C00227F0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C000A9A0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFreeReservedBuffer @ 0x1C002152C (NtfsFreeReservedBuffer.c)
 *     NtfsReleaseRangeInternal @ 0x1C0021614 (NtfsReleaseRangeInternal.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C0021D98 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsIoPerfCollectReadWriteData @ 0x1C0022BD0 (NtfsIoPerfCollectReadWriteData.c)
 *     NtfsPostRequest @ 0x1C00254E8 (NtfsPostRequest.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsCleanupAlignedMdlContext @ 0x1C003D7A4 (NtfsCleanupAlignedMdlContext.c)
 *     NtfsCopyAlignedMdlDataForRead @ 0x1C004FB50 (NtfsCopyAlignedMdlDataForRead.c)
 *     NtfsIoFailurePostFileObjectError @ 0x1C00611D4 (NtfsIoFailurePostFileObjectError.c)
 */

__int64 __fastcall NtfsMasterIrpAsyncCompletionRoutine(__int64 a1, __int64 a2, int *a3)
{
  __int64 v3; // rdi
  __int64 v4; // r15
  __int64 v5; // rcx
  ERESOURCE_THREAD v7; // rax
  unsigned __int16 v8; // dx
  struct _ERESOURCE *v9; // r12
  char v10; // bp
  char v12; // r13
  NTSTATUS v13; // ecx
  __int64 v14; // rax
  unsigned int v15; // edx
  unsigned int v16; // ebp
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rdi
  __int64 v21; // rbp
  __int64 v22; // rax
  void *v23; // r8
  bool v24; // zf
  __int64 v25; // r8
  unsigned int v26; // eax
  ERESOURCE_THREAD v27; // rdx
  struct _ERESOURCE *v28; // rcx
  int v29; // eax
  unsigned int v30; // eax
  __int64 v32; // r8
  __int64 v33; // rcx
  struct _MDL *v34; // rcx
  PVOID MappedSystemVa; // rax
  int v36; // eax
  signed int v37; // r13d
  _QWORD *v38; // rcx
  void *v39; // r8
  _QWORD *v40; // [rsp+38h] [rbp-120h] BYREF
  ERESOURCE_THREAD ResourceThreadId; // [rsp+40h] [rbp-118h]
  struct _MDL TargetMdl[4]; // [rsp+50h] [rbp-108h] BYREF

  v3 = *(_QWORD *)(a2 + 184);
  v4 = a1 + 384;
  v5 = *((_QWORD *)a3 + 4);
  v7 = *((_QWORD *)a3 + 6);
  v8 = 0;
  v9 = (struct _ERESOURCE *)*((_QWORD *)a3 + 5);
  v10 = 0;
  v40 = 0LL;
  v12 = 1;
  ResourceThreadId = v7;
  if ( v5 )
  {
    v10 = 1;
    if ( *(_BYTE *)v3 == 3 )
    {
      v36 = *(_DWORD *)(a2 + 48);
      if ( (unsigned int)v36 <= 0x40000009 || v36 >= 1073741836 )
      {
        v37 = NtfsCopyAlignedMdlDataForRead();
        if ( v37 < 0 )
        {
          if ( NtfsStatusDebugFlags
            && (unsigned int)v37 < 0xFFFFFFED
            && v37 != -1073741802
            && v37 != -1073741807
            && (unsigned int)(v37 + 2147483643) > 1
            && v37 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v37, 0xC3BF3u);
          }
          *(_DWORD *)(a2 + 48) = v37;
        }
        v12 = 1;
      }
    }
    *(_QWORD *)(a2 + 8) = *(_QWORD *)(*((_QWORD *)a3 + 4) + 16LL);
    *(_QWORD *)(a2 + 112) = *(_QWORD *)(*((_QWORD *)a3 + 4) + 24LL);
    NtfsCleanupAlignedMdlContext(a3 + 8);
    v8 = 0;
  }
  v13 = *(_DWORD *)(a2 + 48);
  if ( v13 < 1073741836 && (unsigned int)v13 > 0x40000009 )
  {
    if ( (*a3 & 0x42) != 0 || v13 != -2147483626 && FsRtlIsTotalDeviceFailure(v13) )
    {
      if ( (*a3 & 2) != 0 && *(_DWORD *)(a2 + 48) == -1073741670 && *(_BYTE *)v3 == 3 )
        ++NtfsFailedHandedOffPagingReads;
    }
    else
    {
      if ( !*(_DWORD *)(a2 + 24) )
        NtfsIoFailurePostFileObjectError(v4, a2, *((_QWORD *)a3 + 11), 0, 0LL, *(_DWORD *)(a2 + 48));
      NtfsInitializeIrpContextInternal((_IRP *)a2, 1, 0, (__int64 *)&v40);
      v38 = v40;
      if ( v40 )
      {
        v40[25] = a3;
        v12 = 0;
        v38[63] = *((_QWORD *)a3 + 11);
        *((_DWORD *)v38 + 3) = *((_DWORD *)v38 + 3) & 0x7FFFFFEF | 0x10;
      }
    }
  }
  else
  {
    if ( v10 )
    {
LABEL_8:
      *(_QWORD *)(a2 + 56) = (unsigned int)a3[14];
      v17 = *a3;
      if ( (*a3 & 2) == 0 )
      {
        v18 = *(_QWORD *)(v3 + 48);
        if ( v18 )
        {
          if ( *(_BYTE *)v3 == 3 )
          {
            if ( (v17 & 0x800) != 0 )
            {
              v19 = *((_QWORD *)a3 + 9);
              if ( v19 )
              {
                if ( (*(_WORD *)(v19 + 4) & 1) == 0 )
                  _InterlockedOr16((volatile signed __int16 *)(v19 + 4), 1u);
              }
            }
            *(_DWORD *)(v18 + 80) |= 0x80000u;
          }
          else
          {
            v32 = *((_QWORD *)a3 + 9);
            if ( v32 )
            {
              if ( (v17 & 0x800) != 0 )
                v8 = 1;
              if ( (v17 & 0x200) != 0 )
                v8 |= 2u;
              if ( (v17 & 0x400) != 0 )
                v8 |= 4u;
              if ( (v8 & *(_WORD *)(v32 + 4)) != v8 )
                _InterlockedOr16((volatile signed __int16 *)(v32 + 4), v8);
            }
            *(_DWORD *)(v18 + 80) |= 0x1000u;
          }
        }
      }
      goto LABEL_16;
    }
    memset(TargetMdl, 0, 0xB8uLL);
    v14 = *(_QWORD *)(a2 + 184);
    if ( *(_BYTE *)v14 != 3
      || (v15 = a3[14],
          v16 = -*(_DWORD *)(*(_QWORD *)(v14 + 40) + 748LL) & (*(_DWORD *)(*(_QWORD *)(v14 + 40) + 748LL) + v15 - 1),
          v16 <= v15) )
    {
LABEL_7:
      v8 = 0;
      goto LABEL_8;
    }
    v34 = *(struct _MDL **)(a2 + 8);
    *(_DWORD *)&TargetMdl[0].Size = 176;
    *(_QWORD *)&TargetMdl[0].ByteCount = 0x10000LL;
    TargetMdl[0].StartVa = 0LL;
    IoBuildPartialMdl(v34, TargetMdl, (char *)v34->StartVa + v15 + v34->ByteOffset, v16 - v15);
    if ( (TargetMdl[0].MdlFlags & 5) != 0 )
      MappedSystemVa = TargetMdl[0].MappedSystemVa;
    else
      MappedSystemVa = MmMapLockedPagesSpecifyCache(TargetMdl, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( MappedSystemVa )
    {
      memset(MappedSystemVa, 0, v16 - a3[14]);
      if ( (TargetMdl[0].MdlFlags & 0x20) != 0 )
        MmUnmapLockedPages(TargetMdl[0].MappedSystemVa, TargetMdl);
      goto LABEL_7;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0xC03B9u);
    *(_DWORD *)(a2 + 48) = -1073741670;
  }
LABEL_16:
  if ( (*a3 & 0x40) != 0 )
  {
    KeSetEvent((PRKEVENT)(a3 + 2), 1, 0);
    return 3221225494LL;
  }
  v20 = *((_QWORD *)a3 + 8);
  if ( v20 )
  {
    if ( v40 )
      v21 = v40[12];
    else
      v21 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 40LL) + 384LL;
    if ( *(_QWORD *)(v20 + 48) )
    {
      *(_DWORD *)(*(_QWORD *)(a2 + 8) + 40LL) = *(_DWORD *)(v20 + 40);
      NtfsDeleteMdlAndBuffer(v21, *(_QWORD *)(a2 + 8), *(void **)(v20 + 32));
    }
    else if ( *(_QWORD *)(v20 + 32) && !NtfsFreeReservedBuffer(v21, *(_QWORD *)(v20 + 32)) )
    {
      ExFreePoolWithTag(v39, 0);
    }
    v22 = *(_QWORD *)(v20 + 48);
    if ( v22 )
    {
      *(_QWORD *)(a2 + 8) = v22;
      *(_QWORD *)(a2 + 112) = *(_QWORD *)(v20 + 56);
    }
    v23 = *(void **)(v20 + 96);
    if ( v23 )
      NtfsDeleteMdlAndBuffer(v21, 0LL, v23);
    v24 = *(_DWORD *)(v20 + 88) == 8;
    *(_QWORD *)(v20 + 48) = 0LL;
    *(_QWORD *)(v20 + 56) = 0LL;
    *(_QWORD *)(v20 + 32) = 0LL;
    *(_QWORD *)(v20 + 96) = 0LL;
    *(_DWORD *)(v20 + 40) = 0;
    if ( !v24 )
      ExFreePoolWithTag(*(PVOID *)(v20 + 80), 0);
    if ( (*(_DWORD *)(v20 + 112) & 3) != 0 )
      NtfsReleaseRangeInternal((int *)(v20 + 112));
    v25 = *((_QWORD *)a3 + 8);
    v26 = *(_DWORD *)(v25 - 8);
    if ( v26 >= NtfsNumberProcessors )
      v26 %= (unsigned int)NtfsNumberProcessors;
    ExFreeToNPagedLookasideList(
      (PNPAGED_LOOKASIDE_LIST)(NtfsCompressCtxLookasideList + ((unsigned __int64)v26 << 7)),
      (PVOID)(v25 - 8));
    *((_QWORD *)a3 + 8) = 0LL;
  }
  if ( v9 )
  {
    if ( (*a3 & 0x10000) == 0 )
    {
      v27 = ResourceThreadId;
      v28 = v9;
LABEL_36:
      ExReleaseResourceForThreadLite(v28, v27);
      goto LABEL_37;
    }
    v33 = *((_QWORD *)a3 + 9);
    *a3 &= ~0x10000u;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v33 + 344), 0xFFFFFFFF) == 1 )
    {
      v28 = (struct _ERESOURCE *)(v33 + 240);
      v27 = (unsigned __int64)v28 | 3;
      goto LABEL_36;
    }
  }
LABEL_37:
  if ( (*a3 & 0x1000) != 0 )
    ExReleaseRundownProtection((PEX_RUNDOWN_REF)(*(_QWORD *)(v4 + 11864) + 32LL));
  if ( !v12 )
  {
    NtfsPostRequest(v40);
    return 3221225494LL;
  }
  v29 = *(_DWORD *)(a2 + 48);
  if ( (v29 >= 1073741836 || (unsigned int)v29 <= 0x40000009) && *(_BYTE *)(v4 + 10560) )
    NtfsIoPerfCollectReadWriteData(v4, a2);
  v30 = *(a3 - 2);
  if ( v30 >= NtfsNumberProcessors )
    v30 %= (unsigned int)NtfsNumberProcessors;
  ExFreeToNPagedLookasideList(
    (PNPAGED_LOOKASIDE_LIST)(NtfsIoContextLookasideList + ((unsigned __int64)v30 << 7)),
    a3 - 2);
  return 0LL;
}
