/*
 * XREFs of NtfsOffloadRead @ 0x1C00CED60
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsClearSupportedFeatures @ 0x1C0001B80 (NtfsClearSupportedFeatures.c)
 *     NtfsDecodeFileObjectForRead @ 0x1C0001BBC (NtfsDecodeFileObjectForRead.c)
 *     NtfsQuerySupportedFeatures @ 0x1C0001BE8 (NtfsQuerySupportedFeatures.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C001A970 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     NtfsAcquireResourceShared @ 0x1C001D408 (NtfsAcquireResourceShared.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsAsyncOffloadReadCompletionRoutine @ 0x1C00558C0 (NtfsAsyncOffloadReadCompletionRoutine.c)
 *     NtfsSetSupportedFeatures @ 0x1C0056010 (NtfsSetSupportedFeatures.c)
 *     NtfsDeviceIoControl2 @ 0x1C00CFE58 (NtfsDeviceIoControl2.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1C00D0B6C (NtfsDeviceIoControlAsync3.c)
 *     NtfsUpdateFileTimestampsForAccess @ 0x1C00D71F8 (NtfsUpdateFileTimestampsForAccess.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00D7290 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquirePagingShared @ 0x1C00D7A10 (NtfsAcquirePagingShared.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6998 (NtfsPreloadAllocationInternal.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0120690 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCacheCoherencyFlush @ 0x1C016BC4C (NtfsCacheCoherencyFlush.c)
 *     NtfsCreateOffloadIoContext @ 0x1C022DD54 (NtfsCreateOffloadIoContext.c)
 */

__int64 __fastcall NtfsOffloadRead(__int64 a1, _IRP *a2)
{
  __int64 v4; // rsi
  __int64 v5; // r9
  __int64 v6; // r10
  int v7; // edi
  __int64 v8; // r14
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdi
  char v12; // r10
  __int64 v13; // r15
  unsigned __int64 v14; // r9
  unsigned __int64 *v15; // r12
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // rcx
  int v18; // edx
  __int64 v19; // r9
  __int64 v20; // rcx
  int v21; // eax
  int v22; // eax
  signed int OffloadIoContext; // ebx
  void *v24; // rsi
  __int64 v25; // r13
  unsigned __int64 v26; // r8
  __int64 v27; // rbx
  unsigned __int64 v28; // rdx
  unsigned __int64 v29; // r8
  unsigned __int64 v30; // rdx
  char *v31; // rax
  char *v32; // rsi
  _OWORD *v33; // r14
  int v34; // ebx
  __int64 v35; // rax
  unsigned __int64 v36; // r12
  char v37; // al
  char v38; // r10
  __int64 v39; // r9
  unsigned __int64 v40; // rax
  _QWORD *v41; // rsi
  _DWORD *v42; // r12
  int v43; // ebx
  int v44; // eax
  unsigned __int64 v45; // rdx
  unsigned int v46; // r8d
  __int64 v47; // rcx
  __int64 v48; // r8
  struct _ERESOURCE *v49; // rcx
  __int64 v50; // rax
  __int64 v51; // rcx
  char v52; // al
  PEPROCESS ProcessId; // rax
  __int64 v54; // r8
  unsigned __int64 v55; // rbx
  unsigned __int64 v56; // r8
  unsigned __int64 v57; // rax
  __int64 v58; // rax
  _OWORD *v59; // rcx
  PVOID v60; // rsi
  _QWORD *v61; // r14
  int v62; // eax
  __int64 v63; // rax
  unsigned int v64; // ebx
  unsigned int v65; // r8d
  __int64 v67; // r9
  LARGE_INTEGER *v68; // [rsp+30h] [rbp-F8h]
  unsigned __int32 v69; // [rsp+60h] [rbp-C8h]
  unsigned int v70; // [rsp+60h] [rbp-C8h]
  char v71; // [rsp+64h] [rbp-C4h]
  __int64 v72; // [rsp+68h] [rbp-C0h] BYREF
  int v73; // [rsp+70h] [rbp-B8h]
  int v74[2]; // [rsp+78h] [rbp-B0h] BYREF
  PVOID Entry; // [rsp+80h] [rbp-A8h]
  unsigned __int64 v76; // [rsp+88h] [rbp-A0h]
  int v77[2]; // [rsp+90h] [rbp-98h] BYREF
  __int64 v78; // [rsp+98h] [rbp-90h] BYREF
  PVOID v79; // [rsp+A0h] [rbp-88h] BYREF
  int v80; // [rsp+A8h] [rbp-80h]
  int v81[2]; // [rsp+B0h] [rbp-78h] BYREF
  __int64 v82; // [rsp+B8h] [rbp-70h] BYREF
  unsigned __int64 v83; // [rsp+C0h] [rbp-68h]
  PFILE_OBJECT FileObject; // [rsp+C8h] [rbp-60h]
  _IRP *v85; // [rsp+D0h] [rbp-58h]
  __int64 v86; // [rsp+D8h] [rbp-50h]
  __int64 v87; // [rsp+E0h] [rbp-48h]
  _OWORD *v88; // [rsp+E8h] [rbp-40h]
  PVOID Context; // [rsp+130h] [rbp+8h]
  PIRP Irp; // [rsp+138h] [rbp+10h]
  char v91; // [rsp+140h] [rbp+18h] BYREF
  char v92; // [rsp+148h] [rbp+20h]

  Irp = a2;
  Context = (PVOID)a1;
  v85 = a2;
  *(_QWORD *)v74 = 0LL;
  v82 = 0LL;
  v78 = 0LL;
  *(_QWORD *)v81 = 0LL;
  *(_QWORD *)v77 = 0LL;
  v73 = 0;
  Entry = 0LL;
  v76 = 0LL;
  v83 = 0LL;
  v91 = 0;
  v71 = 1;
  v79 = 0LL;
  v4 = *((_QWORD *)a2 + 23);
  *((_QWORD *)a2 + 7) = 0LL;
  FileObject = *(PFILE_OBJECT *)(v4 + 48);
  v72 = NtfsDecodeFileObjectForRead((__int64)FileObject);
  if ( !v72 )
  {
    v64 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x127F5Au);
    LOBYTE(v5) = Irp != 0LL;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v64;
    v65 = 1212251;
    goto LABEL_213;
  }
  v7 = NtfsDecodeFileObject(a1, v6, (__int64)v74, &v82, (__int64)&v72, (__int64)&v78, 0);
  v8 = *(_QWORD *)v74;
  if ( !NtfsQuerySupportedFeatures(*(__int64 *)v74, a1, v9, 0) )
  {
    v64 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000BB, 0x127F6Au);
    LOBYTE(v10) = Irp != 0LL;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741637, v10, 0);
    if ( !NtfsStatusDebugFlags )
      return v64;
    v65 = 1212267;
    goto LABEL_213;
  }
  if ( v7 != 2 )
  {
    v64 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x127F74u);
    LOBYTE(v10) = Irp != 0LL;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v10, 0);
    if ( !NtfsStatusDebugFlags )
      return v64;
    v65 = 1212277;
    goto LABEL_213;
  }
  v11 = v72;
  if ( (*(_DWORD *)(v72 + 496) & 0x1000000) != 0 )
  {
    v64 = -1073741816;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000008, 0x127F7Eu);
    LOBYTE(v10) = Irp != 0LL;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741816, v10, 0);
    if ( !NtfsStatusDebugFlags )
      return v64;
    v65 = 1212287;
    goto LABEL_213;
  }
  if ( (*(_DWORD *)(v8 + 4) & 1) == 0 )
  {
    v64 = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000026E, 0x127F8Cu);
    LOBYTE(v10) = Irp != 0LL;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741202, v10, 0);
    if ( !NtfsStatusDebugFlags )
      return v64;
    v65 = 1212301;
    goto LABEL_213;
  }
  v12 = *(_BYTE *)(a1 + 12) & 1;
  v92 = v12;
  if ( *(_DWORD *)(v4 + 16) < 0x20u )
  {
    v64 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000023, 0x127F9Fu);
    LOBYTE(v10) = Irp != 0LL;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741789, v10, 0);
    if ( !NtfsStatusDebugFlags )
      return v64;
    v65 = 1212320;
    goto LABEL_213;
  }
  if ( *(_DWORD *)(v4 + 8) < 0x210u )
  {
    v64 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000023, 0x127FA5u);
    LOBYTE(v10) = Irp != 0LL;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741789, v10, 0);
    if ( !NtfsStatusDebugFlags )
      return v64;
    v65 = 1212326;
    goto LABEL_213;
  }
  v13 = *((_QWORD *)Irp + 3);
  v14 = *(unsigned int *)(v8 + 364);
  v15 = (unsigned __int64 *)(v13 + 16);
  v88 = (_OWORD *)(v13 + 16);
  v16 = *(_QWORD *)(v13 + 16);
  if ( v16 % v14 )
  {
    v64 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x127FB2u);
    LOBYTE(v14) = Irp != 0LL;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v14, 0);
    if ( !NtfsStatusDebugFlags )
      return v64;
    v65 = 1212339;
    goto LABEL_213;
  }
  v17 = *(_QWORD *)(v13 + 24);
  if ( v17 % v14 )
  {
    v64 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x127FB8u);
    LOBYTE(v14) = Irp != 0LL;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v14, 0);
    if ( !NtfsStatusDebugFlags )
      return v64;
    v65 = 1212345;
    goto LABEL_213;
  }
  if ( *(_DWORD *)v13 != 32 )
  {
    v64 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x127FBEu);
    LOBYTE(v14) = Irp != 0LL;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v14, 0);
    if ( !NtfsStatusDebugFlags )
      return v64;
    v65 = 1212351;
    goto LABEL_213;
  }
  if ( v16 + v17 < v16 )
  {
    v64 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x127FCAu);
    LOBYTE(v14) = Irp != 0LL;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v14, 0);
    if ( !NtfsStatusDebugFlags )
      return v64;
    v65 = 1212363;
    goto LABEL_213;
  }
  if ( v17 )
  {
    if ( *(_QWORD *)(v72 + 512) )
    {
      v64 = -1073700189;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000A2A3, 0x127FE9u);
      LOBYTE(v14) = Irp != 0LL;
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073700189, v14, 0);
      if ( !NtfsStatusDebugFlags )
        return v64;
      v65 = 1212394;
      goto LABEL_213;
    }
    if ( *(_DWORD *)(v72 + 248) != 128 )
    {
      v64 = -1073700189;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000A2A3, 0x127FF3u);
      LOBYTE(v14) = Irp != 0LL;
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073700189, v14, 0);
      if ( !NtfsStatusDebugFlags )
        return v64;
      v65 = 1212404;
      goto LABEL_213;
    }
    if ( *(_DWORD *)(*(_QWORD *)(v72 + 176) + 8LL) < 0x10u )
    {
      v64 = -1073700189;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000A2A3, 0x127FFDu);
      LOBYTE(v14) = Irp != 0LL;
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073700189, v14, 0);
      if ( !NtfsStatusDebugFlags )
        return v64;
      v65 = 1212414;
      goto LABEL_213;
    }
    LOBYTE(v16) = v12;
    if ( *(_QWORD *)(*(_QWORD *)(v72 + 280) + 16LL) )
    {
      v91 = NtfsAcquirePagingResourceExclusive(a1, v72, v16);
    }
    else
    {
      v91 = NtfsAcquirePagingShared(a1, v72, v16, 0LL);
      if ( v91 && *(_QWORD *)(*(_QWORD *)(v11 + 280) + 16LL) )
      {
        v47 = v11;
        if ( *(_WORD *)v11 != 1794 )
          v47 = *(_QWORD *)(v11 + 176);
        ExReleaseResourceLite(*(PERESOURCE *)(v47 + 112));
        LOBYTE(v48) = v92;
        v91 = NtfsAcquirePagingResourceExclusive(a1, v11, v48);
      }
    }
    if ( !v91 )
      NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1212456LL);
    v20 = *(unsigned __int16 *)(v11 + 444);
    if ( (_BYTE)v20 )
    {
      OffloadIoContext = -1073700189;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_79:
        v69 = OffloadIoContext;
LABEL_80:
        v11 = v72;
LABEL_177:
        if ( v71 )
        {
          if ( v91 )
          {
            if ( *(_WORD *)v11 != 1794 )
              v11 = *(_QWORD *)(v11 + 176);
            ExReleaseResourceLite(*(PERESOURCE *)(v11 + 112));
          }
          if ( Entry )
            ExFreeToNPagedLookasideList(&NtfsFileOffloadLookasideList, Entry);
          if ( v79 )
            ExFreeToNPagedLookasideList(&NtfsOffloadIoContextLookasideList, v79);
        }
        if ( Irp )
        {
          if ( v71 )
          {
            v63 = 0LL;
            if ( OffloadIoContext >= 0 )
              v63 = 528LL;
            *((_QWORD *)Irp + 7) = v63;
          }
          else
          {
            Irp = 0LL;
            v69 = 259;
          }
        }
        if ( NtfsStatusDebugFlags
          && v69 != 294
          && v69
          && v69 - 298 > 1
          && v69 < 0xFFFFFFED
          && v69 != -1073741608
          && v69 != -1073741802
          && v69 != -1073741807
          && v69 + 2147483643 > 1
          && v69 != 259 )
        {
          NtfsStatusTraceAndDebugInternal((__int64)Context, v69, 0x1282CBu);
        }
        LOBYTE(v19) = Irp != 0LL;
        NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, v69, v19, (v69 & 0x80000000) == 0);
        v64 = v69;
        if ( !NtfsStatusDebugFlags
          || v69 == 294
          || !v69
          || v69 - 298 <= 1
          || v69 >= 0xFFFFFFED
          || v69 == -1073741608
          || v69 == -1073741802
          || v69 == -1073741807
          || v69 + 2147483643 <= 1
          || v69 == 259 )
        {
          return v64;
        }
        v65 = 1213133;
LABEL_213:
        NtfsStatusTraceAndDebugInternal(0LL, v64, v65);
        return v64;
      }
      v46 = 1212467;
    }
    else
    {
      if ( (v20 & 0x4000) != 0 )
      {
        OffloadIoContext = -1073700189;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_79;
        v46 = 1212473;
        goto LABEL_78;
      }
      if ( (v20 & 0x8000u) != 0LL )
      {
        OffloadIoContext = -1073700189;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_79;
        v46 = 1212479;
        goto LABEL_78;
      }
      v21 = *(_DWORD *)(v11 + 496);
      if ( (v21 & 0x10000) != 0 )
      {
        OffloadIoContext = -1073741202;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_79;
        v46 = 1212489;
        goto LABEL_78;
      }
      if ( (v21 & 0x4000000) != 0 )
      {
        OffloadIoContext = -1073741431;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_79;
        v46 = 1212495;
        goto LABEL_78;
      }
      if ( *(_QWORD *)(*(_QWORD *)(v11 + 280) + 16LL) )
      {
        if ( !*(_DWORD *)(v11 + 528) )
        {
          OffloadIoContext = NtfsCacheCoherencyFlush(
                               a1,
                               v18,
                               v11,
                               *v15,
                               *(_QWORD *)(v13 + 24),
                               0,
                               *(_DWORD *)(v11 + 212) == 0);
          v69 = OffloadIoContext;
          if ( OffloadIoContext < 0 )
            goto LABEL_177;
        }
      }
      if ( (*(_DWORD *)(v78 + 4) & 0x8000) != 0 )
      {
        OffloadIoContext = -1073741528;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_79;
        v46 = 1212533;
        goto LABEL_78;
      }
      v22 = *(_DWORD *)(v11 + 496);
      if ( (v22 & 0x1000000) != 0 )
      {
        OffloadIoContext = -1073741816;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_79;
        v46 = 1212539;
        goto LABEL_78;
      }
      v69 = (v22 & 0x10000) != 0 ? 0xC000026E : 0;
      OffloadIoContext = v69;
      if ( NtfsStatusDebugFlags
        && v69
        && v69 != 294
        && v69 - 298 > 1
        && v69 != -1073741608
        && v69 != -1073741802
        && v69 != -1073741807
        && v69 + 2147483643 > 1
        && v69 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v69, 0x128085u);
      }
      v11 = v72;
      if ( (*(_DWORD *)(v72 + 496) & 0x40) != 0 )
      {
        OffloadIoContext = -1073741533;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x128089u);
        v69 = -1073741533;
        v11 = v72;
      }
      if ( OffloadIoContext < 0 )
        goto LABEL_177;
      if ( (*(_DWORD *)(v11 + 192) & 0x20) != 0 )
      {
        v24 = Context;
      }
      else
      {
        NtfsAcquireResourceShared(v20, v11, 1u);
        v24 = Context;
        NtfsUpdateScbFromAttribute(Context, v11, 0LL);
        if ( *(_WORD *)v11 == 1794 )
          v49 = (struct _ERESOURCE *)(*(_QWORD *)(v11 + 104) + 64LL);
        else
          v49 = *(struct _ERESOURCE **)(v11 + 8);
        ExReleaseResourceLite(v49);
      }
      v69 = FsRtlCheckOplock((POPLOCK)(v11 + 88), Irp, v24, NtfsOplockComplete, (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
      if ( v69 )
      {
        Irp = 0LL;
        Context = 0LL;
        OffloadIoContext = v69;
        if ( NtfsStatusDebugFlags
          && (((v69 - 294) & 0xFFFFFFFA) != 0 || v69 == 295)
          && v69 < 0xFFFFFFED
          && v69 != -1073741608
          && v69 != -1073741802
          && v69 != -1073741807
          && v69 + 2147483643 > 1
          && v69 != 259 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v69, 0x1280AEu);
        }
        goto LABEL_80;
      }
      if ( !*(_BYTE *)(v11 + 5) )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(v11 + 184) + 4LL) & 0x4000005) == 1
          && *(_WORD *)v11 == 1797
          && FsRtlOplockIsFastIoPossible((POPLOCK)(v11 + 88)) )
        {
          if ( *(_DWORD *)(v11 + 436)
            || (v50 = *(_QWORD *)(v11 + 568)) != 0 && *(_BYTE *)(v50 + 16)
            || (v51 = *(_QWORD *)(v11 + 184), (*(_DWORD *)(v51 + 4) & 0x2000000) != 0)
            || (*(_DWORD *)(v11 + 496) & 0x4000000) != 0
            || *(_QWORD *)(v11 + 512)
            || *(_QWORD *)(v51 + 40) )
          {
            v52 = 2;
          }
          else
          {
            v52 = 1;
          }
        }
        else
        {
          v52 = 0;
        }
        *(_BYTE *)(v11 + 5) = v52;
      }
      if ( *(_QWORD *)(v11 + 568) )
      {
        ProcessId = IoGetRequestorProcess(Irp);
        if ( !FsRtlFastCheckLockForRead(
                *(PFILE_LOCK *)(v11 + 568),
                (PLARGE_INTEGER)(v13 + 16),
                (PLARGE_INTEGER)(v13 + 24),
                0,
                FileObject,
                ProcessId) )
        {
          OffloadIoContext = -1073741740;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_79;
          v46 = 1212614;
          goto LABEL_78;
        }
      }
      v25 = *(_QWORD *)v74;
      *(_QWORD *)v74 = *v15 / *(unsigned int *)(*(_QWORD *)v74 + 356LL);
      FsRtlAcquireHeaderMutex(v11 + 112, v11 + 152);
      v26 = *(_QWORD *)(v11 + 40);
      v27 = *(_QWORD *)(v11 + 32);
      v86 = v27 >> *(_BYTE *)(v25 + 488);
      if ( *(__int64 *)v74 > v86 )
        goto LABEL_144;
      if ( *(__int64 *)v74 < 0 )
      {
        FsRtlReleaseHeaderMutex(v11 + 112, v11 + 152);
        OffloadIoContext = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_79;
        v46 = 1212662;
        goto LABEL_78;
      }
      v28 = *v15;
      if ( *v15 >= v27 )
      {
LABEL_144:
        FsRtlReleaseHeaderMutex(v11 + 112, v11 + 152);
        OffloadIoContext = -1073741807;
        v69 = -1073741807;
        v11 = v72;
        goto LABEL_177;
      }
      if ( v28 >= v26 )
      {
        FsRtlReleaseHeaderMutex(v11 + 112, v11 + 152);
        if ( NtfsQuerySupportedFeatures(v25, (__int64)Context, v54, 1) )
        {
          v55 = v27 - *v15;
          v56 = *(_QWORD *)(v13 + 24);
          if ( v55 <= v56 )
          {
            *(_QWORD *)(v13 + 8) = v55;
            v56 = v55;
          }
          else
          {
            *(_QWORD *)(v13 + 8) = v56;
          }
          *(_QWORD *)(v13 + 8) = -*(_DWORD *)(v25 + 364) & (v56 + *(_DWORD *)(v25 + 364) - 1);
          *(_DWORD *)v13 = 528;
          *(_DWORD *)(v13 + 4) = 1;
          memset((void *)(v13 + 16), 0, 0x200uLL);
          *(_BYTE *)v15 = -1;
          *(_BYTE *)(v13 + 17) = -1;
          *(_BYTE *)(v13 + 19) = 1;
          *(_WORD *)(v13 + 22) = -2047;
          *((_QWORD *)v85 + 7) = 528LL;
          OffloadIoContext = 0;
LABEL_73:
          v69 = OffloadIoContext;
          v11 = v72;
          goto LABEL_177;
        }
        OffloadIoContext = -1073700189;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_79;
        v46 = 1212692;
      }
      else
      {
        if ( v28 + *(_QWORD *)(v13 + 24) >= v26 )
        {
          v29 = v26 - v28;
          *(_QWORD *)(v13 + 24) = v29;
          v30 = -*(_DWORD *)(v25 + 364) & (v29 + *(_DWORD *)(v25 + 364) - 1);
          *(_QWORD *)(v13 + 24) = v30;
          v83 = v30;
          v73 = 1;
        }
        FsRtlReleaseHeaderMutex(v11 + 112, v11 + 152);
        if ( (*(_DWORD *)(v11 + 192) & 8) != 0 || (*(_DWORD *)(v11 + 496) & 0x4000) != 0 )
        {
          OffloadIoContext = -1073700189;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_79;
          v46 = 1212769;
        }
        else
        {
          NtfsPreloadAllocationInternal((_DWORD)Context, v11, 0, v74[0], v86, 0LL);
          v31 = (char *)ExAllocateFromNPagedLookasideList(&NtfsFileOffloadLookasideList);
          Entry = v31;
          if ( v31 )
          {
            v32 = v31;
            memset(v31, 0, 0x1000uLL);
            *(_DWORD *)v32 = 28;
            *((_DWORD *)v32 + 1) = -2147483645;
            *((_DWORD *)v32 + 3) = 32;
            *((_DWORD *)v32 + 4) = 16;
            *((_DWORD *)v32 + 8) = *(_DWORD *)(v13 + 4);
            *((_DWORD *)v32 + 9) = *(_DWORD *)(v13 + 8);
            v33 = v32 + 20;
            *((_DWORD *)v32 + 5) = 48;
            v34 = 0;
            v80 = 0;
            v35 = *(_QWORD *)v74;
            v87 = *(_QWORD *)v74;
            v36 = v76;
            while ( 1 )
            {
              v37 = NtfsLookupNtfsMcbEntryWithSyncFlag(
                      v11 + 384,
                      v35,
                      (LONGLONG *)v81,
                      (LONGLONG *)v77,
                      0LL,
                      0LL,
                      0LL,
                      0LL);
              v38 = v37;
              if ( !v37 && !v34 )
              {
                OffloadIoContext = -1073741566;
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_79;
                v46 = 1212868;
                goto LABEL_78;
              }
              if ( v37 )
              {
                if ( *(_QWORD *)v81 == -1LL )
                {
                  OffloadIoContext = -1073741566;
                  if ( !NtfsStatusDebugFlags )
                    goto LABEL_79;
                  v46 = 1212878;
                  goto LABEL_78;
                }
                v39 = 2LL * v34;
                *(_QWORD *)&v32[8 * v39 + 48] = *(_QWORD *)v81 << *(_BYTE *)(v25 + 488);
                *(_QWORD *)&v32[8 * v39 + 56] = *(_QWORD *)v77 << *(_BYTE *)(v25 + 488);
                v36 += *(_QWORD *)v77 << *(_BYTE *)(v25 + 488);
                v76 = v36;
                if ( !v34 )
                {
                  v45 = *(_QWORD *)(v13 + 16) % (unsigned __int64)*(unsigned int *)(v25 + 356);
                  if ( v45 )
                  {
                    *((_QWORD *)v32 + 6) += v45;
                    v36 = *((_QWORD *)v32 + 7) - *(_QWORD *)(v13 + 16) % (unsigned __int64)*(unsigned int *)(v25 + 356);
                    *((_QWORD *)v32 + 7) = v36;
                    v76 = v36;
                  }
                }
                v40 = *(_QWORD *)(v13 + 24);
                if ( v36 >= v40 )
                {
                  *(_QWORD *)&v32[16 * v34 + 56] += v40 - v36;
                  v36 = *(_QWORD *)(v13 + 24);
                  v76 = v36;
                }
                v80 = ++v34;
              }
              if ( v34 >= 253 || !v38 && v34 > 0 || v36 >= *(_QWORD *)(v13 + 24) )
                break;
              v35 = *(_QWORD *)v77 + *(_QWORD *)v74;
              *(_QWORD *)v74 = v35;
              v87 = v35;
            }
            v41 = Entry;
            v42 = (char *)Entry + 24;
            v43 = 16 * v34;
            *((_DWORD *)Entry + 6) = v43;
            if ( v92 )
            {
              LODWORD(v68) = 536;
              v44 = NtfsDeviceIoControl2(
                      (int)Context,
                      *(_QWORD *)(v25 + 224),
                      v25,
                      2987012,
                      (__int64)v41,
                      v43 + 48,
                      v68,
                      3);
              v70 = v44;
              if ( v44 >= 0 )
              {
                v57 = v41[1];
                *(_QWORD *)(v13 + 8) = v57;
                if ( (v73 & 1) != 0 && v57 < v83 )
                  v73 &= ~1u;
                *(_DWORD *)v13 = 528;
                *(_DWORD *)(v13 + 4) = v73;
                v58 = 4LL;
                v59 = v88;
                do
                {
                  *v59 = *v33;
                  v59[1] = v33[1];
                  v59[2] = v33[2];
                  v59[3] = v33[3];
                  v59[4] = v33[4];
                  v59[5] = v33[5];
                  v59[6] = v33[6];
                  v59 += 8;
                  *(v59 - 1) = v33[7];
                  v33 += 8;
                  --v58;
                }
                while ( v58 );
                NtfsUpdateFileTimestampsForAccess(FileObject, v82, v78);
              }
              else if ( v44 == -1073740701 || v44 == -1073741637 )
              {
                NtfsClearSupportedFeatures(v25);
              }
              else
              {
                NtfsSetSupportedFeatures(v25);
              }
              OffloadIoContext = v70;
              if ( NtfsStatusDebugFlags
                && v70 != 294
                && v70
                && v70 - 298 > 1
                && v70 < 0xFFFFFFED
                && v70 != -1073741608
                && v70 != -1073741802
                && v70 != -1073741807
                && v70 + 2147483643 > 1
                && v70 != 259 )
              {
                NtfsStatusTraceAndDebugInternal(0LL, v70, 0x128254u);
              }
              goto LABEL_73;
            }
            v60 = Entry;
            OffloadIoContext = NtfsCreateOffloadIoContext(
                                 (_DWORD)Irp,
                                 v82,
                                 v78,
                                 (_DWORD)Entry,
                                 (__int64)&v91,
                                 (__int64)&v79);
            v69 = OffloadIoContext;
            if ( OffloadIoContext >= 0 )
            {
              v61 = v79;
              *((_DWORD *)v79 + 12) = v73;
              v61[7] = v83;
              *(_BYTE *)(*((_QWORD *)v85 + 23) + 3LL) |= 1u;
              v71 = 0;
              v62 = NtfsDeviceIoControlAsync3(
                      (_DWORD)Context,
                      *(_QWORD *)(v25 + 224),
                      v25,
                      v19,
                      (__int64)NtfsAsyncOffloadReadCompletionRoutine,
                      (__int64)v61,
                      (__int64)v60,
                      *v42 + 48,
                      536,
                      3,
                      0LL,
                      0LL);
              OffloadIoContext = v62;
              v69 = v62;
              if ( v62 < 0 )
              {
                *((_DWORD *)v61 + 2) = v62;
                NtfsAsyncOffloadReadCompletionRoutine(0LL, 0LL, (__int64)v61);
              }
            }
            goto LABEL_177;
          }
          OffloadIoContext = -1073741670;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_79;
          v46 = 1212792;
        }
      }
    }
LABEL_78:
    NtfsStatusTraceAndDebugInternal(0LL, OffloadIoContext, v46);
    goto LABEL_79;
  }
  memset((void *)v13, 0, 0x210uLL);
  *(_DWORD *)v13 = 528;
  *(_BYTE *)v15 = -1;
  *(_BYTE *)(v13 + 17) = -1;
  *(_BYTE *)(v13 + 19) = 1;
  *(_WORD *)(v13 + 22) = -2047;
  *((_QWORD *)a2 + 7) = 528LL;
  LOBYTE(v67) = Irp != 0LL;
  NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, 0, v67, 1);
  return 0LL;
}
