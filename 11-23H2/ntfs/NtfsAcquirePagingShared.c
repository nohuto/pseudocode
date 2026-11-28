/*
 * XREFs of NtfsAcquirePagingShared @ 0x1C00D7A10
 * Callers:
 *     NtfsAcquireFileForCcFlush @ 0x1C00055A0 (NtfsAcquireFileForCcFlush.c)
 *     NtfsCommonRead @ 0x1C0007650 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C0010440 (NtfsCommonWrite.c)
 *     NtfsAcquireScbForReadAhead @ 0x1C0027CA0 (NtfsAcquireScbForReadAhead.c)
 *     NtfsCheckCompressAndAcquirePagingResource @ 0x1C0056300 (NtfsCheckCompressAndAcquirePagingResource.c)
 *     NtfsOffloadRead @ 0x1C00CED60 (NtfsOffloadRead.c)
 *     NtfsMdlReadA @ 0x1C00D6580 (NtfsMdlReadA.c)
 *     NtfsCopyWriteA @ 0x1C00D7C00 (NtfsCopyWriteA.c)
 *     NtfsCopyReadA @ 0x1C00D84B0 (NtfsCopyReadA.c)
 *     NtfsCommonQueryInformation @ 0x1C00D8E70 (NtfsCommonQueryInformation.c)
 *     NtfsCommonSetInformation @ 0x1C0128BA0 (NtfsCommonSetInformation.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C01479B0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C01485C8 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsFastQueryStdInfo @ 0x1C0154760 (NtfsFastQueryStdInfo.c)
 *     NtfsFileLevelTrim @ 0x1C01747EC (NtfsFileLevelTrim.c)
 *     NtfsScanEntireBitmap @ 0x1C0193424 (NtfsScanEntireBitmap.c)
 *     NtfsBypassIoStreamResume @ 0x1C02096A4 (NtfsBypassIoStreamResume.c)
 *     NtfsIssueBypassIo @ 0x1C0209BF0 (NtfsIssueBypassIo.c)
 *     NtfsCompleteMdl @ 0x1C020ABE4 (NtfsCompleteMdl.c)
 *     NtfsDefragFileInternal @ 0x1C021B728 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C021DB3C (NtfsEncryptDecryptOnline.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C02224CC (NtfsQueryDaxExtentsInternal.c)
 *     NtfsOffloadWrite @ 0x1C0232E2C (NtfsOffloadWrite.c)
 *     NtfsQueryBadRanges @ 0x1C0234738 (NtfsQueryBadRanges.c)
 * Callees:
 *     NtfsReleasePagingRefCount @ 0x1C002E644 (NtfsReleasePagingRefCount.c)
 */

__int64 __fastcall NtfsAcquirePagingShared(__int64 a1, __int64 a2, BOOLEAN a3, char *a4)
{
  unsigned __int8 v4; // bl
  char v5; // r12
  __int64 v6; // rdi
  __int64 v9; // rbp
  __int64 v10; // r14
  BOOLEAN v11; // al
  __int64 result; // rax
  __int64 v13; // rcx
  signed __int32 v14; // ebp
  _DWORD *v15; // rcx
  __int64 v16; // rcx
  signed __int32 v17; // eax
  struct _ERESOURCE *v18; // rcx
  signed __int32 v19; // r8d
  signed __int32 v20; // eax
  _DWORD *v21; // rcx

  v4 = 0;
  v5 = 0;
  v6 = 0LL;
  v9 = a1;
  if ( *(_WORD *)a2 == 1794 )
  {
    v6 = a2;
  }
  else if ( *(_QWORD *)(a2 + 16) )
  {
    v6 = *(_QWORD *)(a2 + 176);
  }
  while ( (*(_DWORD *)(v6 + 16) & 0x200) == 0
       || v9
       && ((*(_DWORD *)(v9 + 16) & 0x40000000) != 0 || (*(_DWORD *)(*(_QWORD *)(v9 + 136) + 16LL) & 0x40000000) != 0)
       || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v6 + 96) + 2160LL)) )
  {
    if ( v4 )
      goto LABEL_11;
    v10 = v6 + 104;
LABEL_7:
    if ( !a4 )
      goto LABEL_8;
    v13 = *(_QWORD *)(v6 + 104);
    v10 = v6 + 104;
    if ( *(_QWORD *)(v6 + 112) != v13 + 240 )
      goto LABEL_8;
    v14 = *(_DWORD *)(v13 + 344);
    v10 = v6 + 104;
    if ( !v14 || (v10 = v6 + 104, ExGetExclusiveWaiterCount(*(PERESOURCE *)(v6 + 112))) )
    {
LABEL_16:
      v9 = a1;
LABEL_8:
      if ( !v5 && (v11 = ExAcquireResourceSharedLite(*(PERESOURCE *)(v6 + 112), a3), v4 = v11, a4) )
      {
        if ( !v11 )
          goto LABEL_17;
        v16 = *(_QWORD *)(v6 + 112);
        if ( v16 == *(_QWORD *)v10 + 240LL && *(_DWORD *)(v16 + 64) > 1u )
        {
          v17 = _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)v10 + 344LL), 1u);
          v18 = *(struct _ERESOURCE **)(v6 + 112);
          if ( v17 )
            ExReleaseResourceLite(v18);
          else
            ExSetResourceOwnerPointer(v18, (PVOID)((unsigned __int64)v18 | 3));
          v5 = 1;
        }
      }
      else if ( !v4 )
      {
        goto LABEL_11;
      }
    }
    else
    {
      while ( 1 )
      {
        v19 = v14;
        v20 = _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v6 + 104) + 344LL), v14 + 1, v14);
        v14 = v20;
        if ( v20 == v19 )
          break;
        if ( !v20 )
        {
          v9 = a1;
          v10 = v6 + 104;
          goto LABEL_8;
        }
      }
      v10 = v6 + 104;
      if ( !v20 )
        goto LABEL_16;
      v9 = a1;
      v5 = 1;
      v4 = 1;
    }
  }
  if ( v4 )
  {
    if ( v5 )
    {
      if ( (*(_DWORD *)(v9 + 12) & 0x80000010) != 0 )
        v21 = *(_DWORD **)(v9 + 200);
      else
        v21 = 0LL;
      v10 = v6 + 104;
      NtfsReleasePagingRefCount(v21, *(_QWORD *)(v6 + 104));
      v5 = 0;
    }
    else
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v6 + 112));
      v10 = v6 + 104;
    }
    v4 = 0;
  }
  else
  {
    v10 = v6 + 104;
  }
  if ( a3 )
  {
    KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v6 + 96) + 10752LL), Executive, 0, 0, 0LL);
    goto LABEL_7;
  }
LABEL_11:
  if ( !a4 )
    return v4;
LABEL_17:
  *a4 = v5;
  if ( !v5 )
    return v4;
  v15 = *(_DWORD **)(v9 + 200);
  if ( !v15 )
    return v4;
  result = v4;
  if ( (*(_DWORD *)(v9 + 12) & 0x80000010) != 0 )
    *v15 |= 0x10000u;
  return result;
}
