/*
 * XREFs of NtfsAcquireFileForCcFlush
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAcquirePagingShared
 *     NtfsCleanCheckpoint
 *     NtfsGetPurgeKernelEAState
 *     NtfsGetTopLevelContextEx
 */

__int64 __fastcall NtfsAcquireFileForCcFlush(__int64 a1)
{
  __int64 v1; // rbx
  PIRP TopLevelContext; // rax
  PIRP v3; // rbp
  __int64 Flink; // r12
  _QWORD *v5; // rdi
  _DWORD *v6; // rsi
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  int v11; // eax
  __int64 v13; // rcx
  __int64 v14; // rax
  int v15; // eax
  __int64 v16; // rcx
  bool v17; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 24);
  v17 = 0;
  if ( !*(_QWORD *)(v1 + 16) )
  {
    return 0LL;
  }
  TopLevelContext = NtfsGetTopLevelContextEx(&v17);
  v3 = TopLevelContext;
  if ( TopLevelContext && v17 )
  {
    Flink = (__int64)TopLevelContext->ThreadListEntry.Flink;
  }
  else
  {
    Flink = 0LL;
  }
  if ( *(_DWORD *)(*(_QWORD *)(v1 + 184) + 4860LL) > 2u
    && !IoGetTopLevelIrp()
    && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v1 + 176) + 112LL)) )
  {
    NtfsCleanCheckpoint(*(_QWORD *)(v1 + 184));
  }
  v5 = (_QWORD *)(v1 + 272);
  if ( *(_BYTE *)(v1 + 444) && !*v5 )
  {
    v6 = (_DWORD *)(v1 + 192);
    goto LABEL_23;
  }
  v6 = (_DWORD *)(v1 + 192);
  if ( (*(_DWORD *)(v1 + 192) & 0x10) != 0 )
  {
    v7 = *(_QWORD *)(v1 + 176);
    v8 = *(_QWORD *)(v7 + 328);
    if ( (!v8 || !*(_QWORD *)(v8 + 24)) && (*(_DWORD *)(v7 + 4) & 0x20020100) == 0x20000000 )
    {
LABEL_23:
      NtfsAcquirePagingResourceExclusive(Flink, v1, 1u);
      if ( !*(_BYTE *)(v1 + 444) || *v5 )
      {
        if ( (*v6 & 0x10) == 0
          || (v13 = *(_QWORD *)(v1 + 176), (v14 = *(_QWORD *)(v13 + 328)) != 0) && *(_QWORD *)(v14 + 24)
          || (v15 = *(_DWORD *)(v13 + 4), (v15 & 0x20100) != 0)
          || (v15 & 0x20000000) == 0 && ((v15 & 0x10000000) != 0 || !NtfsGetPurgeKernelEAState(v13)) )
        {
          ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(v1 + 176) + 112LL));
        }
      }
      goto LABEL_17;
    }
  }
  NtfsAcquirePagingShared(Flink, v1, 1u, 0LL);
  if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v1 + 176) + 112LL)) )
  {
    if ( *(_BYTE *)(v1 + 444) && !*v5
      || (*v6 & 0x10) != 0
      && ((v9 = *(_QWORD *)(v1 + 176), (v10 = *(_QWORD *)(v9 + 328)) == 0) || !*(_QWORD *)(v10 + 24))
      && (v11 = *(_DWORD *)(v9 + 4), (v11 & 0x20100) == 0)
      && ((v11 & 0x20000000) != 0 || (v11 & 0x10000000) == 0 && NtfsGetPurgeKernelEAState(v9)) )
    {
      v16 = v1;
      if ( *(_WORD *)v1 != 1794 )
      {
        v16 = *(_QWORD *)(v1 + 176);
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v16 + 112));
      goto LABEL_23;
    }
  }
LABEL_17:
  if ( !v3 )
  {
    IoSetTopLevelIrp((PIRP)3);
  }
  return 0LL;
}
