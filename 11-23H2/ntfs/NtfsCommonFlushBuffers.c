/*
 * XREFs of NtfsCommonFlushBuffers @ 0x1C00D4FE4
 * Callers:
 *     NtfsFspDispatch @ 0x1C00269F0 (NtfsFspDispatch.c)
 *     NtfsCommonFlushBuffersCallout @ 0x1C00D4F40 (NtfsCommonFlushBuffersCallout.c)
 * Callees:
 *     NtfsReleaseAllResources @ 0x1C0004A58 (NtfsReleaseAllResources.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0004F68 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsCleanupTransaction @ 0x1C000F748 (NtfsCleanupTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C001CE40 (NtfsUpdateScbFromFileObject.c)
 *     NtfsIoPerfCollectFlushData @ 0x1C002770C (NtfsIoPerfCollectFlushData.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsFlushBootCritical @ 0x1C00D3790 (NtfsFlushBootCritical.c)
 *     NtfsFlushFcbFileRecords @ 0x1C00D39A8 (NtfsFlushFcbFileRecords.c)
 *     NtfsReportDirNotify @ 0x1C00D3DE0 (NtfsReportDirNotify.c)
 *     NtfsPerformOptimisticFlush @ 0x1C00D4AB0 (NtfsPerformOptimisticFlush.c)
 *     NtfsFlushAndPurgeScb @ 0x1C00D4BFC (NtfsFlushAndPurgeScb.c)
 *     NtfsFlushUserStream @ 0x1C00D4D20 (NtfsFlushUserStream.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C00D5E84 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     NtfsAcquirePagingResourceSharedStarveExclusive @ 0x1C00D6A5C (NtfsAcquirePagingResourceSharedStarveExclusive.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateLcbDuplicateInfo @ 0x1C0116160 (NtfsUpdateLcbDuplicateInfo.c)
 *     NtfsWriteFileSizes @ 0x1C0126F20 (NtfsWriteFileSizes.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C012BD30 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C012BF40 (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateStandardInformation @ 0x1C0131B60 (NtfsUpdateStandardInformation.c)
 *     NtfsFspCloseInternal @ 0x1C0131FC0 (NtfsFspCloseInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C01367EC (NtfsAcquireSharedVcb.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C01488C8 (NtfsGetPurgeKernelEAState.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C016E35C (NtfsAcquireExclusiveVcb.c)
 *     NtfsFlushVolume @ 0x1C0177120 (NtfsFlushVolume.c)
 */

__int64 __fastcall NtfsCommonFlushBuffers(__int64 a1, __int64 a2)
{
  char v4; // r15
  __int64 v5; // r12
  int v6; // ebx
  int v7; // r8d
  __int64 v8; // r9
  char v9; // cl
  __int64 v10; // rsi
  int v11; // eax
  struct _KTHREAD *v12; // rcx
  struct _KTHREAD *CurrentThread; // rcx
  PEPROCESS ThreadProcess; // rax
  int v15; // ebx
  __int64 v16; // r14
  __int64 v17; // r8
  unsigned __int16 *v18; // rbx
  int v19; // eax
  __int64 v20; // rax
  char v21; // al
  __int64 v22; // r14
  BOOLEAN v23; // r15
  __int64 i; // rax
  __int64 v25; // rcx
  __int64 v26; // r14
  _DWORD *v27; // r14
  int v28; // r9d
  __int64 v29; // r9
  bool v30; // r14
  PFILE_OBJECT v31; // r14
  int v32; // edx
  int v33; // edx
  __int64 v34; // r14
  __int64 v35; // rcx
  unsigned int j; // eax
  PERESOURCE *v37; // rcx
  int v38; // ecx
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // r14
  __int64 v42; // rax
  int v43; // edx
  __int64 v44; // rcx
  __int64 v45; // rax
  int v46; // eax
  int v47; // eax
  __int64 v48; // rax
  int v49; // ebx
  int v50; // ebx
  __int64 v51; // r8
  int v52; // ecx
  unsigned int v53; // r8d
  __int64 v54; // rcx
  __int64 v55; // rbx
  __int64 v56; // rsi
  int v57; // r14d
  __int64 v58; // r15
  __int64 v59; // rax
  _DWORD *v60; // rax
  _DWORD *v61; // rbx
  __int64 v62; // rax
  int CurrentIrql; // edi
  __int64 v64; // rsi
  unsigned __int32 v65; // ebx
  unsigned int v67; // r8d
  PERESOURCE *v68; // rcx
  __int64 v69; // rbx
  __int64 v70; // rcx
  __int64 k; // rax
  __int64 v72; // rcx
  KIRQL v73; // al
  BOOL Timeout; // [rsp+88h] [rbp-E8h]
  char v75; // [rsp+B8h] [rbp-B8h]
  char v76; // [rsp+B9h] [rbp-B7h]
  char v77; // [rsp+BAh] [rbp-B6h]
  char v78; // [rsp+BBh] [rbp-B5h]
  char v79; // [rsp+BCh] [rbp-B4h]
  signed int v80; // [rsp+C0h] [rbp-B0h]
  __int64 v81; // [rsp+C8h] [rbp-A8h] BYREF
  int v82; // [rsp+D0h] [rbp-A0h]
  unsigned __int16 *v83; // [rsp+D8h] [rbp-98h] BYREF
  __int64 v84; // [rsp+E0h] [rbp-90h] BYREF
  __int64 v85; // [rsp+E8h] [rbp-88h] BYREF
  __int64 v86; // [rsp+F0h] [rbp-80h] BYREF
  int v87; // [rsp+F8h] [rbp-78h]
  unsigned int v88; // [rsp+FCh] [rbp-74h]
  __int64 v89; // [rsp+100h] [rbp-70h]
  PFILE_OBJECT FileObject; // [rsp+108h] [rbp-68h] BYREF
  _QWORD v91[2]; // [rsp+110h] [rbp-60h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+120h] [rbp-50h] BYREF

  v81 = 0LL;
  v85 = 0LL;
  v83 = 0LL;
  v86 = 0LL;
  v84 = 0LL;
  v78 = 0;
  v76 = 0;
  v4 = 0;
  v77 = 0;
  v75 = 0;
  v91[0] = 0LL;
  v79 = 0;
  v5 = *(_QWORD *)(a2 + 184);
  v89 = v5;
  v91[1] = v5;
  FileObject = *(PFILE_OBJECT *)(v5 + 48);
  v6 = NtfsDecodeFileObject(a1, (__int64)FileObject, (__int64)&v81, &v85, (__int64)&v83, (__int64)&v86, 1);
  if ( v6 == 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x110340u);
    LOBYTE(v8) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v8, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x110341u);
    return 3221225485LL;
  }
  v9 = *(_BYTE *)(v5 + 1);
  if ( v9 == 1 )
  {
    if ( *(_BYTE *)(a2 + 64) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x110372u);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_199;
      v67 = 1114995;
      goto LABEL_198;
    }
  }
  else if ( (*(_DWORD *)(v81 + 4) & 0x2000000) != 0 )
  {
    v65 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x11035Du);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x11035Eu);
    Timeout = 0;
    goto LABEL_189;
  }
  if ( v9 != 2 )
  {
    v10 = v85;
    goto LABEL_6;
  }
  if ( v6 != 2 || (v10 = v85, (*(_DWORD *)(v85 + 4) & 0x20100) != 0) || (*(_DWORD *)(v86 + 4) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x110391u);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_199;
    v67 = 1115026;
LABEL_198:
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, v67);
LABEL_199:
    LOBYTE(v8) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v8, 0);
    return 3221225485LL;
  }
LABEL_6:
  if ( v6 == 2 )
  {
    v11 = *(_DWORD *)(v10 + 4);
    if ( (v11 & 0x100) != 0 || (v11 & 0x20000) != 0 )
      v6 = 4;
  }
  v82 = 0;
  v80 = 0;
  if ( NtfsDiskAccountingEnabled )
  {
    v12 = *(struct _KTHREAD **)(a2 + 152);
    if ( !v12 || IoIsSystemThread(v12) )
    {
      CurrentThread = KeGetCurrentThread();
      v10 = v85;
      v4 = 0;
    }
    else
    {
      CurrentThread = *(struct _KTHREAD **)(a2 + 152);
    }
    ThreadProcess = PsGetThreadProcess(CurrentThread);
    PsUpdateDiskCounters(ThreadProcess, 0LL, 0LL, 0LL, 0, 1);
  }
  v15 = v6 - 2;
  if ( v15 )
  {
    v49 = v15 - 1;
    if ( v49 )
    {
      v50 = v49 - 1;
      if ( !v50 )
      {
LABEL_128:
        *(_DWORD *)(a1 + 496) = 22;
        LOBYTE(v7) = 1;
        v16 = v81;
        NtfsFspCloseInternal(0, v81, v7, 0, 0);
        LOBYTE(v51) = 1;
        NtfsAcquireExclusiveVcb(a1, v16, v51);
        v78 = 1;
        if ( (*(_DWORD *)(v16 + 4) & 1) != 0 )
        {
          NtfsFlushVolume(a1, v16, 5LL);
          goto LABEL_81;
        }
        if ( !NtfsStatusDebugFlags )
          goto LABEL_140;
        v53 = 1115590;
        goto LABEL_139;
      }
      if ( v50 != 2 )
        goto LABEL_80;
    }
    if ( v83 )
      v52 = *v83;
    else
      v52 = 0;
    if ( v52 != 1796 )
      goto LABEL_80;
    goto LABEL_128;
  }
  *(_DWORD *)(a1 + 496) = 23;
  v16 = v81;
  NtfsAcquireSharedVcb(a1, v81, 1LL);
  v78 = 1;
  if ( (*(_DWORD *)(v16 + 4) & 1) == 0 )
  {
    if ( !NtfsStatusDebugFlags )
    {
LABEL_140:
      v80 = -1073741202;
      goto LABEL_165;
    }
    v53 = 1115101;
LABEL_139:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v53);
    goto LABEL_140;
  }
  v18 = v83;
  v19 = *((_DWORD *)v83 + 62);
  if ( (v19 & 0xFFFFF000) == 0 && v19 != 128 )
  {
    NtfsAcquireExclusiveFcb(a1, v10, (__int64)v83, 1);
    v76 = 1;
    goto LABEL_81;
  }
  if ( *(_BYTE *)(v5 + 1) == 1 )
    goto LABEL_19;
  v20 = *((_QWORD *)v83 + 35);
  if ( *(_QWORD *)(v20 + 16) )
    goto LABEL_19;
  if ( *(_QWORD *)(v20 + 24) )
    goto LABEL_19;
  if ( (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
    goto LABEL_19;
  v38 = *((_DWORD *)v83 + 48);
  if ( (v38 & 8) != 0 || *((_BYTE *)v83 + 444) )
    goto LABEL_19;
  if ( (v38 & 0x10) != 0 )
  {
    v39 = *((_QWORD *)v83 + 22);
    v40 = *(_QWORD *)(v39 + 320);
    if ( (!v40 || !*(_QWORD *)(v40 + 24)) && (*(_DWORD *)(v39 + 4) & 0x20020100) == 0x20000000 )
      goto LABEL_19;
  }
  v41 = v86;
  if ( _bittest((const signed __int32 *)(v86 + 4), 0x10u) || *((_QWORD *)v83 + 61) || *((_QWORD *)v83 + 64) )
    goto LABEL_19;
  LOBYTE(v17) = 1;
  NtfsAcquirePagingResourceSharedStarveExclusive(a1, v10, v17);
  v75 = 1;
  v42 = *((_QWORD *)v18 + 35);
  v17 = 0LL;
  if ( *(_QWORD *)(v42 + 16) )
    goto LABEL_146;
  if ( *(_QWORD *)(v42 + 24) )
    goto LABEL_146;
  v43 = *((_DWORD *)v18 + 48);
  if ( *((_BYTE *)v18 + 444) != 0 || (v43 & 8) != 0 )
    goto LABEL_146;
  if ( (v43 & 0x10) != 0 )
  {
    v44 = *((_QWORD *)v18 + 22);
    v45 = *(_QWORD *)(v44 + 320);
    if ( !v45 || !*(_QWORD *)(v45 + 24) )
    {
      v46 = *(_DWORD *)(v44 + 4);
      if ( (v46 & 0x20100) == 0
        && ((v46 & 0x20000000) != 0 || (v46 & 0x10000000) == 0 && (unsigned __int8)NtfsGetPurgeKernelEAState(v44)) )
      {
        goto LABEL_146;
      }
    }
  }
  if ( !_bittest((const signed __int32 *)(v41 + 4), 0x10u)
    && (!*((_QWORD *)v18 + 61) || *((int *)v18 + 48) < 0)
    && !*((_QWORD *)v18 + 64) )
  {
LABEL_19:
    v21 = v75;
  }
  else
  {
LABEL_146:
    v54 = v10;
    if ( *(_WORD *)v10 != 1794 )
      v54 = *(_QWORD *)(v10 + 176);
    ExReleaseResourceLite(*(PERESOURCE *)(v54 + 112));
    v21 = 0;
    v75 = 0;
  }
  if ( v21 )
    goto LABEL_33;
  if ( *(_BYTE *)(v89 + 1) != 1 && !*((_BYTE *)v18 + 444) )
    NtfsPerformOptimisticFlush(a1, (__int64)v18, v17);
  v22 = 0LL;
  v23 = 0;
  if ( *(_WORD *)v10 == 1794 )
  {
    v22 = v10;
  }
  else if ( *(_QWORD *)(v10 + 16) )
  {
    v22 = *(_QWORD *)(v10 + 176);
  }
  while ( 1 )
  {
    if ( (*(_DWORD *)(v22 + 16) & 0x200) != 0
      && (*(_DWORD *)(a1 + 16) & 0x40000000) == 0
      && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v22 + 96) + 2160LL)) )
    {
      if ( v23 )
        ExReleaseResourceLite(*(PERESOURCE *)(v22 + 112));
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v22 + 96) + 10752LL), Executive, 0, 0, 0LL);
      goto LABEL_75;
    }
    if ( v23 )
      break;
LABEL_75:
    v23 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v22 + 112), 1u);
    if ( !v23 )
      goto LABEL_32;
  }
  v87 = 0;
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    v87 = i;
    if ( (unsigned int)i >= 2 )
      break;
    v25 = *(_QWORD *)(a1 + 8 * i + 40);
    if ( !v25 || v25 == v10 )
    {
      *(_QWORD *)(a1 + 8 * i + 40) = v10;
      break;
    }
  }
LABEL_32:
  v4 = 1;
  v77 = 1;
LABEL_33:
  if ( (*((_DWORD *)v18 + 124) & 0x1000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 0x11047Eu);
    v80 = -1073741816;
  }
  else
  {
    v26 = v89;
    if ( *(_BYTE *)(v89 + 1) == 1 )
    {
      NtfsAcquireExclusiveScbEx(a1, (__int64)v18, 0);
      v76 = 1;
      v47 = NtfsFlushAndPurgeScb(a1, (__int64)v18);
      v82 = v47;
      if ( v47 && v47 != 277 )
      {
        *(_DWORD *)(a2 + 48) = v47;
        v82 = 0;
      }
      CcUninitializeCacheMap(FileObject, 0LL, 0LL);
    }
    else
    {
      v27 = (_DWORD *)(a2 + 48);
      if ( v4 )
        *v27 = NtfsFlushUserStream(a1, (__int64)v18, 0LL, 0, 0);
      else
        *v27 = 0;
      NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
      v26 = v89;
    }
    if ( !v76 )
    {
      NtfsAcquireExclusiveScbEx(a1, (__int64)v18, 0);
      v76 = 1;
    }
    if ( (*((_DWORD *)v18 + 48) & 0x200) != 0 && v4 )
    {
      LOBYTE(v28) = 1;
      NtfsWriteFileSizes(a1, (_DWORD)v18, 0, v28, 1, 1);
    }
    NtfsUpdateScbFromFileObject((__int64)FileObject, (__int64)v18, 1);
    v30 = *(_BYTE *)(v26 + 1) != 4 || (*(_DWORD *)(v10 + 184) & 0x5FFFFF8F) != 0;
    if ( v30 && (*(_DWORD *)(v10 + 4) & 0x10) != 0 )
      NtfsUpdateStandardInformation(a1, v10, 0LL, v29);
    if ( (*((_DWORD *)v18 + 48) & 8) != 0 )
      v80 = NtfsFlushFcbFileRecords(a1, *((_QWORD *)v18 + 22), 1);
    if ( v30 && (*(_DWORD *)(v10 + 184) & 0xD00000FC) != 0 )
    {
      FileObject = *(PFILE_OBJECT *)(v86 + 72);
      NtfsPrepareForUpdateDuplicate(a1, v10, (unsigned int)&FileObject, (unsigned int)&v84, 1, 0);
      v31 = FileObject;
      if ( !(unsigned __int8)NtfsUpdateDuplicateInfo(a1, v10, FileObject, v84) )
      {
        if ( v84 )
        {
          v32 = *(_DWORD *)(v10 + 184);
          if ( (v32 & 0xD00000FC) != 0 && (*(_DWORD *)(v86 + 4) & 8) == 0 )
          {
            v33 = (v32 & 0x40000000) != 0 ? *(_DWORD *)(v10 + 184) & 0x1F4 | 8 : *(_DWORD *)(v10 + 184) & 0x1FC;
            if ( v33 )
              NtfsReportDirNotify(
                a1,
                (__int64)v31,
                *(_QWORD *)(v10 + 96),
                (unsigned __int16 *)(v86 + 16),
                *(unsigned __int16 *)(v86 + 32),
                0LL,
                v33,
                3,
                *(_QWORD *)(v84 + 176),
                0LL);
          }
        }
        if ( *(_WORD *)(v10 + 190) <= 1u )
          *(_DWORD *)(v10 + 184) &= 0x2FFFFE03u;
        NtfsUpdateLcbDuplicateInfo(v10, v31);
      }
    }
    if ( v4 )
    {
      v34 = v86;
      if ( (*(_DWORD *)(v86 + 4) & 0x10000) != 0 && v80 >= 0 )
      {
        NtfsCheckpointCurrentTransaction(a1);
        NtfsReleaseAllResources(a1);
        v77 = 0;
        v76 = 0;
        if ( !v84 )
        {
          v48 = *(_QWORD *)(v34 + 72);
          if ( v48 )
            v84 = *(_QWORD *)(v48 + 24);
        }
        v18 = v83;
        v80 = NtfsFlushBootCritical(a1, (__int64)v83, v84);
        v10 = v85;
        v4 = 0;
      }
    }
    if ( v80 >= 0 )
    {
      NtfsCleanupTransaction(a1, v80, 0);
      NtfsCheckpointCurrentTransaction(a1);
      if ( v4 )
      {
        v35 = v10;
        if ( *(_WORD *)v10 != 1794 )
          v35 = *(_QWORD *)(v10 + 176);
        ExReleaseResourceLite(*(PERESOURCE *)(v35 + 112));
        if ( a1 )
        {
          v88 = 0;
          for ( j = 0; ; ++j )
          {
            v88 = j;
            if ( j >= 2 )
              break;
            if ( *(_QWORD *)(a1 + 8LL * j + 40) == v10 )
              *(_QWORD *)(a1 + 8LL * j + 40) = 0LL;
          }
        }
        v77 = 0;
      }
      else if ( v75 )
      {
        v37 = (PERESOURCE *)v18;
        if ( *v18 != 1794 )
          v37 = (PERESOURCE *)*((_QWORD *)v18 + 22);
        ExReleaseResourceLite(v37[14]);
        v75 = 0;
      }
      if ( v76 )
      {
        NtfsReleaseFcbEx(a1, *((_QWORD *)v18 + 22), 0);
        v76 = 0;
      }
    }
LABEL_80:
    v16 = v81;
LABEL_81:
    NtfsCleanupTransaction(a1, v80, 0);
    if ( *(_BYTE *)(v89 + 1) != 2 )
    {
      LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(v16 + 232), NtfsLargeMax, 0LL, v91);
      v79 = 1;
    }
  }
LABEL_165:
  if ( NtfsDebugDiskFlush )
  {
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, L"<unavailable>");
  }
  if ( v78 )
    NtfsReleaseVcb(a1, v81);
  if ( v75 )
  {
    v68 = (PERESOURCE *)v83;
    if ( *v83 != 1794 )
      v68 = (PERESOURCE *)*((_QWORD *)v83 + 22);
    ExReleaseResourceLite(v68[14]);
  }
  if ( v77 )
  {
    v69 = v85;
    v70 = v85;
    if ( *(_WORD *)v85 != 1794 )
      v70 = *(_QWORD *)(v85 + 176);
    ExReleaseResourceLite(*(PERESOURCE *)(v70 + 112));
    if ( a1 )
    {
      for ( k = 0LL; (unsigned int)k < 2; k = (unsigned int)(k + 1) )
      {
        if ( *(_QWORD *)(a1 + 8 * k + 40) == v69 )
          *(_QWORD *)(a1 + 8 * k + 40) = 0LL;
      }
    }
  }
  if ( v76 )
    NtfsReleaseFcbEx(a1, *((_QWORD *)v83 + 22), 0);
  v55 = v89;
  if ( (unsigned __int8)(*(_BYTE *)(v89 + 1) - 2) <= 1u )
  {
    if ( *(_BYTE *)(v81 + 10560) )
      NtfsIoPerfCollectFlushData(v81, a2, *(_QWORD *)(a1 + 504), *(_DWORD *)(a1 + 496), *(_QWORD *)(a1 + 488));
    v65 = v80;
    if ( NtfsStatusDebugFlags
      && v80
      && v80 != 294
      && (unsigned int)(v80 - 298) > 1
      && (unsigned int)v80 < 0xFFFFFFED
      && v80 != -1073741608
      && v80 != -1073741802
      && v80 != -1073741807
      && (unsigned int)(v80 + 2147483643) > 1
      && v80 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v80, 0x110719u);
    }
    Timeout = v80 >= 0;
LABEL_189:
    LOBYTE(v8) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v65, v8, Timeout);
    return v65;
  }
  v56 = *(_QWORD *)(a1 + 504);
  v57 = *(_DWORD *)(a1 + 496);
  v58 = *(_QWORD *)(a1 + 488);
  LOBYTE(v8) = 1;
  NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, v8, 1);
  v59 = *(_QWORD *)(a2 + 184);
  *(_OWORD *)(v59 - 72) = *(_OWORD *)v55;
  *(_OWORD *)(v59 - 56) = *(_OWORD *)(v55 + 16);
  *(_OWORD *)(v59 - 40) = *(_OWORD *)(v55 + 32);
  *(_OWORD *)(v59 - 24) = *(_OWORD *)(v55 + 48);
  *(_QWORD *)(v59 - 8) = *(_QWORD *)(v55 + 64);
  v60 = ExAllocateFromNPagedLookasideList(&NtfsDiskFlushContextLookasideList);
  v61 = v60;
  if ( v60 )
  {
    memset(v60, 0, 0x58uLL);
    v61[8] = v82;
    *((_QWORD *)v61 + 10) = v56;
    *((_QWORD *)v61 + 8) = v58;
    v61[18] = v57;
    if ( v79 )
    {
      _InterlockedAdd((volatile signed __int32 *)(v81 + 284), 1u);
      *((_QWORD *)v61 + 2) = v81;
      *((_QWORD *)v61 + 3) = v91[0];
    }
    v62 = *(_QWORD *)(a2 + 184);
    *(_QWORD *)(v62 - 16) = NtfsFlushCompletionRoutine;
    *(_QWORD *)(v62 - 8) = v61;
    *(_BYTE *)(v62 - 69) = -32;
  }
  else
  {
    v72 = *(_QWORD *)(a2 + 184);
    *(_QWORD *)(v72 - 16) = NtfsFlushCompletionRoutine;
    *(_QWORD *)(v72 - 8) = v82;
    *(_BYTE *)(v72 - 69) = -32;
  }
  CurrentIrql = KeGetCurrentIrql();
  v64 = v81;
  v65 = IofCallDriver(*(PDEVICE_OBJECT *)(v81 + 224), (PIRP)a2);
  if ( KeGetCurrentIrql() != CurrentIrql )
  {
    v73 = KeGetCurrentIrql();
    KeBugCheckEx(
      0xC8u,
      (unsigned int)(CurrentIrql << 8) | ((unsigned __int64)v73 << 16) | 0x10,
      *(_QWORD *)(v64 + 224),
      0LL,
      0LL);
  }
  if ( v65 == -1073741808 )
    return (unsigned __int32)v80;
  return v65;
}
