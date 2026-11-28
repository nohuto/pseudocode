/*
 * XREFs of NtfsAcquireFileForCcFlush @ 0x1C00055A0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsGetTopLevelContextEx @ 0x1C00057BC (NtfsGetTopLevelContextEx.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00D7290 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquirePagingShared @ 0x1C00D7A10 (NtfsAcquirePagingShared.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0148808 (NtfsGetPurgeKernelEAState.c)
 *     NtfsCleanCheckpoint @ 0x1C024D4A8 (NtfsCleanCheckpoint.c)
 */

__int64 __fastcall NtfsAcquireFileForCcFlush(__int64 a1)
{
  __int64 v1; // rbx
  __int64 TopLevelContext; // rax
  __int64 v3; // r8
  __int64 v4; // rbp
  __int64 v5; // r12
  _QWORD *v6; // rdi
  _DWORD *v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  int v12; // eax
  __int64 v14; // rcx
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // rcx
  char v18; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 24);
  v18 = 0;
  if ( !*(_QWORD *)(v1 + 16) )
    return 0LL;
  TopLevelContext = NtfsGetTopLevelContextEx(&v18);
  v4 = TopLevelContext;
  if ( TopLevelContext && v18 )
    v5 = *(_QWORD *)(TopLevelContext + 32);
  else
    v5 = 0LL;
  if ( *(_DWORD *)(*(_QWORD *)(v1 + 184) + 4860LL) > 2u
    && !IoGetTopLevelIrp()
    && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v1 + 176) + 112LL)) )
  {
    NtfsCleanCheckpoint(*(_QWORD *)(v1 + 184));
  }
  v6 = (_QWORD *)(v1 + 272);
  if ( *(_BYTE *)(v1 + 444) && !*v6 )
  {
    v7 = (_DWORD *)(v1 + 192);
    goto LABEL_23;
  }
  v7 = (_DWORD *)(v1 + 192);
  if ( (*(_DWORD *)(v1 + 192) & 0x10) != 0 )
  {
    v8 = *(_QWORD *)(v1 + 176);
    v9 = *(_QWORD *)(v8 + 320);
    if ( (!v9 || !*(_QWORD *)(v9 + 24)) && (*(_DWORD *)(v8 + 4) & 0x20020100) == 0x20000000 )
    {
LABEL_23:
      LOBYTE(v3) = 1;
      NtfsAcquirePagingResourceExclusive(v5, v1, v3);
      if ( !*(_BYTE *)(v1 + 444) || *v6 )
      {
        if ( (*v7 & 0x10) == 0
          || (v14 = *(_QWORD *)(v1 + 176), (v15 = *(_QWORD *)(v14 + 320)) != 0) && *(_QWORD *)(v15 + 24)
          || (v16 = *(_DWORD *)(v14 + 4), (v16 & 0x20100) != 0)
          || (v16 & 0x20000000) == 0 && ((v16 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState()) )
        {
          ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(v1 + 176) + 112LL));
        }
      }
      goto LABEL_17;
    }
  }
  LOBYTE(v3) = 1;
  NtfsAcquirePagingShared(v5, v1, v3, 0LL);
  if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v1 + 176) + 112LL)) )
  {
    if ( *(_BYTE *)(v1 + 444) && !*v6
      || (*v7 & 0x10) != 0
      && ((v10 = *(_QWORD *)(v1 + 176), (v11 = *(_QWORD *)(v10 + 320)) == 0) || !*(_QWORD *)(v11 + 24))
      && (v12 = *(_DWORD *)(v10 + 4), (v12 & 0x20100) == 0)
      && ((v12 & 0x20000000) != 0 || (v12 & 0x10000000) == 0 && (unsigned __int8)NtfsGetPurgeKernelEAState()) )
    {
      v17 = v1;
      if ( *(_WORD *)v1 != 1794 )
        v17 = *(_QWORD *)(v1 + 176);
      ExReleaseResourceLite(*(PERESOURCE *)(v17 + 112));
      goto LABEL_23;
    }
  }
LABEL_17:
  if ( !v4 )
    IoSetTopLevelIrp((PIRP)3);
  return 0LL;
}
