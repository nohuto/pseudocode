/*
 * XREFs of NtfsAcquireScbForLazyWrite @ 0x1C0111240
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C0117050 (NtfsCheckpointVolume.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C01AC244 (NtfsCloseAttributesFromRestart.c)
 *     UndoPass @ 0x1C0250B2C (UndoPass.c)
 * Callees:
 *     NtfsAcquireResourceShared @ 0x1C000E84C (NtfsAcquireResourceShared.c)
 *     NtfsAcquireResourceExclusive @ 0x1C001188C (NtfsAcquireResourceExclusive.c)
 *     NtfsAcquirePagingShared @ 0x1C00C5F34 (NtfsAcquirePagingShared.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0111568 (NtfsGetPurgeKernelEAState.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C011DAB8 (NtfsAcquirePagingResourceExclusive.c)
 */

char __fastcall NtfsAcquireScbForLazyWrite(__int64 a1, BOOLEAN a2, __int64 a3)
{
  char v3; // di
  unsigned __int64 v4; // rbx
  __int64 v6; // rbp
  unsigned int v7; // eax
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  int v11; // eax
  unsigned __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rax
  int v15; // eax
  BOOLEAN v16; // al
  __int64 v17; // rcx
  __int64 v18; // r14
  struct _ERESOURCE *v19; // rcx

  v3 = 0;
  v4 = a1 & 0xFFFFFFFFFFFFFFFEuLL;
  v6 = *(_QWORD *)((a1 & 0xFFFFFFFFFFFFFFFEuLL) + 176);
  v7 = *(_DWORD *)(v6 + 8);
  if ( v7 <= 1 || v7 == 6 )
  {
    if ( !ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v4 + 184) + 2312LL), a2) )
      return v3;
    if ( NtfsAcquireResourceShared(v17, v4, a2) )
    {
      if ( !*(_DWORD *)(v6 + 8) && (*(_DWORD *)(v4 + 496) & 0x10000) != 0 )
        CcGetCachedDirtyPageCountForFile(*(_QWORD *)(v4 + 280) + 16LL);
      v18 = *(_QWORD *)(v4 + 16);
      v3 = 1;
      if ( *(_WORD *)v4 == 1794 )
        v19 = (struct _ERESOURCE *)(*(_QWORD *)(v4 + 104) + 64LL);
      else
        v19 = *(struct _ERESOURCE **)(v4 + 8);
      ExReleaseResourceLite(v19);
      if ( *(_DWORD *)(v6 + 8) != 6 || !v18 || NtfsAcquirePagingShared(0LL, v4, a2, 0LL) )
        goto LABEL_34;
      v3 = 0;
    }
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v4 + 184) + 2312LL));
    return v3;
  }
  if ( *(_QWORD *)(v4 + 16) )
  {
    if ( *(_BYTE *)(v4 + 444) && !*(_QWORD *)(v4 + 272)
      || (*(_DWORD *)(v4 + 192) & 0x10) != 0
      && ((v8 = *(_QWORD *)(v6 + 320)) == 0 || !*(_QWORD *)(v8 + 24))
      && (*(_DWORD *)(v6 + 4) & 0x20020100) == 0x20000000 )
    {
LABEL_23:
      LOBYTE(a3) = a2;
      v3 = NtfsAcquirePagingResourceExclusive(0LL, v4, a3);
      if ( !v3 )
        return v3;
      if ( !*(_BYTE *)(v4 + 444) || *(_QWORD *)(v4 + 272) )
      {
        if ( (*(_DWORD *)(v4 + 192) & 0x10) == 0
          || (v13 = *(_QWORD *)(v4 + 176), (v14 = *(_QWORD *)(v13 + 320)) != 0) && *(_QWORD *)(v14 + 24)
          || (v15 = *(_DWORD *)(v13 + 4), (v15 & 0x20100) != 0)
          || (v15 & 0x20000000) == 0 && ((v15 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState(v13)) )
        {
          ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(v4 + 176) + 112LL));
        }
      }
      goto LABEL_34;
    }
    if ( !NtfsAcquirePagingShared(0LL, a1 & 0xFFFFFFFFFFFFFFFEuLL, a2, 0LL) )
      return v3;
    if ( *(_BYTE *)(v4 + 444) && !*(_QWORD *)(v4 + 272)
      || (*(_DWORD *)(v4 + 192) & 0x10) != 0
      && ((v9 = *(_QWORD *)(v4 + 176), (v10 = *(_QWORD *)(v9 + 320)) == 0) || !*(_QWORD *)(v10 + 24))
      && (v11 = *(_DWORD *)(v9 + 4), (v11 & 0x20100) == 0)
      && ((v11 & 0x20000000) != 0 || (v11 & 0x10000000) == 0 && (unsigned __int8)NtfsGetPurgeKernelEAState(v9)) )
    {
      v12 = v4;
      if ( *(_WORD *)v4 != 1794 )
        v12 = *(_QWORD *)(v4 + 176);
      ExReleaseResourceLite(*(PERESOURCE *)(v12 + 112));
      goto LABEL_23;
    }
    v3 = 1;
LABEL_34:
    if ( !IoGetTopLevelIrp() )
      IoSetTopLevelIrp((PIRP)2);
    return v3;
  }
  if ( (*(_DWORD *)(v4 + 192) & 8) != 0 || (*(_DWORD *)(v4 + 496) & 0x4000) != 0 )
    v16 = NtfsAcquireResourceExclusive(a1, a1 & 0xFFFFFFFFFFFFFFFEuLL, a2);
  else
    v16 = NtfsAcquireResourceShared(a1, a1 & 0xFFFFFFFFFFFFFFFEuLL, a2);
  v3 = v16;
  if ( v16 )
    goto LABEL_34;
  return v3;
}
