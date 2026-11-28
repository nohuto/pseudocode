/*
 * XREFs of NtfsAcquirePagingShared @ 0x1C00C5F34
 * Callers:
 *     NtfsAcquireFileForCcFlush @ 0x1C00101B0 (NtfsAcquireFileForCcFlush.c)
 *     NtfsCommonRead @ 0x1C00142E0 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C0020160 (NtfsCommonWrite.c)
 *     NtfsAcquireScbForReadAhead @ 0x1C0027560 (NtfsAcquireScbForReadAhead.c)
 *     NtfsCheckCompressAndAcquirePagingResource @ 0x1C00537E8 (NtfsCheckCompressAndAcquirePagingResource.c)
 *     NtfsCommonQueryInformation @ 0x1C00F4B00 (NtfsCommonQueryInformation.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C0110650 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C0111240 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsMdlReadA @ 0x1C01125B0 (NtfsMdlReadA.c)
 *     NtfsFastQueryStdInfo @ 0x1C011DE20 (NtfsFastQueryStdInfo.c)
 *     NtfsCopyWriteA @ 0x1C011EB10 (NtfsCopyWriteA.c)
 *     NtfsCopyReadA @ 0x1C011F5D0 (NtfsCopyReadA.c)
 *     NtfsCommonSetInformation @ 0x1C0136A20 (NtfsCommonSetInformation.c)
 *     NtfsOffloadRead @ 0x1C015A1D8 (NtfsOffloadRead.c)
 *     NtfsFileLevelTrim @ 0x1C01655A8 (NtfsFileLevelTrim.c)
 *     NtfsScanEntireBitmap @ 0x1C0193F10 (NtfsScanEntireBitmap.c)
 *     NtfsBypassIoStreamResume @ 0x1C0200094 (NtfsBypassIoStreamResume.c)
 *     NtfsIssueBypassIo @ 0x1C02008D0 (NtfsIssueBypassIo.c)
 *     NtfsCompleteMdl @ 0x1C0201928 (NtfsCompleteMdl.c)
 *     NtfsDefragFileInternal @ 0x1C0212264 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C02145A4 (NtfsEncryptDecryptOnline.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C0218EA8 (NtfsQueryDaxExtentsInternal.c)
 *     NtfsOffloadWrite @ 0x1C022A14C (NtfsOffloadWrite.c)
 *     NtfsQueryBadRanges @ 0x1C022B9C0 (NtfsQueryBadRanges.c)
 * Callees:
 *     NtfsReleasePagingRefCount @ 0x1C0037CD0 (NtfsReleasePagingRefCount.c)
 */

char __fastcall NtfsAcquirePagingShared(__int64 a1, __int64 a2, BOOLEAN a3, char *a4)
{
  char v4; // di
  char v5; // si
  __int64 v6; // rbx
  _DWORD *v10; // rcx
  __int64 v11; // rcx
  signed __int32 v12; // r14d
  signed __int32 v13; // r8d
  signed __int32 v14; // eax
  BOOLEAN v15; // al
  __int64 v16; // rdx
  __int64 v17; // rax
  signed __int32 v18; // eax
  struct _ERESOURCE *v19; // rcx
  _DWORD *v20; // rcx

  v4 = 0;
  v5 = 0;
  v6 = 0LL;
  if ( *(_WORD *)a2 == 1794 )
  {
    v6 = a2;
  }
  else if ( *(_QWORD *)(a2 + 16) )
  {
    v6 = *(_QWORD *)(a2 + 176);
  }
  do
  {
    if ( (*(_DWORD *)(v6 + 16) & 0x200) == 0
      || a1
      && ((*(_DWORD *)(a1 + 16) & 0x40000000) != 0 || (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) != 0)
      || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v6 + 96) + 2160LL)) )
    {
      if ( v4 )
        break;
    }
    else
    {
      if ( v4 )
      {
        if ( v5 )
        {
          if ( (*(_DWORD *)(a1 + 12) & 0x80000010) != 0 )
            v10 = *(_DWORD **)(a1 + 200);
          else
            v10 = 0LL;
          NtfsReleasePagingRefCount(v10, *(_QWORD *)(v6 + 104));
          v5 = 0;
        }
        else
        {
          ExReleaseResourceLite(*(PERESOURCE *)(v6 + 112));
        }
        v4 = 0;
      }
      if ( !a3 )
        break;
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v6 + 96) + 10496LL), Executive, 0, 0, 0LL);
    }
    if ( !a4 )
      goto LABEL_47;
    v11 = *(_QWORD *)(v6 + 104);
    if ( *(_QWORD *)(v6 + 112) != v11 + 240 )
      goto LABEL_47;
    v12 = *(_DWORD *)(v11 + 344);
    if ( !v12 || ExGetExclusiveWaiterCount(*(PERESOURCE *)(v6 + 112)) )
      goto LABEL_47;
    do
    {
      v13 = v12;
      v14 = _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v6 + 104) + 344LL), v12 + 1, v12);
      v12 = v14;
    }
    while ( v14 != v13 && v14 );
    if ( v14 )
    {
      v5 = 1;
      v4 = 1;
    }
    else
    {
LABEL_47:
      if ( !v5 )
      {
        v15 = ExAcquireResourceSharedLite(*(PERESOURCE *)(v6 + 112), a3);
        v4 = v15;
        if ( a4 )
        {
          if ( !v15 )
            goto LABEL_40;
          v16 = *(_QWORD *)(v6 + 104);
          v17 = *(_QWORD *)(v6 + 112);
          if ( v17 == v16 + 240 && *(_DWORD *)(v17 + 64) > 1u )
          {
            v18 = _InterlockedExchangeAdd((volatile signed __int32 *)(v16 + 344), 1u);
            v19 = *(struct _ERESOURCE **)(v6 + 112);
            if ( v18 )
              ExReleaseResourceLite(v19);
            else
              ExSetResourceOwnerPointer(v19, (PVOID)((unsigned __int64)v19 | 3));
            v5 = 1;
          }
        }
      }
    }
  }
  while ( v4 );
  if ( !a4 )
    return v4;
LABEL_40:
  *a4 = v5;
  if ( v5 )
  {
    v20 = *(_DWORD **)(a1 + 200);
    if ( v20 )
    {
      if ( (*(_DWORD *)(a1 + 12) & 0x80000010) != 0 )
        *v20 |= 0x10000u;
    }
  }
  return v4;
}
