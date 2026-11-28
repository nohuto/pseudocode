/*
 * XREFs of NtfsMasterIrpAsyncCompletionRoutine @ 0x1C0010FA0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsDeleteMdlAndBuffer @ 0x1C0003BB0 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsFreeReservedBuffer @ 0x1C0003C5C (NtfsFreeReservedBuffer.c)
 *     NtfsReleaseRangeInternal @ 0x1C00047D4 (NtfsReleaseRangeInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPostRequest @ 0x1C0008B40 (NtfsPostRequest.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000B200 (NtfsInitializeIrpContextInternal.c)
 *     NtfsIoPerfCollectReadWriteData @ 0x1C0011630 (NtfsIoPerfCollectReadWriteData.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     NtfsReleasePagingRefCount @ 0x1C0037CD0 (NtfsReleasePagingRefCount.c)
 *     _guard_dispatch_icall_nop @ 0x1C0038460 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsCleanupAlignedMdlContext @ 0x1C004CC58 (NtfsCleanupAlignedMdlContext.c)
 *     NtfsCopyAlignedMdlDataForRead @ 0x1C004CCE4 (NtfsCopyAlignedMdlDataForRead.c)
 *     NtfsIoFailurePostFileObjectError @ 0x1C005E1D4 (NtfsIoFailurePostFileObjectError.c)
 */

__int64 __fastcall NtfsMasterIrpAsyncCompletionRoutine(__int64 a1, __int64 a2, int *a3)
{
  __int64 v3; // r12
  __int64 v4; // rcx
  __int64 v5; // r13
  char v6; // r15
  unsigned __int64 v9; // rbp
  int v10; // eax
  signed int v11; // edi
  NTSTATUS v12; // ecx
  char v13; // r13
  unsigned int v14; // r15d
  char v15; // r15
  bool v16; // zf
  __int64 v17; // rax
  unsigned int v18; // edx
  unsigned int v19; // edi
  struct _MDL *v20; // rcx
  PVOID MappedSystemVa; // rax
  unsigned int v22; // r10d
  __int64 v23; // r9
  __int64 v24; // r8
  unsigned __int16 v25; // dx
  unsigned __int16 v26; // r11
  __int64 v27; // rdi
  __int64 v28; // r14
  void *v29; // r8
  __int64 v30; // rax
  void *v31; // r8
  __int64 v32; // r14
  unsigned int v33; // eax
  unsigned __int64 v34; // rdi
  int v35; // eax
  unsigned int v36; // eax
  _SLIST_ENTRY *v37; // rdi
  unsigned __int64 v38; // rbx
  void (__fastcall *v39)(_SLIST_ENTRY *); // rax
  unsigned __int64 v41; // [rsp+38h] [rbp-120h] BYREF
  PERESOURCE Resource; // [rsp+40h] [rbp-118h]
  ERESOURCE_THREAD ResourceThreadId; // [rsp+48h] [rbp-110h]
  struct _MDL TargetMdl[4]; // [rsp+50h] [rbp-108h] BYREF

  v3 = a1 + 384;
  v4 = *((_QWORD *)a3 + 4);
  v5 = *(_QWORD *)(a2 + 184);
  v6 = 0;
  Resource = (PERESOURCE)*((_QWORD *)a3 + 5);
  ResourceThreadId = *((_QWORD *)a3 + 6);
  v9 = 0LL;
  v41 = 0LL;
  if ( v4 )
  {
    v6 = 1;
    if ( *(_BYTE *)v5 == 3 )
    {
      v10 = *(_DWORD *)(a2 + 48);
      if ( (unsigned int)v10 <= 0x40000009 || v10 >= 1073741836 )
      {
        v11 = NtfsCopyAlignedMdlDataForRead();
        if ( v11 < 0 )
        {
          if ( NtfsStatusDebugFlags
            && (unsigned int)v11 < 0xFFFFFFED
            && v11 != -1073741802
            && (unsigned int)(v11 + 2147483643) > 1
            && v11 != -1073741807
            && v11 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v11, 0xC3BF1u);
          }
          v9 = v41;
          *(_DWORD *)(a2 + 48) = v11;
        }
      }
    }
    *(_QWORD *)(a2 + 8) = *(_QWORD *)(*((_QWORD *)a3 + 4) + 16LL);
    *(_QWORD *)(a2 + 112) = *(_QWORD *)(*((_QWORD *)a3 + 4) + 24LL);
    NtfsCleanupAlignedMdlContext(a3 + 8);
  }
  v12 = *(_DWORD *)(a2 + 48);
  if ( (unsigned int)v12 <= 0x40000009 || v12 >= 1073741836 )
  {
    if ( !v6 )
    {
      memset(TargetMdl, 0, 0xB8uLL);
      v17 = *(_QWORD *)(a2 + 184);
      if ( *(_BYTE *)v17 == 3 )
      {
        v18 = a3[14];
        v19 = -*(_DWORD *)(*(_QWORD *)(v17 + 40) + 748LL) & (*(_DWORD *)(*(_QWORD *)(v17 + 40) + 748LL) + v18 - 1);
        if ( v19 > v18 )
        {
          v20 = *(struct _MDL **)(a2 + 8);
          *(_DWORD *)&TargetMdl[0].Size = 176;
          *(_QWORD *)&TargetMdl[0].ByteCount = 0x10000LL;
          TargetMdl[0].StartVa = 0LL;
          IoBuildPartialMdl(v20, TargetMdl, (char *)v20->StartVa + v18 + v20->ByteOffset, v19 - v18);
          if ( (TargetMdl[0].MdlFlags & 5) != 0 )
            MappedSystemVa = TargetMdl[0].MappedSystemVa;
          else
            MappedSystemVa = MmMapLockedPagesSpecifyCache(TargetMdl, 0, MmCached, 0LL, 0, 0x40000010u);
          if ( !MappedSystemVa )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0xC03B9u);
            v9 = v41;
            *(_DWORD *)(a2 + 48) = -1073741670;
LABEL_38:
            v13 = 1;
LABEL_60:
            v15 = 0;
            goto LABEL_61;
          }
          memset(MappedSystemVa, 0, v19 - a3[14]);
          if ( (TargetMdl[0].MdlFlags & 0x20) != 0 )
            MmUnmapLockedPages(TargetMdl[0].MappedSystemVa, TargetMdl);
        }
      }
    }
    *(_QWORD *)(a2 + 56) = (unsigned int)a3[14];
    v22 = *a3;
    if ( (*a3 & 2) == 0 )
    {
      v23 = *(_QWORD *)(v5 + 48);
      if ( v23 )
      {
        v24 = *((_QWORD *)a3 + 9);
        if ( *(_BYTE *)v5 == 3 )
        {
          if ( (v22 & 0x800) != 0 && v24 )
          {
            if ( (*(_WORD *)(v24 + 4) & 1) == 0 )
              _InterlockedOr16((volatile signed __int16 *)(v24 + 4), 1u);
            v9 = v41;
          }
          *(_DWORD *)(v23 + 80) |= 0x80000u;
          v13 = 1;
        }
        else
        {
          if ( v24 )
          {
            v25 = (v22 >> 11) & 1 | 2;
            if ( (v22 & 0x200) == 0 )
              v25 = (v22 >> 11) & 1;
            v26 = v25 | 4;
            if ( (v22 & 0x400) == 0 )
              v26 = v25;
            if ( (*(_WORD *)(v24 + 4) & v26) != v26 )
              _InterlockedOr16((volatile signed __int16 *)(v24 + 4), v26);
            v9 = v41;
          }
          *(_DWORD *)(v23 + 80) |= 0x1000u;
          v13 = 1;
        }
        goto LABEL_60;
      }
    }
    goto LABEL_38;
  }
  if ( (*a3 & 0x42) == 0 && (v12 == -2147483626 || !FsRtlIsTotalDeviceFailure(v12)) )
  {
    if ( !*(_DWORD *)(a2 + 24) )
      NtfsIoFailurePostFileObjectError(v3, a2, *((_QWORD *)a3 + 11), 0, 0LL, *(_DWORD *)(a2 + 48));
    NtfsInitializeIrpContextInternal((_IRP *)a2, 1, 0, &v41);
    v9 = v41;
    if ( v41 )
    {
      *(_QWORD *)(v41 + 200) = a3;
      v13 = 0;
      *(_QWORD *)(v9 + 496) = *((_QWORD *)a3 + 11);
      v14 = (unsigned int)*a3 >> 5;
      *(_DWORD *)(v9 + 12) = *(_DWORD *)(v9 + 12) & 0x7FFFFFEF | 0x10;
      v15 = v14 & 1;
      goto LABEL_61;
    }
    goto LABEL_59;
  }
  if ( (*a3 & 2) == 0 || *(_DWORD *)(a2 + 48) != -1073741670 )
  {
LABEL_59:
    v13 = 1;
    goto LABEL_60;
  }
  v16 = *(_BYTE *)v5 == 3;
  v13 = 1;
  v15 = 0;
  if ( v16 )
    ++NtfsFailedHandedOffPagingReads;
LABEL_61:
  if ( (*a3 & 0x40) != 0 )
  {
    KeSetEvent((PRKEVENT)(a3 + 2), 1, 0);
    return 3221225494LL;
  }
  v27 = *((_QWORD *)a3 + 8);
  if ( v27 )
  {
    if ( v9 )
      v28 = *(_QWORD *)(v9 + 96);
    else
      v28 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 40LL) + 384LL;
    if ( *(_QWORD *)(v27 + 48) )
    {
      *(_DWORD *)(*(_QWORD *)(a2 + 8) + 40LL) = *(_DWORD *)(v27 + 40);
      NtfsDeleteMdlAndBuffer(v28, *(_QWORD *)(a2 + 8), *(void **)(v27 + 32));
    }
    else if ( *(_QWORD *)(v27 + 32) && !NtfsFreeReservedBuffer(v28, *(_QWORD *)(v27 + 32)) )
    {
      ExFreePoolWithTag(v29, 0);
    }
    v30 = *(_QWORD *)(v27 + 48);
    if ( v30 )
    {
      *(_QWORD *)(a2 + 8) = v30;
      *(_QWORD *)(a2 + 112) = *(_QWORD *)(v27 + 56);
    }
    v31 = *(void **)(v27 + 96);
    if ( v31 )
      NtfsDeleteMdlAndBuffer(v28, 0LL, v31);
    v16 = *(_DWORD *)(v27 + 88) == 8;
    *(_QWORD *)(v27 + 48) = 0LL;
    *(_QWORD *)(v27 + 56) = 0LL;
    *(_QWORD *)(v27 + 32) = 0LL;
    *(_QWORD *)(v27 + 96) = 0LL;
    *(_DWORD *)(v27 + 40) = 0;
    if ( !v16 )
      ExFreePoolWithTag(*(PVOID *)(v27 + 80), 0);
    if ( (*(_DWORD *)(v27 + 112) & 3) != 0 )
      NtfsReleaseRangeInternal((int *)(v27 + 112));
    v32 = *((_QWORD *)a3 + 8);
    v33 = *(_DWORD *)(v32 - 8);
    if ( v33 >= NtfsNumberProcessors )
      v33 %= (unsigned int)NtfsNumberProcessors;
    v34 = NtfsCompressCtxLookasideList + ((unsigned __int64)v33 << 7);
    ++*(_DWORD *)(v34 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v34) < *(_WORD *)(v34 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v34, (PSLIST_ENTRY)(v32 - 8));
    }
    else
    {
      ++*(_DWORD *)(v34 + 32);
      (*(void (__fastcall **)(__int64))(v34 + 56))(v32 - 8);
    }
    *((_QWORD *)a3 + 8) = 0LL;
  }
  if ( Resource )
  {
    if ( (*a3 & 0x10000) != 0 )
      NtfsReleasePagingRefCount(a3, *((_QWORD *)a3 + 9));
    else
      ExReleaseResourceForThreadLite(Resource, ResourceThreadId);
  }
  if ( (*a3 & 0x1000) != 0 )
    ExReleaseRundownProtection((PEX_RUNDOWN_REF)(*(_QWORD *)(v3 + 11608) + 32LL));
  if ( !v13 )
  {
    NtfsPostRequest((_DWORD *)v9, a2, 0, v15);
    return 3221225494LL;
  }
  v35 = *(_DWORD *)(a2 + 48);
  if ( ((unsigned int)v35 <= 0x40000009 || v35 >= 1073741836) && *(_BYTE *)(v3 + 10368) )
    NtfsIoPerfCollectReadWriteData(v3, a2);
  v36 = *(a3 - 2);
  v37 = (_SLIST_ENTRY *)(a3 - 2);
  if ( v36 >= NtfsNumberProcessors )
    v36 %= (unsigned int)NtfsNumberProcessors;
  v38 = NtfsIoContextLookasideList + ((unsigned __int64)v36 << 7);
  ++*(_DWORD *)(v38 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v38) < *(_WORD *)(v38 + 16) )
  {
    ExpInterlockedPushEntrySList((PSLIST_HEADER)v38, v37);
  }
  else
  {
    v39 = *(void (__fastcall **)(_SLIST_ENTRY *))(v38 + 56);
    ++*(_DWORD *)(v38 + 32);
    v39(v37);
  }
  return 0LL;
}
