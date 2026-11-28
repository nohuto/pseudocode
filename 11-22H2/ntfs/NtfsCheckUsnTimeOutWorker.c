/*
 * XREFs of NtfsCheckUsnTimeOutWorker @ 0x1C002DEE0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000C500 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsExceptionFilter @ 0x1C0022EF8 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00231C0 (NtfsProcessException.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00D7290 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0118860 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsTeardownStructures @ 0x1C0132FC0 (NtfsTeardownStructures.c)
 *     NtfsAcquireSharedVcb @ 0x1C013672C (NtfsAcquireSharedVcb.c)
 *     NtfsReleaseFcbTable @ 0x1C01675C8 (NtfsReleaseFcbTable.c)
 *     NtfsAcquireFcbTableShared @ 0x1C0179154 (NtfsAcquireFcbTableShared.c)
 */

void __fastcall NtfsCheckUsnTimeOutWorker(__int64 a1, __int64 a2, _BYTE *a3)
{
  _BYTE *v3; // rsi
  __int64 v6; // rcx
  char v7; // bl
  char v8; // bl
  __int64 v9; // rsi
  _QWORD *v10; // r8
  _QWORD *v11; // rdx
  _QWORD *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // r8
  _QWORD *v15; // r12
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rdx
  _QWORD *v27; // rcx
  __int64 v28; // [rsp+40h] [rbp-58h]
  char v29; // [rsp+B0h] [rbp+18h] BYREF
  char v30; // [rsp+B8h] [rbp+20h]

  v3 = a3;
  v29 = 0;
  if ( (*(_DWORD *)(a2 + 4) & 1) == 0 )
    return;
  LOBYTE(a3) = 1;
  NtfsAcquireSharedVcb(a1, a2, a3);
  v7 = 1;
  v30 = 1;
  if ( !*(_QWORD *)(a2 + 40) )
    goto LABEL_39;
  if ( v3 )
    *v3 = 1;
  do
  {
    v8 = v7 & 0xF7;
    v30 = v8;
    v9 = 0LL;
    v28 = 0LL;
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
        v30 = v8 | 8;
        v11 = (_QWORD *)*v12;
      }
      v28 = *(v11 - 1);
      _InterlockedIncrement((volatile signed __int32 *)(v28 + 28));
      v8 = v30 | 4;
      v30 |= 4u;
      v9 = v28;
    }
    ExReleaseFastMutex((PFAST_MUTEX)(a2 + 1992));
    NtfsReleaseFcbTable(v13, a2);
    if ( !v9 )
      break;
    v15 = (_QWORD *)(v9 + 112);
    v16 = v9;
    v17 = a1;
    if ( !*(_QWORD *)(v9 + 112) )
    {
      NtfsAcquireExclusiveFcb(a1, v9, 0LL, 1);
      if ( !*v15 )
        goto LABEL_14;
      NtfsReleaseFcbEx(a1, v9, 0);
      v16 = v9;
      v17 = a1;
    }
    LOBYTE(v14) = 1;
    NtfsAcquirePagingResourceExclusive(v17, v16, v14);
    v8 |= 2u;
    v30 = v8;
    NtfsAcquireExclusiveFcb(a1, v9, 0LL, 1);
LABEL_14:
    if ( (*(_DWORD *)(v9 + 4) & 0x20101) == 0
      && ((v8 & 8) != 0 || !*(_DWORD *)(v9 + 20))
      && (v19 = *(_QWORD *)(v9 + 288)) != 0
      && *(_QWORD *)(v19 + 16)
      && *(_DWORD *)(v19 + 248) )
    {
      NtfsPostUsnChangeWithOverrideOption(a1, v9, 0x80000000, 0, 0LL, 0LL, 0LL);
      NtfsCheckpointCurrentTransaction(a1);
    }
    else
    {
      v24 = *(_QWORD *)(v9 + 288);
      if ( v24 && *(_QWORD *)(v24 + 16) )
      {
        ExAcquireFastMutex((PFAST_MUTEX)(a2 + 1992));
        v25 = *(_QWORD *)(v9 + 288) + 16LL;
        v26 = *(_QWORD *)v25;
        v27 = *(_QWORD **)(*(_QWORD *)(v9 + 288) + 24LL);
        if ( *(_QWORD *)(*(_QWORD *)v25 + 8LL) != v25 || *v27 != v25 )
          __fastfail(3u);
        *v27 = v26;
        *(_QWORD *)(v26 + 8) = v27;
        *(_QWORD *)(*(_QWORD *)(v9 + 288) + 16LL) = 0LL;
        ExReleaseFastMutex((PFAST_MUTEX)(a2 + 1992));
      }
    }
    NtfsAcquireFcbTableShared(v18, a2);
    _InterlockedDecrement((volatile signed __int32 *)(v9 + 28));
    NtfsReleaseFcbTable(v20, a2);
    v7 = v30 & 0xFB;
    v30 &= ~4u;
    NtfsTeardownStructures(a1, v28, (__int64)&v29);
    if ( !v29 )
    {
      if ( *v15 )
      {
        v21 = v28;
        if ( *(_WORD *)v28 != 1794 )
          v21 = *(_QWORD *)(v28 + 176);
        ExReleaseResourceLite(*(PERESOURCE *)(v21 + 112));
        v7 &= ~2u;
        v30 = v7;
      }
      NtfsReleaseFcbEx(a1, v28, 0);
    }
  }
  while ( v28 );
  ExAcquireFastMutex((PFAST_MUTEX)(a2 + 1992));
  v22 = *(_QWORD *)(a2 + 2056);
  *(_QWORD *)(a2 + 2056) = *(_QWORD *)(a2 + 2048);
  *(_QWORD *)(a2 + 2048) = v22;
  if ( dword_1C00A85A4 >= (unsigned int)dword_1C00A85A8 )
  {
    v23 = *(_QWORD *)(a2 + 2072);
    *(_QWORD *)(a2 + 2072) = *(_QWORD *)(a2 + 2064);
    *(_QWORD *)(a2 + 2064) = v23;
  }
  ExReleaseFastMutex((PFAST_MUTEX)(a2 + 1992));
LABEL_39:
  NtfsPurgeFileRecordCache(a1);
  NtfsReleaseVcb(a1, a2);
}
