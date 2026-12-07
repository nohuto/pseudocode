/*
 * XREFs of NtfsCheckUsnTimeOutWorker
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireFcbTableShared
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAcquireSharedVcb
 *     NtfsCheckpointCurrentTransaction
 *     NtfsExceptionFilter
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsProcessException
 *     NtfsPurgeFileRecordCache
 *     NtfsReleaseFcbEx
 *     NtfsReleaseFcbTable
 *     NtfsReleaseVcb
 *     NtfsTeardownStructures
 */

void __fastcall NtfsCheckUsnTimeOutWorker(__int64 a1, __int64 a2, _BYTE *a3)
{
  __int64 v6; // rcx
  char v7; // bl
  char v8; // bl
  __int64 v9; // rsi
  _QWORD *v10; // r8
  _QWORD *v11; // rdx
  _QWORD *v12; // rax
  __int64 v13; // rcx
  _QWORD *v14; // r12
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rdx
  _QWORD *v26; // rcx
  __int64 v27; // [rsp+40h] [rbp-58h]
  char v28; // [rsp+B0h] [rbp+18h] BYREF
  char v29; // [rsp+B8h] [rbp+20h]

  v28 = 0;
  if ( (*(_DWORD *)(a2 + 4) & 1) == 0 )
  {
    return;
  }
  NtfsAcquireSharedVcb(a1, a2, 1);
  v7 = 1;
  v29 = 1;
  if ( !*(_QWORD *)(a2 + 40) )
  {
    goto LABEL_39;
  }
  if ( a3 )
  {
    *a3 = 1;
  }
  do
  {
    v8 = v7 & 0xF7;
    v29 = v8;
    v9 = 0LL;
    v27 = 0LL;
    NtfsAcquireFcbTableShared(v6, a2);
    ExAcquireFastMutex((PFAST_MUTEX)(a2 + 1992));
    v10 = *(_QWORD **)(a2 + 2056);
    v11 = (_QWORD *)*v10;
    if ( (_QWORD *)*v10 != v10
      || **(_QWORD **)(a2 + 2072) != *(_QWORD *)(a2 + 2072) && dword_1C00A85A4 >= (unsigned int)dword_1C00A85A8 )
    {
      if ( v11 == v10 )
      {
        v12 = *(_QWORD **)(a2 + 2072);
        v29 = v8 | 8;
        v11 = (_QWORD *)*v12;
      }
      v27 = *(v11 - 1);
      _InterlockedIncrement((volatile signed __int32 *)(v27 + 28));
      v8 = v29 | 4;
      v29 |= 4u;
      v9 = v27;
    }
    ExReleaseFastMutex((PFAST_MUTEX)(a2 + 1992));
    NtfsReleaseFcbTable(v13, a2);
    if ( !v9 )
    {
      break;
    }
    v14 = (_QWORD *)(v9 + 112);
    v15 = v9;
    v16 = a1;
    if ( !*(_QWORD *)(v9 + 112) )
    {
      NtfsAcquireExclusiveFcb(a1, v9, 0LL, 1);
      if ( !*v14 )
      {
        goto LABEL_14;
      }
      NtfsReleaseFcbEx(a1, v9, 0);
      v15 = v9;
      v16 = a1;
    }
    NtfsAcquirePagingResourceExclusive(v16, v15, 1u);
    v8 |= 2u;
    v29 = v8;
    NtfsAcquireExclusiveFcb(a1, v9, 0LL, 1);
LABEL_14:
    if ( (*(_DWORD *)(v9 + 4) & 0x20101) == 0
      && ((v8 & 8) != 0 || !*(_DWORD *)(v9 + 20))
      && (v18 = *(_QWORD *)(v9 + 296)) != 0
      && *(_QWORD *)(v18 + 16)
      && *(_DWORD *)(v18 + 248) )
    {
      NtfsPostUsnChangeWithOverrideOption(a1, v9, 0x80000000, 0, 0LL, 0LL, 0LL);
      NtfsCheckpointCurrentTransaction(a1);
    }
    else
    {
      v23 = *(_QWORD *)(v9 + 296);
      if ( v23 && *(_QWORD *)(v23 + 16) )
      {
        ExAcquireFastMutex((PFAST_MUTEX)(a2 + 1992));
        v24 = *(_QWORD *)(v9 + 296) + 16LL;
        v25 = *(_QWORD *)v24;
        v26 = *(_QWORD **)(*(_QWORD *)(v9 + 296) + 24LL);
        if ( *(_QWORD *)(*(_QWORD *)v24 + 8LL) != v24 || *v26 != v24 )
        {
          __fastfail(3u);
        }
        *v26 = v25;
        *(_QWORD *)(v25 + 8) = v26;
        *(_QWORD *)(*(_QWORD *)(v9 + 296) + 16LL) = 0LL;
        ExReleaseFastMutex((PFAST_MUTEX)(a2 + 1992));
      }
    }
    NtfsAcquireFcbTableShared(v17, a2);
    _InterlockedDecrement((volatile signed __int32 *)(v9 + 28));
    NtfsReleaseFcbTable(v19, a2);
    v7 = v29 & 0xFB;
    v29 &= ~4u;
    NtfsTeardownStructures(a1, v27, 0LL, 0, &v28);
    if ( !v28 )
    {
      if ( *v14 )
      {
        v20 = v27;
        if ( *(_WORD *)v27 != 1794 )
        {
          v20 = *(_QWORD *)(v27 + 176);
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v20 + 112));
        v7 &= ~2u;
        v29 = v7;
      }
      NtfsReleaseFcbEx(a1, v27, 0);
    }
  }
  while ( v27 );
  ExAcquireFastMutex((PFAST_MUTEX)(a2 + 1992));
  v21 = *(_QWORD *)(a2 + 2056);
  *(_QWORD *)(a2 + 2056) = *(_QWORD *)(a2 + 2048);
  *(_QWORD *)(a2 + 2048) = v21;
  if ( dword_1C00A85A4 >= (unsigned int)dword_1C00A85A8 )
  {
    v22 = *(_QWORD *)(a2 + 2072);
    *(_QWORD *)(a2 + 2072) = *(_QWORD *)(a2 + 2064);
    *(_QWORD *)(a2 + 2064) = v22;
  }
  ExReleaseFastMutex((PFAST_MUTEX)(a2 + 1992));
LABEL_39:
  NtfsPurgeFileRecordCache(a1);
  NtfsReleaseVcb(a1, a2);
}
