/*
 * XREFs of NtfsAcquireScbForLazyWrite @ 0x1C0148508
 * Callers:
 *     NtfsAcquireScbForAsyncLazyWrite @ 0x1C001D3A0 (NtfsAcquireScbForAsyncLazyWrite.c)
 *     NtfsCheckpointVolume @ 0x1C014A4A0 (NtfsCheckpointVolume.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C01B4ED8 (NtfsCloseAttributesFromRestart.c)
 *     UndoPass @ 0x1C02588D0 (UndoPass.c)
 * Callees:
 *     NtfsAcquireResourceExclusive @ 0x1C0004FB0 (NtfsAcquireResourceExclusive.c)
 *     NtfsAcquireResourceShared @ 0x1C001D408 (NtfsAcquireResourceShared.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00D7290 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquirePagingShared @ 0x1C00D7A10 (NtfsAcquirePagingShared.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0148808 (NtfsGetPurgeKernelEAState.c)
 */

BOOLEAN __fastcall NtfsAcquireScbForLazyWrite(__int64 a1, BOOLEAN a2)
{
  BOOLEAN v2; // di
  unsigned __int64 v3; // rbx
  __int64 v5; // rbp
  unsigned int v6; // eax
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  int v10; // eax
  BOOLEAN v11; // al
  unsigned __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // r14
  struct _ERESOURCE *v19; // rcx

  v2 = 0;
  v3 = a1 & 0xFFFFFFFFFFFFFFFEuLL;
  v5 = *(_QWORD *)((a1 & 0xFFFFFFFFFFFFFFFEuLL) + 176);
  v6 = *(_DWORD *)(v5 + 8);
  if ( v6 <= 1 || v6 == 6 )
  {
    if ( !ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v3 + 184) + 2328LL), a2) )
      return v2;
    if ( NtfsAcquireResourceShared(v17, v3, a2) )
    {
      if ( !*(_DWORD *)(v5 + 8) && (*(_DWORD *)(v3 + 496) & 0x10000) != 0 )
        CcGetCachedDirtyPageCountForFile(*(_QWORD *)(v3 + 280) + 16LL);
      v18 = *(_QWORD *)(v3 + 16);
      v2 = 1;
      if ( *(_WORD *)v3 == 1794 )
        v19 = (struct _ERESOURCE *)(*(_QWORD *)(v3 + 104) + 64LL);
      else
        v19 = *(struct _ERESOURCE **)(v3 + 8);
      ExReleaseResourceLite(v19);
      if ( *(_DWORD *)(v5 + 8) != 6 || !v18 || (unsigned __int8)NtfsAcquirePagingShared(0LL, v3, a2, 0LL) )
        goto LABEL_20;
      v2 = 0;
    }
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v3 + 184) + 2328LL));
    return v2;
  }
  if ( *(_QWORD *)(v3 + 16) )
  {
    if ( *(_BYTE *)(v3 + 444) && !*(_QWORD *)(v3 + 272)
      || (*(_DWORD *)(v3 + 192) & 0x10) != 0
      && ((v7 = *(_QWORD *)(v5 + 320)) == 0 || !*(_QWORD *)(v7 + 24))
      && (*(_DWORD *)(v5 + 4) & 0x20020100) == 0x20000000 )
    {
LABEL_27:
      v2 = NtfsAcquirePagingResourceExclusive(0LL, v3, a2);
      if ( !v2 )
        return v2;
      if ( !*(_BYTE *)(v3 + 444) || *(_QWORD *)(v3 + 272) )
      {
        if ( (*(_DWORD *)(v3 + 192) & 0x10) == 0
          || (v14 = *(_QWORD *)(v3 + 176), (v15 = *(_QWORD *)(v14 + 320)) != 0) && *(_QWORD *)(v15 + 24)
          || (v16 = *(_DWORD *)(v14 + 4), (v16 & 0x20100) != 0)
          || (v16 & 0x20000000) == 0 && ((v16 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState(v14)) )
        {
          ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(v3 + 176) + 112LL));
        }
      }
      goto LABEL_20;
    }
    if ( !(unsigned __int8)NtfsAcquirePagingShared(0LL, a1 & 0xFFFFFFFFFFFFFFFEuLL, a2, 0LL) )
      return v2;
    if ( *(_BYTE *)(v3 + 444) && !*(_QWORD *)(v3 + 272)
      || (*(_DWORD *)(v3 + 192) & 0x10) != 0
      && ((v8 = *(_QWORD *)(v3 + 176), (v9 = *(_QWORD *)(v8 + 320)) == 0) || !*(_QWORD *)(v9 + 24))
      && (v10 = *(_DWORD *)(v8 + 4), (v10 & 0x20100) == 0)
      && ((v10 & 0x20000000) != 0 || (v10 & 0x10000000) == 0 && (unsigned __int8)NtfsGetPurgeKernelEAState(v8)) )
    {
      v13 = v3;
      if ( *(_WORD *)v3 != 1794 )
        v13 = *(_QWORD *)(v3 + 176);
      ExReleaseResourceLite(*(PERESOURCE *)(v13 + 112));
      goto LABEL_27;
    }
    v2 = 1;
LABEL_20:
    if ( !IoGetTopLevelIrp() )
      IoSetTopLevelIrp((PIRP)2);
    return v2;
  }
  if ( (*(_DWORD *)(v3 + 192) & 8) != 0 || (*(_DWORD *)(v3 + 496) & 0x4000) != 0 )
    v11 = NtfsAcquireResourceExclusive(a1, a1 & 0xFFFFFFFFFFFFFFFEuLL, a2);
  else
    v11 = NtfsAcquireResourceShared(a1, a1 & 0xFFFFFFFFFFFFFFFEuLL, a2);
  v2 = v11;
  if ( v11 )
    goto LABEL_20;
  return v2;
}
