/*
 * XREFs of NtfsCommonFlushBuffers
 * Callers:
 *     NtfsCommonFlushBuffersCallout
 *     NtfsFspDispatch
 * Callees:
 *     LfsFlushToLsnWithoutDiskCacheFlush
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireExclusiveVcb
 *     NtfsAcquirePagingResourceSharedStarveExclusive
 *     NtfsAcquireSharedVcb
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupTransaction
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFlushAndPurgeScb
 *     NtfsFlushBootCritical
 *     NtfsFlushFcbFileRecords
 *     NtfsFlushUserStream
 *     NtfsFlushVolume
 *     NtfsFspCloseInternal
 *     NtfsGetPurgeKernelEAState
 *     NtfsIoPerfCollectFlushData
 *     NtfsNormalizeAndCleanupTransaction
 *     NtfsPerformOptimisticFlush
 *     NtfsPrepareForUpdateDuplicate
 *     NtfsReleaseAllResources
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsReportDirNotify
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateDuplicateInfo
 *     NtfsUpdateLcbDuplicateInfo
 *     NtfsUpdateScbFromFileObject
 *     NtfsUpdateStandardInformation
 *     NtfsWriteFileSizes
 */

__int64 __fastcall NtfsCommonFlushBuffers(__int64 a1, _IRP *a2)
{
  char v4; // r15
  _IO_STACK_LOCATION *CurrentStackLocation; // r12
  int v6; // ebx
  UCHAR MinorFunction; // cl
  __int64 v8; // rsi
  int v9; // eax
  _KTHREAD *Thread; // rcx
  _KTHREAD *CurrentThread; // rcx
  _KPROCESS *ThreadProcess; // rax
  int v13; // ebx
  __int64 v14; // r14
  unsigned __int16 *v15; // rbx
  int v16; // eax
  __int64 v17; // rax
  char v18; // al
  __int64 v19; // r14
  BOOLEAN v20; // r15
  __int64 i; // rax
  __int64 v22; // rcx
  _IO_STACK_LOCATION *v23; // r14
  IO_STATUS_BLOCK *p_IoStatus; // r14
  bool v25; // r14
  PFILE_OBJECT v26; // r14
  int v27; // edx
  int v28; // edx
  __int64 v29; // r14
  __int64 v30; // rcx
  unsigned int j; // eax
  PERESOURCE *v32; // rcx
  int v33; // ecx
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // r14
  __int64 v37; // rax
  int v38; // edx
  __int64 v39; // rcx
  __int64 v40; // rax
  int v41; // eax
  NTSTATUS v42; // eax
  __int64 v43; // rax
  int v44; // ebx
  int v45; // ebx
  int v46; // ecx
  unsigned int v47; // r8d
  __int64 v48; // rcx
  _IO_STACK_LOCATION *v49; // rbx
  __int64 v50; // rsi
  int v51; // r14d
  __int64 v52; // r15
  _IO_STACK_LOCATION *v53; // rax
  _DWORD *v54; // rax
  _DWORD *v55; // rbx
  _IO_STACK_LOCATION *v56; // rax
  int CurrentIrql; // edi
  __int64 v58; // rsi
  unsigned __int32 v59; // ebx
  unsigned int v61; // r8d
  PERESOURCE *v62; // rcx
  __int64 v63; // rbx
  __int64 v64; // rcx
  __int64 k; // rax
  _IO_STACK_LOCATION *v66; // rcx
  KIRQL v67; // al
  char v68; // [rsp+B8h] [rbp-B8h]
  char v69; // [rsp+B9h] [rbp-B7h]
  char v70; // [rsp+BAh] [rbp-B6h]
  char v71; // [rsp+BBh] [rbp-B5h]
  char v72; // [rsp+BCh] [rbp-B4h]
  int v73; // [rsp+C0h] [rbp-B0h]
  __int64 v74; // [rsp+C8h] [rbp-A8h] BYREF
  NTSTATUS v75; // [rsp+D0h] [rbp-A0h]
  unsigned __int16 *v76; // [rsp+D8h] [rbp-98h] BYREF
  __int16 *v77; // [rsp+E0h] [rbp-90h] BYREF
  __int64 v78; // [rsp+E8h] [rbp-88h] BYREF
  __int64 v79; // [rsp+F0h] [rbp-80h] BYREF
  int v80; // [rsp+F8h] [rbp-78h]
  unsigned int v81; // [rsp+FCh] [rbp-74h]
  _IO_STACK_LOCATION *v82; // [rsp+100h] [rbp-70h]
  PFILE_OBJECT FileObject; // [rsp+108h] [rbp-68h] BYREF
  _QWORD v84[2]; // [rsp+110h] [rbp-60h] BYREF
  UNICODE_STRING DestinationString; // [rsp+120h] [rbp-50h] BYREF

  v74 = 0LL;
  v78 = 0LL;
  v76 = 0LL;
  v79 = 0LL;
  v77 = 0LL;
  v71 = 0;
  v69 = 0;
  v4 = 0;
  v70 = 0;
  v68 = 0;
  v84[0] = 0LL;
  v72 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v82 = CurrentStackLocation;
  v84[1] = CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  v6 = NtfsDecodeFileObject(a1, (__int64)FileObject, (__int64)&v74, &v78, (__int64)&v76, (__int64)&v79, 1);
  if ( v6 == 1 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x110340u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x110341u);
    }
    return 3221225485LL;
  }
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( MinorFunction == 1 )
  {
    if ( a2->RequestorMode )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x110372u);
      }
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_198;
      }
      v61 = 1114995;
      goto LABEL_197;
    }
  }
  else if ( (*(_DWORD *)(v74 + 4) & 0x2000000) != 0 )
  {
    v59 = -1073741662;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x11035Du);
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000A2, 0x11035Eu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, a2 != 0LL, 0);
    return v59;
  }
  if ( MinorFunction != 2 )
  {
    v8 = v78;
    goto LABEL_6;
  }
  if ( v6 != 2 || (v8 = v78, (*(_DWORD *)(v78 + 4) & 0x20100) != 0) || (*(_DWORD *)(v79 + 4) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x110391u);
    }
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_198;
    }
    v61 = 1115026;
LABEL_197:
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, v61);
LABEL_198:
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    return 3221225485LL;
  }
LABEL_6:
  if ( v6 == 2 )
  {
    v9 = *(_DWORD *)(v8 + 4);
    if ( (v9 & 0x100) != 0 || (v9 & 0x20000) != 0 )
    {
      v6 = 4;
    }
  }
  v75 = 0;
  v73 = 0;
  if ( NtfsDiskAccountingEnabled )
  {
    Thread = a2->Tail.Overlay.Thread;
    if ( !Thread || IoIsSystemThread(Thread) )
    {
      CurrentThread = KeGetCurrentThread();
      v8 = v78;
      v4 = 0;
    }
    else
    {
      CurrentThread = a2->Tail.Overlay.Thread;
    }
    ThreadProcess = PsGetThreadProcess(CurrentThread);
    PsUpdateDiskCounters(ThreadProcess, 0LL, 0LL, 0, 0, 1u);
  }
  v13 = v6 - 2;
  if ( v13 )
  {
    v44 = v13 - 1;
    if ( v44 )
    {
      v45 = v44 - 1;
      if ( !v45 )
      {
LABEL_128:
        *(_DWORD *)(a1 + 496) = 22;
        v14 = v74;
        NtfsFspCloseInternal(0LL, v74, 1, 0, 0);
        NtfsAcquireExclusiveVcb(a1, v14, 1);
        v71 = 1;
        if ( (*(_DWORD *)(v14 + 4) & 1) != 0 )
        {
          NtfsFlushVolume(a1, v14, 5u);
          goto LABEL_81;
        }
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_140;
        }
        v47 = 1115590;
        goto LABEL_139;
      }
      if ( v45 != 2 )
      {
        goto LABEL_80;
      }
    }
    if ( v76 )
    {
      v46 = *v76;
    }
    else
    {
      v46 = 0;
    }
    if ( v46 != 1796 )
    {
      goto LABEL_80;
    }
    goto LABEL_128;
  }
  *(_DWORD *)(a1 + 496) = 23;
  v14 = v74;
  NtfsAcquireSharedVcb(a1, v74, 1);
  v71 = 1;
  if ( (*(_DWORD *)(v14 + 4) & 1) == 0 )
  {
    if ( !NtfsStatusDebugFlags )
    {
LABEL_140:
      v73 = -1073741202;
      goto LABEL_165;
    }
    v47 = 1115101;
LABEL_139:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v47);
    goto LABEL_140;
  }
  v15 = v76;
  v16 = *((_DWORD *)v76 + 62);
  if ( (v16 & 0xFFFFF000) == 0 && v16 != 128 )
  {
    NtfsAcquireExclusiveFcb(a1, v8, (__int64)v76, 1);
    v69 = 1;
    goto LABEL_81;
  }
  if ( CurrentStackLocation->MinorFunction == 1 )
  {
    goto LABEL_19;
  }
  v17 = *((_QWORD *)v76 + 35);
  if ( *(_QWORD *)(v17 + 16) )
  {
    goto LABEL_19;
  }
  if ( *(_QWORD *)(v17 + 24) )
  {
    goto LABEL_19;
  }
  if ( (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
  {
    goto LABEL_19;
  }
  v33 = *((_DWORD *)v76 + 48);
  if ( (v33 & 8) != 0 || *((_BYTE *)v76 + 444) )
  {
    goto LABEL_19;
  }
  if ( (v33 & 0x10) != 0 )
  {
    v34 = *((_QWORD *)v76 + 22);
    v35 = *(_QWORD *)(v34 + 328);
    if ( (!v35 || !*(_QWORD *)(v35 + 24)) && (*(_DWORD *)(v34 + 4) & 0x20020100) == 0x20000000 )
    {
      goto LABEL_19;
    }
  }
  v36 = v79;
  if ( _bittest((const signed __int32 *)(v79 + 4), 0x10u) || *((_QWORD *)v76 + 61) || *((_QWORD *)v76 + 64) )
  {
    goto LABEL_19;
  }
  if ( (NtfsAcquirePagingResourceSharedStarveExclusive(a1, v8, 1u),
        v68 = 1,
        v37 = *((_QWORD *)v15 + 35),
        !*(_QWORD *)(v37 + 16))
    && !*(_QWORD *)(v37 + 24)
    && (v38 = *((_DWORD *)v15 + 48), *((_BYTE *)v15 + 444) == 0 && (v38 & 8) == 0)
    && ((v38 & 0x10) == 0
     || (v39 = *((_QWORD *)v15 + 22), (v40 = *(_QWORD *)(v39 + 328)) != 0) && *(_QWORD *)(v40 + 24)
     || (v41 = *(_DWORD *)(v39 + 4), (v41 & 0x20100) != 0)
     || (v41 & 0x20000000) == 0 && ((v41 & 0x10000000) != 0 || !NtfsGetPurgeKernelEAState(v39)))
    && !_bittest((const signed __int32 *)(v36 + 4), 0x10u)
    && (!*((_QWORD *)v15 + 61) || *((int *)v15 + 48) < 0)
    && !*((_QWORD *)v15 + 64) )
  {
LABEL_19:
    v18 = v68;
  }
  else
  {
    v48 = v8;
    if ( *(_WORD *)v8 != 1794 )
    {
      v48 = *(_QWORD *)(v8 + 176);
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v48 + 112));
    v18 = 0;
    v68 = 0;
  }
  if ( v18 )
  {
    goto LABEL_33;
  }
  if ( v82->MinorFunction != 1 && !*((_BYTE *)v15 + 444) )
  {
    NtfsPerformOptimisticFlush(a1, (__int64)v15);
  }
  v19 = 0LL;
  v20 = 0;
  if ( *(_WORD *)v8 == 1794 )
  {
    v19 = v8;
  }
  else if ( *(_QWORD *)(v8 + 16) )
  {
    v19 = *(_QWORD *)(v8 + 176);
  }
  while ( 1 )
  {
    if ( (*(_DWORD *)(v19 + 16) & 0x200) != 0
      && (*(_DWORD *)(a1 + 16) & 0x40000000) == 0
      && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v19 + 96) + 2160LL)) )
    {
      if ( v20 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v19 + 112));
      }
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v19 + 96) + 10752LL), Executive, 0, 0, 0LL);
      goto LABEL_75;
    }
    if ( v20 )
    {
      break;
    }
LABEL_75:
    v20 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v19 + 112), 1u);
    if ( !v20 )
    {
      goto LABEL_32;
    }
  }
  v80 = 0;
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    v80 = i;
    if ( (unsigned int)i >= 2 )
    {
      break;
    }
    v22 = *(_QWORD *)(a1 + 8 * i + 40);
    if ( !v22 || v22 == v8 )
    {
      *(_QWORD *)(a1 + 8 * i + 40) = v8;
      break;
    }
  }
LABEL_32:
  v4 = 1;
  v70 = 1;
LABEL_33:
  if ( (*((_DWORD *)v15 + 124) & 0x1000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 0x11047Eu);
    }
    v73 = -1073741816;
  }
  else
  {
    v23 = v82;
    if ( v82->MinorFunction == 1 )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)v15, 0);
      v69 = 1;
      v42 = NtfsFlushAndPurgeScb((_QWORD *)a1, (__int64)v15);
      v75 = v42;
      if ( v42 && v42 != STATUS_CACHE_PAGE_LOCKED )
      {
        a2->IoStatus.Status = v42;
        v75 = 0;
      }
      CcUninitializeCacheMap(FileObject, 0LL, 0LL);
    }
    else
    {
      p_IoStatus = &a2->IoStatus;
      if ( v4 )
      {
        p_IoStatus->Status = NtfsFlushUserStream(a1, (__int64)v15, 0LL, 0, 0);
      }
      else
      {
        p_IoStatus->Status = 0;
      }
      NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&a2->IoStatus.0);
      v23 = v82;
    }
    if ( !v69 )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)v15, 0);
      v69 = 1;
    }
    if ( (*((_DWORD *)v15 + 48) & 0x200) != 0 && v4 )
    {
      NtfsWriteFileSizes(a1, (__int64)v15, 0LL, 1, 1, 1);
    }
    NtfsUpdateScbFromFileObject((__int64)FileObject, (__int64)v15, 1);
    v25 = v23->MinorFunction != 4 || (*(_DWORD *)(v8 + 184) & 0x5FFFFF8F) != 0;
    if ( v25 && (*(_DWORD *)(v8 + 4) & 0x10) != 0 )
    {
      NtfsUpdateStandardInformation((_LIST_ENTRY *)a1, v8, 0LL);
    }
    if ( (*((_DWORD *)v15 + 48) & 8) != 0 )
    {
      v73 = NtfsFlushFcbFileRecords((_LIST_ENTRY *)a1, *((_QWORD *)v15 + 22), 1);
    }
    if ( v25 && (*(_DWORD *)(v8 + 184) & 0xD00000FC) != 0 )
    {
      FileObject = *(PFILE_OBJECT *)(v79 + 72);
      NtfsPrepareForUpdateDuplicate(a1, v8, (__int64 *)&FileObject, (__int64 *)&v77, 1, 0);
      v26 = FileObject;
      if ( !NtfsUpdateDuplicateInfo(a1, v8, (__int64)FileObject, v77) )
      {
        if ( v77 )
        {
          v27 = *(_DWORD *)(v8 + 184);
          if ( (v27 & 0xD00000FC) != 0 && (*(_DWORD *)(v79 + 4) & 8) == 0 )
          {
            v28 = (v27 & 0x40000000) != 0 ? *(_DWORD *)(v8 + 184) & 0x1F4 | 8 : *(_DWORD *)(v8 + 184) & 0x1FC;
            if ( v28 )
            {
              NtfsReportDirNotify(
                a1,
                (__int64)v26,
                *(_QWORD *)(v8 + 96),
                (unsigned __int16 *)(v79 + 16),
                *(unsigned __int16 *)(v79 + 32),
                0LL,
                v28,
                3,
                *((_QWORD *)v77 + 22),
                0LL);
            }
          }
        }
        if ( *(_WORD *)(v8 + 190) <= 1u )
        {
          *(_DWORD *)(v8 + 184) &= 0x2FFFFE03u;
        }
        NtfsUpdateLcbDuplicateInfo(v8, (__int64)v26);
      }
    }
    if ( v4 )
    {
      v29 = v79;
      if ( (*(_DWORD *)(v79 + 4) & 0x10000) != 0 && v73 >= 0 )
      {
        NtfsCheckpointCurrentTransaction(a1);
        NtfsReleaseAllResources(a1);
        v70 = 0;
        v69 = 0;
        if ( !v77 )
        {
          v43 = *(_QWORD *)(v29 + 72);
          if ( v43 )
          {
            v77 = *(__int16 **)(v43 + 24);
          }
        }
        v15 = v76;
        v73 = NtfsFlushBootCritical((_LIST_ENTRY *)a1, (__int64)v76, (__int64)v77);
        v8 = v78;
        v4 = 0;
      }
    }
    if ( v73 >= 0 )
    {
      NtfsCleanupTransaction(a1, v73, 0);
      NtfsCheckpointCurrentTransaction(a1);
      if ( v4 )
      {
        v30 = v8;
        if ( *(_WORD *)v8 != 1794 )
        {
          v30 = *(_QWORD *)(v8 + 176);
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v30 + 112));
        if ( a1 )
        {
          v81 = 0;
          for ( j = 0; ; ++j )
          {
            v81 = j;
            if ( j >= 2 )
            {
              break;
            }
            if ( *(_QWORD *)(a1 + 8LL * j + 40) == v8 )
            {
              *(_QWORD *)(a1 + 8LL * j + 40) = 0LL;
            }
          }
        }
        v70 = 0;
      }
      else if ( v68 )
      {
        v32 = (PERESOURCE *)v15;
        if ( *v15 != 1794 )
        {
          v32 = (PERESOURCE *)*((_QWORD *)v15 + 22);
        }
        ExReleaseResourceLite(v32[14]);
        v68 = 0;
      }
      if ( v69 )
      {
        NtfsReleaseFcbEx(a1, *((_QWORD *)v15 + 22), 0);
        v69 = 0;
      }
    }
LABEL_80:
    v14 = v74;
LABEL_81:
    NtfsCleanupTransaction(a1, v73, 0);
    if ( v82->MinorFunction != 2 )
    {
      LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(v14 + 232), NtfsLargeMax, 0, v84);
      v72 = 1;
    }
  }
LABEL_165:
  if ( NtfsDebugDiskFlush )
  {
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, L"<unavailable>");
  }
  if ( v71 )
  {
    NtfsReleaseVcb(a1, v74);
  }
  if ( v68 )
  {
    v62 = (PERESOURCE *)v76;
    if ( *v76 != 1794 )
    {
      v62 = (PERESOURCE *)*((_QWORD *)v76 + 22);
    }
    ExReleaseResourceLite(v62[14]);
  }
  if ( v70 )
  {
    v63 = v78;
    v64 = v78;
    if ( *(_WORD *)v78 != 1794 )
    {
      v64 = *(_QWORD *)(v78 + 176);
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v64 + 112));
    if ( a1 )
    {
      for ( k = 0LL; (unsigned int)k < 2; k = (unsigned int)(k + 1) )
      {
        if ( *(_QWORD *)(a1 + 8 * k + 40) == v63 )
        {
          *(_QWORD *)(a1 + 8 * k + 40) = 0LL;
        }
      }
    }
  }
  if ( v69 )
  {
    NtfsReleaseFcbEx(a1, *((_QWORD *)v76 + 22), 0);
  }
  v49 = v82;
  if ( (unsigned __int8)(v82->MinorFunction - 2) <= 1u )
  {
    if ( *(_BYTE *)(v74 + 10560) )
    {
      NtfsIoPerfCollectFlushData(v74, a2, *(_QWORD *)(a1 + 504), *(_DWORD *)(a1 + 496), *(_QWORD *)(a1 + 488));
    }
    v59 = v73;
    if ( NtfsStatusDebugFlags
      && v73
      && v73 != 294
      && (unsigned int)(v73 - 298) > 1
      && (unsigned int)v73 < 0xFFFFFFED
      && v73 != -1073741608
      && v73 != -1073741802
      && v73 != -1073741807
      && (unsigned int)(v73 + 2147483643) > 1
      && v73 != 259 )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v73, 0x110719u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, v73, a2 != 0LL, v73 >= 0);
  }
  else
  {
    v50 = *(_QWORD *)(a1 + 504);
    v51 = *(_DWORD *)(a1 + 496);
    v52 = *(_QWORD *)(a1 + 488);
    NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 1, 1);
    v53 = a2->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&v53[-1].MajorFunction = *(_OWORD *)&v49->MajorFunction;
    *(_OWORD *)&v53[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v49->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&v53[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v49->Parameters.SetQuota + 6);
    *(_OWORD *)&v53[-1].FileObject = *(_OWORD *)&v49->FileObject;
    v53[-1].Context = v49->Context;
    v54 = ExAllocateFromNPagedLookasideList(&NtfsDiskFlushContextLookasideList);
    v55 = v54;
    if ( v54 )
    {
      memset(v54, 0, 0x58uLL);
      v55[8] = v75;
      *((_QWORD *)v55 + 10) = v50;
      *((_QWORD *)v55 + 8) = v52;
      v55[18] = v51;
      if ( v72 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v74 + 284), 1u);
        *((_QWORD *)v55 + 2) = v74;
        *((_QWORD *)v55 + 3) = v84[0];
      }
      v56 = a2->Tail.Overlay.CurrentStackLocation;
      v56[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)&NtfsFlushCompletionRoutine;
      v56[-1].Context = v55;
      v56[-1].Control = -32;
    }
    else
    {
      v66 = a2->Tail.Overlay.CurrentStackLocation;
      v66[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)&NtfsFlushCompletionRoutine;
      v66[-1].Context = (PVOID)v75;
      v66[-1].Control = -32;
    }
    CurrentIrql = KeGetCurrentIrql();
    v58 = v74;
    v59 = IofCallDriver(*(PDEVICE_OBJECT *)(v74 + 224), a2);
    if ( KeGetCurrentIrql() != CurrentIrql )
    {
      v67 = KeGetCurrentIrql();
      KeBugCheckEx(
        0xC8u,
        (unsigned int)(CurrentIrql << 8) | ((unsigned __int64)v67 << 16) | 0x10,
        *(_QWORD *)(v58 + 224),
        0LL,
        0LL);
    }
    if ( v59 == -1073741808 )
    {
      return (unsigned __int32)v73;
    }
  }
  return v59;
}
