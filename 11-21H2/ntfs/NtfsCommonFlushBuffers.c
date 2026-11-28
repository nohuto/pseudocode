/*
 * XREFs of NtfsCommonFlushBuffers @ 0x1C01159E4
 * Callers:
 *     NtfsFspDispatch @ 0x1C0025D70 (NtfsFspDispatch.c)
 *     NtfsCommonFlushBuffersCallout @ 0x1C0115940 (NtfsCommonFlushBuffersCallout.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D5A4 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsReleaseAllResources @ 0x1C001068C (NtfsReleaseAllResources.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0011844 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C001BDB0 (NtfsUpdateScbFromFileObject.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsCleanupTransaction @ 0x1C001F490 (NtfsCleanupTransaction.c)
 *     NtfsIoPerfCollectFlushData @ 0x1C0027384 (NtfsIoPerfCollectFlushData.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0111568 (NtfsGetPurgeKernelEAState.c)
 *     NtfsFspCloseInternal @ 0x1C0112DC0 (NtfsFspCloseInternal.c)
 *     NtfsFlushBootCritical @ 0x1C0114644 (NtfsFlushBootCritical.c)
 *     NtfsFlushFcbFileRecords @ 0x1C011485C (NtfsFlushFcbFileRecords.c)
 *     NtfsReportDirNotify @ 0x1C0114B04 (NtfsReportDirNotify.c)
 *     NtfsUpdateLcbDuplicateInfo @ 0x1C01152A0 (NtfsUpdateLcbDuplicateInfo.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C01166F0 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     NtfsFlushAndPurgeScb @ 0x1C0116BC0 (NtfsFlushAndPurgeScb.c)
 *     NtfsPerformOptimisticFlush @ 0x1C0116CDC (NtfsPerformOptimisticFlush.c)
 *     NtfsFlushUserStream @ 0x1C011CF28 (NtfsFlushUserStream.c)
 *     NtfsAcquirePagingResourceSharedStarveExclusive @ 0x1C011D330 (NtfsAcquirePagingResourceSharedStarveExclusive.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C0123E20 (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateStandardInformation @ 0x1C0126290 (NtfsUpdateStandardInformation.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C0139B28 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsWriteFileSizes @ 0x1C013AEB0 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C015EDEC (NtfsAcquireExclusiveVcb.c)
 *     NtfsFlushVolume @ 0x1C01680A0 (NtfsFlushVolume.c)
 */

__int64 __fastcall NtfsCommonFlushBuffers(__int64 a1, _IRP *a2)
{
  __int64 v2; // r14
  char v4; // r15
  ULONG_PTR v5; // r12
  int v6; // ebx
  __int64 v7; // r9
  char v8; // cl
  __int64 v9; // rsi
  int v10; // eax
  struct _KTHREAD *v11; // rcx
  struct _KTHREAD *CurrentThread; // rcx
  PEPROCESS ThreadProcess; // rax
  int v14; // ebx
  __int64 v15; // r13
  __int64 v16; // rcx
  __int64 v17; // r9
  unsigned __int16 *v18; // rbx
  int v19; // eax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // r13
  char v23; // al
  __int64 v24; // r14
  BOOLEAN v25; // r15
  __int64 i; // rax
  int v27; // r9d
  PFILE_OBJECT v28; // r14
  __int64 v29; // r9
  bool v30; // r14
  PFILE_OBJECT v31; // r14
  int v32; // edx
  int v33; // edx
  __int64 v34; // r14
  __int64 v35; // rcx
  __int64 j; // rax
  PERESOURCE *v37; // rcx
  __int64 v38; // rdx
  int v39; // eax
  __int64 v40; // rax
  __int64 v41; // rax
  int v42; // eax
  __int64 v43; // rax
  int v44; // ebx
  int v45; // ebx
  __int64 v46; // r8
  int v47; // ecx
  __int64 v48; // rcx
  ULONG_PTR v49; // rbx
  __int64 v50; // rsi
  int v51; // r14d
  __int64 v52; // r15
  __int64 v53; // rax
  _DWORD *v54; // rax
  _DWORD *v55; // rbx
  __int64 v56; // rax
  int CurrentIrql; // edi
  __int64 v58; // rsi
  unsigned __int32 v59; // ebx
  unsigned int v61; // r8d
  int v62; // eax
  PERESOURCE *v63; // rcx
  __int64 v64; // rbx
  __int64 v65; // rcx
  __int64 k; // rax
  __int64 v67; // rcx
  KIRQL v68; // al
  char v69; // [rsp+B8h] [rbp-B8h]
  char v70; // [rsp+B9h] [rbp-B7h]
  char v71; // [rsp+BAh] [rbp-B6h]
  char v72; // [rsp+BBh] [rbp-B5h]
  char v73; // [rsp+BCh] [rbp-B4h]
  int v74; // [rsp+C0h] [rbp-B0h]
  __int64 v75; // [rsp+C8h] [rbp-A8h] BYREF
  int v76; // [rsp+D0h] [rbp-A0h]
  unsigned __int16 *v77; // [rsp+D8h] [rbp-98h] BYREF
  __int64 v78; // [rsp+E8h] [rbp-88h] BYREF
  __int64 v79; // [rsp+F0h] [rbp-80h] BYREF
  __int64 v80; // [rsp+F8h] [rbp-78h] BYREF
  int v81; // [rsp+100h] [rbp-70h]
  int v82; // [rsp+104h] [rbp-6Ch]
  ULONG_PTR BugCheckParameter4; // [rsp+108h] [rbp-68h]
  PFILE_OBJECT FileObject; // [rsp+110h] [rbp-60h] BYREF
  _QWORD v85[2]; // [rsp+118h] [rbp-58h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+128h] [rbp-48h] BYREF

  v2 = (__int64)a2;
  v75 = 0LL;
  v79 = 0LL;
  v77 = 0LL;
  v80 = 0LL;
  v78 = 0LL;
  v72 = 0;
  v70 = 0;
  v4 = 0;
  v71 = 0;
  v69 = 0;
  v85[0] = 0LL;
  v73 = 0;
  v5 = *((_QWORD *)a2 + 23);
  BugCheckParameter4 = v5;
  v85[1] = v5;
  FileObject = *(PFILE_OBJECT *)(v5 + 48);
  v6 = NtfsDecodeFileObject(a1, (__int64)FileObject, (__int64)&v75, &v79, (__int64)&v77, (__int64)&v80, 1);
  if ( v6 == 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x110340u);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v7, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x110341u);
    return 3221225485LL;
  }
  v8 = *(_BYTE *)(v5 + 1);
  if ( v8 == 1 )
  {
    if ( *(_BYTE *)(v2 + 64) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x110372u);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_193;
      v61 = 1114995;
      goto LABEL_192;
    }
  }
  else if ( (*(_DWORD *)(v75 + 4) & 0x2000000) != 0 )
  {
    v59 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x11035Du);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x11035Eu);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741662, v7, 0);
    return v59;
  }
  if ( v8 != 2 )
  {
    v9 = v79;
    goto LABEL_6;
  }
  if ( v6 != 2
    || (v9 = v79, v62 = *(_DWORD *)(v79 + 4), (v62 & 0x100) != 0)
    || (v62 & 0x20000) != 0
    || (*(_DWORD *)(v80 + 4) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x110391u);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_193;
    v61 = 1115026;
LABEL_192:
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, v61);
LABEL_193:
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v7, 0);
    return 3221225485LL;
  }
LABEL_6:
  if ( v6 == 2 )
  {
    v10 = *(_DWORD *)(v9 + 4);
    if ( (v10 & 0x100) != 0 || (v10 & 0x20000) != 0 )
      v6 = 4;
  }
  v76 = 0;
  v74 = 0;
  if ( NtfsDiskAccountingEnabled )
  {
    v11 = *(struct _KTHREAD **)(v2 + 152);
    if ( !v11 || IoIsSystemThread(v11) )
    {
      CurrentThread = KeGetCurrentThread();
      v9 = v79;
      v4 = 0;
    }
    else
    {
      CurrentThread = *(struct _KTHREAD **)(v2 + 152);
    }
    ThreadProcess = PsGetThreadProcess(CurrentThread);
    PsUpdateDiskCounters(ThreadProcess, 0LL, 0LL, 0LL, 0, 1);
  }
  v14 = v6 - 2;
  if ( v14 )
  {
    v44 = v14 - 1;
    if ( v44 )
    {
      v45 = v44 - 1;
      if ( !v45 )
      {
LABEL_131:
        *(_DWORD *)(a1 + 488) = 22;
        v15 = v75;
        NtfsFspCloseInternal(0LL, v75, 1, 0, 0);
        LOBYTE(v46) = 1;
        NtfsAcquireExclusiveVcb(a1, v15, v46);
        v72 = 1;
        if ( (*(_DWORD *)(v15 + 4) & 1) != 0 )
        {
          NtfsFlushVolume(a1, v15, 5LL, v17);
          goto LABEL_90;
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x1105CBu);
        v74 = -1073741202;
        goto LABEL_169;
      }
      if ( v45 != 2 )
        goto LABEL_89;
    }
    if ( v77 )
      v47 = *v77;
    else
      v47 = 0;
    if ( v47 != 1796 )
      goto LABEL_89;
    goto LABEL_131;
  }
  *(_DWORD *)(a1 + 488) = 23;
  v15 = v75;
  NtfsAcquireSharedVcb(a1, v75, 1LL);
  v72 = 1;
  if ( (*(_DWORD *)(v15 + 4) & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x1103DDu);
    v74 = -1073741202;
    goto LABEL_169;
  }
  v18 = v77;
  v19 = *((_DWORD *)v77 + 62);
  if ( (v19 & 0xFFFFF000) == 0 && v19 != 128 )
  {
    NtfsAcquireExclusiveFcb(a1, v9, (__int64)v77, 1);
    v70 = 1;
    goto LABEL_90;
  }
  if ( *(_BYTE *)(v5 + 1) == 1 )
    goto LABEL_27;
  v20 = *((_QWORD *)v77 + 35);
  if ( *(_QWORD *)(v20 + 16) )
    goto LABEL_27;
  if ( *(_QWORD *)(v20 + 24) )
    goto LABEL_27;
  if ( (*(_DWORD *)(a1 + 420) & 0x80008) != 0 )
    goto LABEL_27;
  v16 = *((unsigned int *)v77 + 48);
  if ( (v16 & 8) != 0 || *((_BYTE *)v77 + 444) )
    goto LABEL_27;
  if ( (v16 & 0x10) != 0 )
  {
    v16 = *((_QWORD *)v77 + 22);
    v21 = *(_QWORD *)(v16 + 320);
    if ( (!v21 || !*(_QWORD *)(v21 + 24)) && (*(_DWORD *)(v16 + 4) & 0x20020100) == 0x20000000 )
      goto LABEL_27;
  }
  v22 = v80;
  if ( _bittest((const signed __int32 *)(v80 + 4), 0x10u) || *((_QWORD *)v77 + 61) || *((_QWORD *)v77 + 64) )
    goto LABEL_27;
  if ( (NtfsAcquirePagingResourceSharedStarveExclusive(a1, v9, 1LL),
        v69 = 1,
        v40 = *((_QWORD *)v18 + 35),
        !*(_QWORD *)(v40 + 16))
    && !*(_QWORD *)(v40 + 24)
    && (v16 = *((unsigned int *)v18 + 48), (v16 & 8) == 0)
    && !*((_BYTE *)v18 + 444)
    && ((v16 & 0x10) == 0
     || (v16 = *((_QWORD *)v18 + 22), (v41 = *(_QWORD *)(v16 + 320)) != 0) && *(_QWORD *)(v41 + 24)
     || (v42 = *(_DWORD *)(v16 + 4), (v42 & 0x20100) != 0)
     || (v42 & 0x20000000) == 0 && ((v42 & 0x10000000) != 0 || !NtfsGetPurgeKernelEAState(v16)))
    && !_bittest((const signed __int32 *)(v22 + 4), 0x10u)
    && (!*((_QWORD *)v18 + 61) || *((int *)v18 + 48) < 0)
    && !*((_QWORD *)v18 + 64) )
  {
LABEL_27:
    v23 = v69;
  }
  else
  {
    v48 = v9;
    if ( *(_WORD *)v9 != 1794 )
      v48 = *(_QWORD *)(v9 + 176);
    ExReleaseResourceLite(*(PERESOURCE *)(v48 + 112));
    v23 = 0;
    v69 = 0;
  }
  if ( v23 )
    goto LABEL_41;
  if ( *(_BYTE *)(BugCheckParameter4 + 1) != 1 && !*((_BYTE *)v18 + 444) )
    NtfsPerformOptimisticFlush(a1, v18);
  v24 = 0LL;
  v25 = 0;
  if ( *(_WORD *)v9 == 1794 )
  {
    v24 = v9;
  }
  else if ( *(_QWORD *)(v9 + 16) )
  {
    v24 = *(_QWORD *)(v9 + 176);
  }
  while ( 1 )
  {
    if ( (*(_DWORD *)(v24 + 16) & 0x200) != 0
      && (*(_DWORD *)(a1 + 16) & 0x40000000) == 0
      && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v24 + 96) + 2160LL)) )
    {
      if ( v25 )
        ExReleaseResourceLite(*(PERESOURCE *)(v24 + 112));
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v24 + 96) + 10496LL), Executive, 0, 0, 0LL);
      goto LABEL_83;
    }
    if ( v25 )
      break;
LABEL_83:
    v25 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v24 + 112), 1u);
    if ( !v25 )
      goto LABEL_40;
  }
  v81 = 0;
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    v81 = i;
    if ( (unsigned int)i >= 2 )
      break;
    v16 = *(_QWORD *)(a1 + 8 * i + 40);
    if ( !v16 || v16 == v9 )
    {
      *(_QWORD *)(a1 + 8 * i + 40) = v9;
      break;
    }
  }
LABEL_40:
  v4 = 1;
  v71 = 1;
  v2 = (__int64)a2;
LABEL_41:
  if ( (*((_DWORD *)v18 + 124) & 0x1000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 0x11047Eu);
    v74 = -1073741816;
  }
  else
  {
    if ( *(_BYTE *)(BugCheckParameter4 + 1) == 1 )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)v18, 0);
      v70 = 1;
      v39 = NtfsFlushAndPurgeScb(a1, v18);
      v76 = v39;
      if ( v39 && v39 != 277 )
      {
        *(_DWORD *)(v2 + 48) = v39;
        v76 = 0;
      }
      v28 = FileObject;
      CcUninitializeCacheMap(FileObject, 0LL, 0LL);
    }
    else
    {
      if ( v4 )
        *(_DWORD *)(v2 + 48) = NtfsFlushUserStream(a1, (_DWORD)v18, 0, 0, 0);
      else
        *(_DWORD *)(v2 + 48) = 0;
      NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(v2 + 48));
      v28 = FileObject;
    }
    if ( !v70 )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)v18, 0);
      v70 = 1;
    }
    if ( (*((_DWORD *)v18 + 48) & 0x200) != 0 && v4 )
    {
      LOBYTE(v27) = 1;
      NtfsWriteFileSizes(a1, (_DWORD)v18, 0, v27, 1, 1);
    }
    NtfsUpdateScbFromFileObject((__int64)v28, (__int64)v18, 1);
    v30 = *(_BYTE *)(BugCheckParameter4 + 1) != 4 || (*(_DWORD *)(v9 + 184) & 0x5FFFFF8F) != 0;
    if ( v30 && (*(_DWORD *)(v9 + 4) & 0x10) != 0 )
      NtfsUpdateStandardInformation(a1, v9, 0LL, v29);
    if ( (*((_DWORD *)v18 + 48) & 8) != 0 )
      v74 = NtfsFlushFcbFileRecords(a1, *((_QWORD *)v18 + 22), 1);
    if ( v30 && (*(_DWORD *)(v9 + 184) & 0xD00000FC) != 0 )
    {
      FileObject = *(PFILE_OBJECT *)(v80 + 72);
      NtfsPrepareForUpdateDuplicate(a1, v9, (unsigned int)&FileObject, (unsigned int)&v78, 1, 0);
      v31 = FileObject;
      if ( !(unsigned __int8)NtfsUpdateDuplicateInfo(a1, v9, FileObject, v78) )
      {
        if ( v78 )
        {
          v32 = *(_DWORD *)(v9 + 184);
          if ( (v32 & 0xD00000FC) != 0 && (*(_DWORD *)(v80 + 4) & 8) == 0 )
          {
            v33 = (v32 & 0x40000000) != 0 ? *(_DWORD *)(v9 + 184) & 0x1F4 | 8 : *(_DWORD *)(v9 + 184) & 0x1FC;
            if ( v33 )
              NtfsReportDirNotify(
                a1,
                (__int64)v31,
                *(_QWORD *)(v9 + 96),
                (unsigned __int16 *)(v80 + 16),
                *(unsigned __int16 *)(v80 + 32),
                0LL,
                v33,
                3,
                *(_QWORD *)(v78 + 176),
                0LL);
          }
        }
        if ( *(_WORD *)(v9 + 190) <= 1u )
          *(_DWORD *)(v9 + 184) &= 0x2FFFFE03u;
        NtfsUpdateLcbDuplicateInfo(v9, (__int64)v31);
      }
    }
    if ( v4 )
    {
      v34 = v80;
      if ( (*(_DWORD *)(v80 + 4) & 0x10000) != 0 && v74 >= 0 )
      {
        NtfsCheckpointCurrentTransaction(a1);
        NtfsReleaseAllResources(a1, v38);
        v71 = 0;
        v70 = 0;
        if ( !v78 )
        {
          v43 = *(_QWORD *)(v34 + 72);
          if ( v43 )
            v78 = *(_QWORD *)(v43 + 24);
        }
        v18 = v77;
        v74 = NtfsFlushBootCritical((_QWORD *)a1, (__int64)v77, v78);
        v9 = v79;
        v4 = 0;
      }
    }
    if ( v74 >= 0 )
    {
      NtfsCleanupTransaction(a1, v74, 0);
      NtfsCheckpointCurrentTransaction(a1);
      if ( v4 )
      {
        v35 = v9;
        if ( *(_WORD *)v9 != 1794 )
          v35 = *(_QWORD *)(v9 + 176);
        ExReleaseResourceLite(*(PERESOURCE *)(v35 + 112));
        if ( a1 )
        {
          v82 = 0;
          for ( j = 0LL; ; j = (unsigned int)(j + 1) )
          {
            v82 = j;
            if ( (unsigned int)j >= 2 )
              break;
            if ( *(_QWORD *)(a1 + 8 * j + 40) == v9 )
              *(_QWORD *)(a1 + 8 * j + 40) = 0LL;
          }
        }
        v71 = 0;
      }
      else if ( v69 )
      {
        v37 = (PERESOURCE *)v18;
        if ( *v18 != 1794 )
          v37 = (PERESOURCE *)*((_QWORD *)v18 + 22);
        ExReleaseResourceLite(v37[14]);
        v69 = 0;
      }
      if ( v70 )
      {
        NtfsReleaseFcbEx(a1, *((_QWORD *)v18 + 22), 0);
        v70 = 0;
      }
    }
    v2 = (__int64)a2;
LABEL_89:
    v15 = v75;
LABEL_90:
    NtfsCleanupTransaction(a1, v74, 0);
    if ( *(_BYTE *)(BugCheckParameter4 + 1) != 2 )
    {
      LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(v15 + 232), NtfsLargeMax, 0LL, v85);
      v73 = 1;
    }
  }
LABEL_169:
  if ( NtfsDebugDiskFlush )
  {
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, L"<unavailable>");
  }
  if ( v72 )
    NtfsReleaseVcb(v16, v75);
  if ( v69 )
  {
    v63 = (PERESOURCE *)v77;
    if ( *v77 != 1794 )
      v63 = (PERESOURCE *)*((_QWORD *)v77 + 22);
    ExReleaseResourceLite(v63[14]);
  }
  if ( v71 )
  {
    v64 = v79;
    v65 = v79;
    if ( *(_WORD *)v79 != 1794 )
      v65 = *(_QWORD *)(v79 + 176);
    ExReleaseResourceLite(*(PERESOURCE *)(v65 + 112));
    if ( a1 )
    {
      for ( k = 0LL; (unsigned int)k < 2; k = (unsigned int)(k + 1) )
      {
        if ( *(_QWORD *)(a1 + 8 * k + 40) == v64 )
          *(_QWORD *)(a1 + 8 * k + 40) = 0LL;
      }
    }
  }
  if ( v70 )
    NtfsReleaseFcbEx(a1, *((_QWORD *)v77 + 22), 0);
  v49 = BugCheckParameter4;
  if ( (unsigned __int8)(*(_BYTE *)(BugCheckParameter4 + 1) - 2) <= 1u )
  {
    if ( *(_BYTE *)(v75 + 10368) )
      NtfsIoPerfCollectFlushData(v75, v2, *(_QWORD *)(a1 + 496), *(_DWORD *)(a1 + 488), *(_QWORD *)(a1 + 480));
    v59 = v74;
    if ( NtfsStatusDebugFlags
      && v74 != 294
      && v74
      && (unsigned int)(v74 - 298) > 1
      && (unsigned int)v74 < 0xFFFFFFED
      && v74 != -1073741608
      && v74 != -1073741802
      && v74 != -1073741807
      && (unsigned int)(v74 + 2147483643) > 1
      && v74 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v74, 0x11071Eu);
    }
    LOBYTE(v17) = v2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, v2, v74, v17, v74 >= 0);
  }
  else
  {
    v50 = *(_QWORD *)(a1 + 496);
    v51 = *(_DWORD *)(a1 + 488);
    v52 = *(_QWORD *)(a1 + 480);
    LOBYTE(v17) = 1;
    NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, v17, 1);
    v53 = *((_QWORD *)a2 + 23);
    *(_OWORD *)(v53 - 72) = *(_OWORD *)v49;
    *(_OWORD *)(v53 - 56) = *(_OWORD *)(v49 + 16);
    *(_OWORD *)(v53 - 40) = *(_OWORD *)(v49 + 32);
    *(_OWORD *)(v53 - 24) = *(_OWORD *)(v49 + 48);
    *(_QWORD *)(v53 - 8) = *(_QWORD *)(v49 + 64);
    v54 = ExAllocateFromNPagedLookasideList(&NtfsDiskFlushContextLookasideList);
    v55 = v54;
    if ( v54 )
    {
      memset(v54, 0, 0x58uLL);
      v55[8] = v76;
      *((_QWORD *)v55 + 10) = v50;
      *((_QWORD *)v55 + 8) = v52;
      v55[18] = v51;
      if ( v73 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v75 + 284), 1u);
        *((_QWORD *)v55 + 2) = v75;
        *((_QWORD *)v55 + 3) = v85[0];
      }
      v56 = *((_QWORD *)a2 + 23);
      *(_QWORD *)(v56 - 16) = NtfsFlushCompletionRoutine;
      *(_QWORD *)(v56 - 8) = v55;
      *(_BYTE *)(v56 - 69) = -32;
    }
    else
    {
      v67 = *((_QWORD *)a2 + 23);
      *(_QWORD *)(v67 - 16) = NtfsFlushCompletionRoutine;
      *(_QWORD *)(v67 - 8) = v76;
      *(_BYTE *)(v67 - 69) = -32;
    }
    CurrentIrql = KeGetCurrentIrql();
    v58 = v75;
    v59 = IofCallDriver(*(PDEVICE_OBJECT *)(v75 + 224), a2);
    if ( KeGetCurrentIrql() != CurrentIrql )
    {
      v68 = KeGetCurrentIrql();
      KeBugCheckEx(
        0xC8u,
        (unsigned int)(CurrentIrql << 8) | ((unsigned __int64)v68 << 16) | 0x10,
        *(_QWORD *)(v58 + 224),
        0LL,
        0LL);
    }
    if ( v59 == -1073741808 )
      return (unsigned __int32)v74;
  }
  return v59;
}
