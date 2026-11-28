/*
 * XREFs of NtfsOffloadRead @ 0x1C015A1D8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D5A4 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsAcquireResourceShared @ 0x1C000E84C (NtfsAcquireResourceShared.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0010F38 (ExFreeToNPagedLookasideList.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C001A0E0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsQuerySupportedFeatures @ 0x1C0028908 (NtfsQuerySupportedFeatures.c)
 *     NtfsDecodeFileObjectForRead @ 0x1C00289A0 (NtfsDecodeFileObjectForRead.c)
 *     NtfsClearSupportedFeatures @ 0x1C00298C4 (NtfsClearSupportedFeatures.c)
 *     NtfsSetSupportedFeatures @ 0x1C0031D30 (NtfsSetSupportedFeatures.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAsyncOffloadReadCompletionRoutine @ 0x1C0052E50 (NtfsAsyncOffloadReadCompletionRoutine.c)
 *     NtfsAcquirePagingShared @ 0x1C00C5F34 (NtfsAcquirePagingShared.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C011DAB8 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsUpdateFileTimestampsForAccess @ 0x1C011DB40 (NtfsUpdateFileTimestampsForAccess.c)
 *     NtfsPreloadAllocationInternal @ 0x1C01432D8 (NtfsPreloadAllocationInternal.c)
 *     NtfsCacheCoherencyFlush @ 0x1C0159E70 (NtfsCacheCoherencyFlush.c)
 *     NtfsDeviceIoControl2 @ 0x1C015B758 (NtfsDeviceIoControl2.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1C015B8DC (NtfsDeviceIoControlAsync3.c)
 *     NtfsCreateOffloadIoContext @ 0x1C0224970 (NtfsCreateOffloadIoContext.c)
 */

__int64 __fastcall NtfsOffloadRead(__int64 a1, _IRP *a2)
{
  __int64 v4; // rsi
  __int64 v5; // r9
  __int64 v6; // r10
  unsigned int v7; // ebx
  unsigned int v8; // r8d
  int v9; // edi
  __int64 v10; // r14
  __int64 v11; // r8
  __int64 v12; // r9
  char v13; // r12
  __int64 v14; // rdi
  _DWORD *v15; // r13
  int v16; // r10d
  __int64 v17; // r14
  unsigned __int64 v18; // r9
  unsigned __int64 v19; // rcx
  __int64 v20; // r9
  _QWORD *v22; // r15
  BOOLEAN v23; // r8
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r9
  __int64 v27; // rcx
  __int64 v28; // rcx
  signed int OffloadIoContext; // ebx
  unsigned int v30; // r8d
  void *v31; // rsi
  struct _ERESOURCE *v32; // rcx
  _IRP *v33; // r10
  __int64 v34; // rax
  __int64 v35; // rcx
  PEPROCESS ProcessId; // rax
  _QWORD *v37; // rbx
  BOOLEAN v38; // al
  unsigned int v39; // r8d
  __int64 v40; // r13
  LONGLONG v41; // r12
  unsigned __int64 v42; // r8
  __int64 v43; // rbx
  unsigned __int64 v44; // rdx
  __int64 v45; // r8
  char SupportedFeatures; // al
  unsigned __int64 v47; // rbx
  unsigned __int64 v48; // rcx
  unsigned __int64 *v49; // r9
  unsigned __int64 v50; // r8
  unsigned __int64 v51; // rdx
  _DWORD *v52; // rsi
  int v53; // ebx
  unsigned __int64 v54; // r15
  char v55; // al
  __int64 v56; // r8
  unsigned __int64 v57; // rdx
  unsigned __int64 *v58; // rcx
  unsigned __int64 v59; // rax
  _QWORD *v60; // rsi
  _DWORD *v61; // r15
  int v62; // ebx
  int v63; // eax
  unsigned __int64 v64; // rax
  _OWORD *v65; // rdx
  _OWORD *v66; // rax
  __int64 v67; // r8
  PVOID v68; // rsi
  _QWORD *v69; // r14
  int v70; // eax
  __int64 v71; // rax
  int v72; // eax
  LARGE_INTEGER *v73; // [rsp+30h] [rbp-F8h]
  unsigned __int32 v74; // [rsp+60h] [rbp-C8h]
  unsigned int v75; // [rsp+60h] [rbp-C8h]
  char v76; // [rsp+64h] [rbp-C4h]
  __int64 v77; // [rsp+68h] [rbp-C0h] BYREF
  int v78; // [rsp+70h] [rbp-B8h]
  PVOID Entry; // [rsp+78h] [rbp-B0h]
  int v80[2]; // [rsp+80h] [rbp-A8h] BYREF
  unsigned __int64 v81; // [rsp+88h] [rbp-A0h]
  int v82[2]; // [rsp+90h] [rbp-98h] BYREF
  __int64 v83; // [rsp+98h] [rbp-90h] BYREF
  PVOID v84; // [rsp+A0h] [rbp-88h] BYREF
  int v85; // [rsp+A8h] [rbp-80h]
  __int64 v86; // [rsp+B0h] [rbp-78h]
  int v87[2]; // [rsp+B8h] [rbp-70h] BYREF
  __int64 v88; // [rsp+C0h] [rbp-68h] BYREF
  unsigned __int64 v89; // [rsp+C8h] [rbp-60h]
  PFILE_OBJECT FileObject; // [rsp+D0h] [rbp-58h]
  _IRP *v91; // [rsp+D8h] [rbp-50h]
  _DWORD *v92; // [rsp+E0h] [rbp-48h]
  LONGLONG v93; // [rsp+E8h] [rbp-40h]
  PVOID Context; // [rsp+130h] [rbp+8h]
  PIRP Irp; // [rsp+138h] [rbp+10h]
  char v96; // [rsp+140h] [rbp+18h] BYREF
  int v97; // [rsp+148h] [rbp+20h]

  Irp = a2;
  Context = (PVOID)a1;
  v91 = a2;
  *(_QWORD *)v80 = 0LL;
  v88 = 0LL;
  v83 = 0LL;
  *(_QWORD *)v87 = 0LL;
  *(_QWORD *)v82 = 0LL;
  v78 = 0;
  Entry = 0LL;
  v81 = 0LL;
  v89 = 0LL;
  v96 = 0;
  v76 = 1;
  v84 = 0LL;
  v4 = *((_QWORD *)a2 + 23);
  *((_QWORD *)a2 + 7) = 0LL;
  FileObject = *(PFILE_OBJECT *)(v4 + 48);
  v77 = NtfsDecodeFileObjectForRead((__int64)FileObject);
  if ( v77 )
  {
    v9 = NtfsDecodeFileObject(a1, v6, (__int64)v80, &v88, (__int64)&v77, (__int64)&v83, 0);
    v10 = *(_QWORD *)v80;
    v86 = *(_QWORD *)v80;
    if ( !NtfsQuerySupportedFeatures(*(__int64 *)v80, a1, v11, 0) )
    {
      v7 = -1073741637;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000BB, 0x127FBBu);
      LOBYTE(v12) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741637, v12, 0);
      if ( !NtfsStatusDebugFlags )
        return v7;
      v8 = 1212348;
      goto LABEL_271;
    }
    v13 = 2;
    if ( v9 != 2 )
    {
      v7 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x127FC5u);
      LOBYTE(v12) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, v12, 0);
      if ( !NtfsStatusDebugFlags )
        return v7;
      v8 = 1212358;
      goto LABEL_271;
    }
    v14 = v77;
    v15 = (_DWORD *)(v77 + 496);
    v92 = (_DWORD *)(v77 + 496);
    if ( (*(_DWORD *)(v77 + 496) & 0x1000000) != 0 )
    {
      v7 = -1073741816;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000008, 0x127FCFu);
      LOBYTE(v12) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741816, v12, 0);
      if ( !NtfsStatusDebugFlags )
        return v7;
      v8 = 1212368;
      goto LABEL_271;
    }
    if ( (*(_DWORD *)(v10 + 4) & 1) == 0 )
    {
      v7 = -1073741202;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000026E, 0x127FDDu);
      LOBYTE(v12) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741202, v12, 0);
      if ( !NtfsStatusDebugFlags )
        return v7;
      v8 = 1212382;
      goto LABEL_271;
    }
    v16 = *(_DWORD *)(a1 + 12) & 1;
    v97 = v16;
    if ( *(_DWORD *)(v4 + 16) < 0x20u )
    {
      v7 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000023, 0x127FF0u);
      LOBYTE(v12) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741789, v12, 0);
      if ( !NtfsStatusDebugFlags )
        return v7;
      v8 = 1212401;
      goto LABEL_271;
    }
    if ( *(_DWORD *)(v4 + 8) < 0x210u )
    {
      v7 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000023, 0x127FF6u);
      LOBYTE(v12) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741789, v12, 0);
      if ( !NtfsStatusDebugFlags )
        return v7;
      v8 = 1212407;
      goto LABEL_271;
    }
    v17 = *((_QWORD *)Irp + 3);
    v18 = *(unsigned int *)(v86 + 364);
    if ( *(_QWORD *)(v17 + 16) % v18 )
    {
      v7 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x128003u);
      LOBYTE(v18) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, v18, 0);
      if ( !NtfsStatusDebugFlags )
        return v7;
      v8 = 1212420;
      goto LABEL_271;
    }
    v19 = *(_QWORD *)(v17 + 24);
    if ( v19 % v18 )
    {
      v7 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x128009u);
      LOBYTE(v18) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, v18, 0);
      if ( !NtfsStatusDebugFlags )
        return v7;
      v8 = 1212426;
      goto LABEL_271;
    }
    if ( *(_DWORD *)v17 != 32 )
    {
      v7 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x12800Fu);
      LOBYTE(v18) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, v18, 0);
      if ( !NtfsStatusDebugFlags )
        return v7;
      v8 = 1212432;
      goto LABEL_271;
    }
    if ( v19 + *(_QWORD *)(v17 + 16) < *(_QWORD *)(v17 + 16) )
    {
      v7 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x12801Bu);
      LOBYTE(v18) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, v18, 0);
      if ( !NtfsStatusDebugFlags )
        return v7;
      v8 = 1212444;
      goto LABEL_271;
    }
    if ( !v19 )
    {
      memset(*((void **)Irp + 3), 0, 0x210uLL);
      *(_DWORD *)v17 = 528;
      *(_WORD *)(v17 + 16) = -1;
      *(_BYTE *)(v17 + 19) = 1;
      *(_WORD *)(v17 + 22) = -2047;
      *((_QWORD *)a2 + 7) = 528LL;
      LOBYTE(v20) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, 0, v20, 1);
      return 0LL;
    }
    v22 = (_QWORD *)(v77 + 512);
    if ( *(_QWORD *)(v77 + 512) )
    {
      v7 = -1073700189;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000A2A3, 0x12803Au);
      LOBYTE(v18) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073700189, v18, 0);
      if ( !NtfsStatusDebugFlags )
        return v7;
      v8 = 1212475;
      goto LABEL_271;
    }
    if ( *(_DWORD *)(v77 + 248) != 128 )
    {
      v7 = -1073700189;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000A2A3, 0x128044u);
      LOBYTE(v18) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073700189, v18, 0);
      if ( !NtfsStatusDebugFlags )
        return v7;
      v8 = 1212485;
      goto LABEL_271;
    }
    if ( *(_DWORD *)(*(_QWORD *)(v77 + 176) + 8LL) < 0x10u )
    {
      v7 = -1073700189;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000A2A3, 0x12804Eu);
      LOBYTE(v18) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073700189, v18, 0);
      if ( !NtfsStatusDebugFlags )
        return v7;
      v8 = 1212495;
      goto LABEL_271;
    }
    v23 = v16;
    v24 = v77;
    v25 = a1;
    if ( !*(_QWORD *)(*(_QWORD *)(v77 + 280) + 16LL) )
    {
      v96 = NtfsAcquirePagingShared(a1, v77, v16, 0LL);
      if ( !v96 || !*(_QWORD *)(*(_QWORD *)(v14 + 280) + 16LL) )
      {
LABEL_76:
        if ( !v96 )
          NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1212537LL);
        v28 = *(unsigned __int16 *)(v14 + 444);
        if ( (_BYTE)v28 )
        {
          OffloadIoContext = -1073700189;
          if ( !NtfsStatusDebugFlags )
          {
LABEL_81:
            v74 = OffloadIoContext;
LABEL_228:
            v14 = v77;
LABEL_229:
            v33 = 0LL;
            goto LABEL_230;
          }
          v30 = 1212548;
LABEL_80:
          NtfsStatusTraceAndDebugInternal(0LL, OffloadIoContext, v30);
          goto LABEL_81;
        }
        if ( (v28 & 0x4000) != 0 )
        {
          OffloadIoContext = -1073700189;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_81;
          v30 = 1212554;
          goto LABEL_80;
        }
        if ( (v28 & 0x8000u) != 0LL )
        {
          OffloadIoContext = -1073700189;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_81;
          v30 = 1212560;
          goto LABEL_80;
        }
        if ( (*v15 & 0x10000) != 0 )
        {
          OffloadIoContext = -1073741202;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_81;
          v30 = 1212570;
          goto LABEL_80;
        }
        if ( (*v15 & 0x4000000) != 0 )
        {
          OffloadIoContext = -1073741431;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_81;
          v30 = 1212576;
          goto LABEL_80;
        }
        if ( *(_QWORD *)(*(_QWORD *)(v14 + 280) + 16LL) )
        {
          if ( !*(_DWORD *)(v14 + 528) )
          {
            OffloadIoContext = NtfsCacheCoherencyFlush(
                                 a1,
                                 0LL,
                                 v14,
                                 *(_QWORD *)(v17 + 16),
                                 *(_QWORD *)(v17 + 24),
                                 0,
                                 *(_DWORD *)(v14 + 212) == 0);
            v74 = OffloadIoContext;
            if ( OffloadIoContext < 0 )
              goto LABEL_229;
          }
        }
        if ( (*(_DWORD *)(v83 + 4) & 0x8000) != 0 )
        {
          OffloadIoContext = -1073741528;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_81;
          v30 = 1212614;
          goto LABEL_80;
        }
        if ( (*v15 & 0x1000000) != 0 )
        {
          OffloadIoContext = -1073741816;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_81;
          v30 = 1212620;
          goto LABEL_80;
        }
        v74 = (*v15 & 0x10000) != 0 ? 0xC000026E : 0;
        OffloadIoContext = v74;
        if ( NtfsStatusDebugFlags
          && v74
          && v74 != 294
          && v74 - 298 > 1
          && v74 != -1073741802
          && v74 + 2147483643 > 1
          && v74 != -1073741807
          && v74 != 259
          && v74 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v74, 0x1280D6u);
        }
        if ( (*v15 & 0x40) != 0 )
        {
          OffloadIoContext = -1073741533;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x1280DAu);
          v74 = -1073741533;
        }
        if ( OffloadIoContext < 0 )
          goto LABEL_228;
        v14 = v77;
        if ( (*(_DWORD *)(v77 + 192) & 0x20) != 0 )
        {
          v31 = Context;
        }
        else
        {
          NtfsAcquireResourceShared(v28, v77, 1u);
          v31 = Context;
          NtfsUpdateScbFromAttribute((__int64)Context, v14, 0LL);
          if ( *(_WORD *)v14 == 1794 )
            v32 = (struct _ERESOURCE *)(*(_QWORD *)(v14 + 104) + 64LL);
          else
            v32 = *(struct _ERESOURCE **)(v14 + 8);
          ExReleaseResourceLite(v32);
        }
        v74 = FsRtlCheckOplock(
                (POPLOCK)(v14 + 88),
                Irp,
                v31,
                NtfsOplockComplete,
                (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
        v33 = 0LL;
        if ( v74 )
        {
          Irp = 0LL;
          Context = 0LL;
          OffloadIoContext = v74;
          if ( NtfsStatusDebugFlags
            && (((v74 - 294) & 0xFFFFFFFA) != 0 || v74 == 295)
            && v74 < 0xFFFFFFED
            && v74 != -1073741802
            && v74 + 2147483643 > 1
            && v74 != -1073741807
            && v74 != 259
            && v74 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v74, 0x1280FFu);
            goto LABEL_228;
          }
LABEL_155:
          v14 = v77;
LABEL_230:
          if ( v76 != (_BYTE)v33 )
          {
            if ( v96 != (_BYTE)v33 )
            {
              if ( *(_WORD *)v14 != 1794 )
                v14 = *(_QWORD *)(v14 + 176);
              ExReleaseResourceLite(*(PERESOURCE *)(v14 + 112));
              v33 = 0LL;
            }
            if ( Entry )
            {
              ExFreeToNPagedLookasideList(&NtfsFileOffloadLookasideList, Entry);
              v33 = 0LL;
            }
            if ( v84 )
            {
              ExFreeToNPagedLookasideList(&NtfsOffloadIoContextLookasideList, v84);
              v33 = 0LL;
            }
          }
          if ( Irp )
          {
            if ( v76 == (_BYTE)v33 )
            {
              Irp = v33;
              v74 = 259;
            }
            else
            {
              v71 = (__int64)v33;
              if ( OffloadIoContext >= 0 )
                v71 = 528LL;
              *((_QWORD *)Irp + 7) = v71;
            }
          }
          if ( NtfsStatusDebugFlags
            && v74
            && v74 != 294
            && v74 - 298 > 1
            && v74 < 0xFFFFFFED
            && v74 != -1073741802
            && v74 + 2147483643 > 1
            && v74 != -1073741807
            && v74 != 259
            && v74 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal((__int64)Context, v74, 0x12831Cu);
            LODWORD(v33) = 0;
          }
          v72 = (int)v33;
          LOBYTE(v72) = (v74 & 0x80000000) == 0;
          LOBYTE(v26) = Irp != 0LL;
          NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, v74, v26, v72);
          v7 = v74;
          if ( !NtfsStatusDebugFlags
            || !v74
            || v74 == 294
            || v74 - 298 <= 1
            || v74 >= 0xFFFFFFED
            || v74 == -1073741802
            || v74 + 2147483643 <= 1
            || v74 == -1073741807
            || v74 == 259
            || v74 == -1073741608 )
          {
            return v7;
          }
          v8 = 1213214;
          goto LABEL_271;
        }
        if ( !*(_BYTE *)(v14 + 5) )
        {
          if ( (*(_DWORD *)(*(_QWORD *)(v14 + 184) + 4LL) & 0x4000005) == 1
            && *(_WORD *)v14 == 1797
            && FsRtlOplockIsFastIoPossible((POPLOCK)(v14 + 88)) )
          {
            if ( !*(_DWORD *)(v14 + 436) )
            {
              v34 = *(_QWORD *)(v14 + 568);
              if ( !v34 || !*(_BYTE *)(v34 + 16) )
              {
                v35 = *(_QWORD *)(v14 + 184);
                if ( (*(_DWORD *)(v35 + 4) & 0x2000000) == 0
                  && (*v15 & 0x4000000) == 0
                  && !*v22
                  && !*(_QWORD *)(v35 + 40) )
                {
                  v13 = 1;
                }
              }
            }
          }
          else
          {
            v13 = 0;
          }
          *(_BYTE *)(v14 + 5) = v13;
        }
        if ( *(_QWORD *)(v14 + 568) )
        {
          ProcessId = IoGetRequestorProcess(Irp);
          v37 = (_QWORD *)(v17 + 16);
          v38 = FsRtlFastCheckLockForRead(
                  *(PFILE_LOCK *)(v14 + 568),
                  (PLARGE_INTEGER)(v17 + 16),
                  (PLARGE_INTEGER)(v17 + 24),
                  0,
                  FileObject,
                  ProcessId);
          v33 = 0LL;
          if ( !v38 )
          {
            OffloadIoContext = -1073741740;
            if ( !NtfsStatusDebugFlags )
            {
LABEL_154:
              v74 = OffloadIoContext;
              goto LABEL_155;
            }
            v39 = 1212695;
            goto LABEL_153;
          }
        }
        else
        {
          v37 = (_QWORD *)(v17 + 16);
        }
        v40 = *(_QWORD *)v80;
        v41 = *v37 / (unsigned __int64)*(unsigned int *)(*(_QWORD *)v80 + 356LL);
        FsRtlAcquireHeaderMutex(v14 + 112, v14 + 152);
        v42 = *(_QWORD *)(v14 + 40);
        v43 = *(_QWORD *)(v14 + 32);
        *(_QWORD *)v80 = v43 >> *(_BYTE *)(v40 + 488);
        if ( v41 > *(__int64 *)v80 )
          goto LABEL_158;
        if ( v41 < 0 )
        {
          FsRtlReleaseHeaderMutex(v14 + 112, v14 + 152);
          v33 = 0LL;
          OffloadIoContext = -1073741811;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_154;
          v39 = 1212743;
          goto LABEL_153;
        }
        v44 = *(_QWORD *)(v17 + 16);
        if ( v44 >= v43 )
        {
LABEL_158:
          FsRtlReleaseHeaderMutex(v14 + 112, v14 + 152);
          OffloadIoContext = -1073741807;
          goto LABEL_81;
        }
        if ( v44 < v42 )
        {
          v49 = (unsigned __int64 *)(v17 + 24);
          if ( v44 + *(_QWORD *)(v17 + 24) >= v42 )
          {
            v50 = v42 - v44;
            *v49 = v50;
            v51 = -*(_DWORD *)(v86 + 364) & (v50 + *(_DWORD *)(v86 + 364) - 1);
            *v49 = v51;
            v89 = v51;
            v78 = 1;
          }
          FsRtlReleaseHeaderMutex(v14 + 112, v14 + 152);
          if ( (*(_DWORD *)(v14 + 192) & 8) != 0 || (*v92 & 0x4000) != 0 )
          {
            v33 = 0LL;
            OffloadIoContext = -1073700189;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_154;
            v39 = 1212850;
          }
          else
          {
            NtfsPreloadAllocationInternal((__int64)Context, v14, 0, v41, *(LONGLONG *)v80, 0LL);
            Entry = ExAllocateFromNPagedLookasideList(&NtfsFileOffloadLookasideList);
            v33 = 0LL;
            if ( Entry )
            {
              v52 = Entry;
              memset(Entry, 0, 0x1000uLL);
              *v52 = 28;
              v52[1] = -2147483645;
              v52[3] = 32;
              v52[4] = 16;
              v52[8] = *(_DWORD *)(v17 + 4);
              v52[9] = *(_DWORD *)(v17 + 8);
              v52[5] = 48;
              v53 = 0;
              v85 = 0;
              v93 = v41;
              v54 = v81;
              while ( 1 )
              {
                v55 = NtfsLookupNtfsMcbEntryWithSyncFlag(
                        v14 + 384,
                        v41,
                        (LONGLONG *)v87,
                        (LONGLONG *)v82,
                        0LL,
                        0LL,
                        0LL,
                        0LL);
                LOBYTE(v26) = v55;
                v33 = 0LL;
                if ( !v55 && !v53 )
                {
                  OffloadIoContext = -1073741566;
                  if ( !NtfsStatusDebugFlags )
                    goto LABEL_154;
                  v39 = 1212949;
                  goto LABEL_153;
                }
                if ( v55 )
                {
                  if ( *(_QWORD *)v87 == -1LL )
                  {
                    OffloadIoContext = -1073741566;
                    if ( !NtfsStatusDebugFlags )
                      goto LABEL_154;
                    v39 = 1212959;
                    goto LABEL_153;
                  }
                  v56 = 2LL * v53;
                  *(_QWORD *)&v52[2 * v56 + 12] = *(_QWORD *)v87 << *(_BYTE *)(v40 + 488);
                  *(_QWORD *)&v52[2 * v56 + 14] = *(_QWORD *)v82 << *(_BYTE *)(v40 + 488);
                  v54 += *(_QWORD *)v82 << *(_BYTE *)(v40 + 488);
                  v81 = v54;
                  if ( !v53 )
                  {
                    v57 = *(_QWORD *)(v17 + 16) % (unsigned __int64)*(unsigned int *)(v40 + 356);
                    if ( v57 )
                    {
                      *((_QWORD *)v52 + 6) += v57;
                      *((_QWORD *)v52 + 7) -= *(_QWORD *)(v17 + 16) % (unsigned __int64)*(unsigned int *)(v40 + 356);
                      v54 = *((_QWORD *)v52 + 7);
                      v81 = v54;
                    }
                  }
                  v58 = (unsigned __int64 *)(v17 + 24);
                  v59 = *(_QWORD *)(v17 + 24);
                  if ( v54 >= v59 )
                  {
                    *(_QWORD *)&v52[4 * v53 + 14] += v59 - v54;
                    v54 = *v58;
                    v81 = *v58;
                  }
                  v85 = ++v53;
                }
                else
                {
                  v58 = (unsigned __int64 *)(v17 + 24);
                }
                if ( v53 >= 253 || !(_BYTE)v26 && v53 > 0 || v54 >= *v58 )
                  break;
                v41 += *(_QWORD *)v82;
                v93 = v41;
              }
              v60 = Entry;
              v61 = (char *)Entry + 24;
              v62 = 16 * v53;
              *((_DWORD *)Entry + 6) = v62;
              if ( (_BYTE)v97 )
              {
                LODWORD(v73) = 536;
                v63 = NtfsDeviceIoControl2(
                        (int)Context,
                        *(_QWORD *)(v40 + 224),
                        v40,
                        2987012,
                        (__int64)v60,
                        v62 + 48,
                        v73,
                        3);
                v75 = v63;
                if ( v63 < 0 )
                {
                  if ( v63 == -1073741637 || v63 == -1073740701 )
                    NtfsClearSupportedFeatures(v40);
                  else
                    NtfsSetSupportedFeatures(v40);
                }
                else
                {
                  v64 = v60[1];
                  *(_QWORD *)(v17 + 8) = v64;
                  if ( (v78 & 1) != 0 && v64 < v89 )
                    v78 &= ~1u;
                  *(_DWORD *)v17 = 528;
                  *(_DWORD *)(v17 + 4) = v78;
                  v65 = (_OWORD *)(v17 + 16);
                  v66 = (char *)Entry + 20;
                  v67 = 4LL;
                  do
                  {
                    *v65 = *v66;
                    v65[1] = v66[1];
                    v65[2] = v66[2];
                    v65[3] = v66[3];
                    v65[4] = v66[4];
                    v65[5] = v66[5];
                    v65[6] = v66[6];
                    v65 += 8;
                    *(v65 - 1) = v66[7];
                    v66 += 8;
                    --v67;
                  }
                  while ( v67 );
                  NtfsUpdateFileTimestampsForAccess((__int64)FileObject, v88, v83);
                  v33 = 0LL;
                }
                OffloadIoContext = v75;
                if ( NtfsStatusDebugFlags
                  && v75
                  && v75 != 294
                  && v75 - 298 > 1
                  && v75 < 0xFFFFFFED
                  && v75 != -1073741802
                  && v75 + 2147483643 > 1
                  && v75 != -1073741807
                  && v75 != 259
                  && v75 != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, v75, 0x1282A5u);
                  v33 = 0LL;
                }
                goto LABEL_171;
              }
              v68 = Entry;
              OffloadIoContext = NtfsCreateOffloadIoContext(
                                   (_DWORD)Irp,
                                   v88,
                                   v83,
                                   (_DWORD)Entry,
                                   (__int64)&v96,
                                   (__int64)&v84);
              v74 = OffloadIoContext;
              v33 = 0LL;
              if ( OffloadIoContext >= 0 )
              {
                v69 = v84;
                *((_DWORD *)v84 + 12) = v78;
                v69[7] = v89;
                *(_BYTE *)(*((_QWORD *)Irp + 23) + 3LL) |= 1u;
                v76 = 0;
                v70 = NtfsDeviceIoControlAsync3(
                        (_DWORD)Context,
                        *(_QWORD *)(v40 + 224),
                        v40,
                        v26,
                        (__int64)NtfsAsyncOffloadReadCompletionRoutine,
                        (__int64)v69,
                        (__int64)v68,
                        *v61 + 48,
                        536,
                        3,
                        0LL,
                        0LL);
                OffloadIoContext = v70;
                v74 = v70;
                v33 = 0LL;
                if ( v70 < 0 )
                {
                  *((_DWORD *)v69 + 2) = v70;
                  NtfsAsyncOffloadReadCompletionRoutine(0LL, 0LL, (__int64)v69);
                  goto LABEL_229;
                }
              }
              goto LABEL_230;
            }
            OffloadIoContext = -1073741670;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_154;
            v39 = 1212873;
          }
        }
        else
        {
          FsRtlReleaseHeaderMutex(v14 + 112, v14 + 152);
          SupportedFeatures = NtfsQuerySupportedFeatures(v40, (__int64)Context, v45, 1);
          v33 = 0LL;
          if ( SupportedFeatures )
          {
            v47 = v43 - *(_QWORD *)(v17 + 16);
            v48 = *(_QWORD *)(v17 + 24);
            if ( v47 <= v48 )
            {
              *(_QWORD *)(v17 + 8) = v47;
              v48 = v47;
            }
            else
            {
              *(_QWORD *)(v17 + 8) = v48;
            }
            *(_QWORD *)(v17 + 8) = -*(_DWORD *)(v86 + 364) & (v48 + *(_DWORD *)(v86 + 364) - 1);
            *(_DWORD *)v17 = 528;
            *(_DWORD *)(v17 + 4) = 1;
            memset((void *)(v17 + 16), 0, 0x200uLL);
            *(_WORD *)(v17 + 16) = -1;
            *(_BYTE *)(v17 + 19) = 1;
            *(_WORD *)(v17 + 22) = -2047;
            *((_QWORD *)v91 + 7) = 528LL;
            v33 = 0LL;
            OffloadIoContext = 0;
LABEL_171:
            v74 = OffloadIoContext;
            v14 = v77;
            goto LABEL_230;
          }
          OffloadIoContext = -1073700189;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_154;
          v39 = 1212773;
        }
LABEL_153:
        NtfsStatusTraceAndDebugInternal(0LL, OffloadIoContext, v39);
        v33 = 0LL;
        goto LABEL_154;
      }
      v27 = v14;
      if ( *(_WORD *)v14 != 1794 )
        v27 = *(_QWORD *)(v14 + 176);
      ExReleaseResourceLite(*(PERESOURCE *)(v27 + 112));
      v23 = v97;
      v24 = v14;
      v25 = a1;
    }
    v96 = NtfsAcquirePagingResourceExclusive(v25, v24, v23);
    goto LABEL_76;
  }
  v7 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x127FABu);
  LOBYTE(v5) = 1;
  NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, v5, 0);
  if ( !NtfsStatusDebugFlags )
    return v7;
  v8 = 1212332;
LABEL_271:
  NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
  return v7;
}
