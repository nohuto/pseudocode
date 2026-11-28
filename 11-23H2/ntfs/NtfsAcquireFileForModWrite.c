/*
 * XREFs of NtfsAcquireFileForModWrite @ 0x1C00059B0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquirePagingResourceSharedStarveExclusive @ 0x1C00D6A5C (NtfsAcquirePagingResourceSharedStarveExclusive.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00D7290 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C01488C8 (NtfsGetPurgeKernelEAState.c)
 */

__int64 __fastcall NtfsAcquireFileForModWrite(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v3; // rbx
  char v6; // di
  _QWORD *v7; // rbp
  _DWORD *v8; // r14
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  int v13; // eax
  __int64 *v14; // rsi
  char v16; // al
  __int64 v17; // rcx
  __int64 v18; // rax
  int v19; // eax
  __int64 v20; // rbp
  __int64 v21; // r15
  __int64 v22; // rcx

  v3 = *(_QWORD *)(a1 + 24);
  v6 = 0;
  v7 = (_QWORD *)(v3 + 272);
  if ( *(_BYTE *)(v3 + 444) && !*v7
    || (v8 = (_DWORD *)(v3 + 192), (*(_DWORD *)(v3 + 192) & 0x10) != 0)
    && ((v9 = *(_QWORD *)(v3 + 176), (v10 = *(_QWORD *)(v9 + 320)) == 0) || !*(_QWORD *)(v10 + 24))
    && (*(_DWORD *)(v9 + 4) & 0x20020100) == 0x20000000 )
  {
    v16 = NtfsAcquirePagingResourceExclusive(0LL, v3, 0LL);
    v7 = (_QWORD *)(v3 + 272);
    v8 = (_DWORD *)(v3 + 192);
    goto LABEL_16;
  }
  if ( !(unsigned __int8)NtfsAcquirePagingResourceSharedStarveExclusive(0LL, v3, 0LL) )
    goto LABEL_37;
  if ( *(_BYTE *)(v3 + 444) && !*v7
    || (*v8 & 0x10) != 0
    && ((v11 = *(_QWORD *)(v3 + 176), (v12 = *(_QWORD *)(v11 + 320)) == 0) || !*(_QWORD *)(v12 + 24))
    && (v13 = *(_DWORD *)(v11 + 4), (v13 & 0x20100) == 0)
    && ((v13 & 0x20000000) != 0 || (v13 & 0x10000000) == 0 && (unsigned __int8)NtfsGetPurgeKernelEAState()) )
  {
    v22 = v3;
    if ( *(_WORD *)v3 != 1794 )
      v22 = *(_QWORD *)(v3 + 176);
    ExReleaseResourceLite(*(PERESOURCE *)(v22 + 112));
    v16 = NtfsAcquirePagingResourceExclusive(0LL, v3, 0LL);
LABEL_16:
    v6 = v16;
    if ( v16 )
    {
      if ( !*(_BYTE *)(v3 + 444) || *v7 )
      {
        if ( (*v8 & 0x10) == 0
          || (v17 = *(_QWORD *)(v3 + 176), (v18 = *(_QWORD *)(v17 + 320)) != 0) && *(_QWORD *)(v18 + 24)
          || (v19 = *(_DWORD *)(v17 + 4), (v19 & 0x20100) != 0)
          || (v19 & 0x20000000) == 0 && ((v19 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState()) )
        {
          ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(v3 + 176) + 112LL));
        }
      }
      goto LABEL_13;
    }
LABEL_37:
    *a3 = 0LL;
    return v6 == 0 ? 0xC00000D8 : 0;
  }
  v6 = 1;
LABEL_13:
  v14 = (__int64 *)(v3 + 176);
  *a3 = *(_QWORD *)(*(_QWORD *)(v3 + 176) + 112LL);
  if ( *(_BYTE *)(v3 + 444) )
  {
    v20 = v3 + 152;
    v21 = v3 + 112;
    if ( (unsigned __int8)FsRtlTryToAcquireHeaderMutex(v3 + 112, v3 + 152) )
    {
      if ( *a2 > *(_QWORD *)(v3 + 448)
        && *a2 < *(_QWORD *)(v3 + 32)
        && ((*(_BYTE *)(v3 + 4) & 0x20) == 0 || (*v8 & 0x40000) == 0) )
      {
        if ( *(_WORD *)v3 != 1794 )
          v3 = *v14;
        ExReleaseResourceLite(*(PERESOURCE *)(v3 + 112));
        v6 = 0;
        *a3 = 0LL;
      }
      FsRtlReleaseHeaderMutex(v21, v20);
    }
    else
    {
      if ( *(_WORD *)v3 != 1794 )
        v3 = *v14;
      ExReleaseResourceLite(*(PERESOURCE *)(v3 + 112));
      v6 = 0;
      *a3 = 0LL;
    }
  }
  return v6 == 0 ? 0xC00000D8 : 0;
}
