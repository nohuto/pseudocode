/*
 * XREFs of NtfsCheckUsnTimeOutWorker @ 0x1C0027A90
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExceptionFilter @ 0x1C00063F0 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00066F4 (NtfsProcessException.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseFcbTable @ 0x1C00E3658 (NtfsReleaseFcbTable.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C011DAB8 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsTeardownStructures @ 0x1C0126FE0 (NtfsTeardownStructures.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0149D50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsAcquireFcbTableShared @ 0x1C01550B4 (NtfsAcquireFcbTableShared.c)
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
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rdx
  _QWORD *v26; // rcx
  __int64 v27; // rdx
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
    if ( (_QWORD *)*v10 != v10 )
      goto LABEL_10;
    v12 = *(_QWORD **)(a2 + 2072);
    if ( (_QWORD *)*v12 != v12 && dword_1C00A45BC >= (unsigned int)dword_1C00A45C0 )
    {
      if ( v11 == v10 )
      {
        v30 = v8 | 8;
        v11 = (_QWORD *)*v12;
      }
LABEL_10:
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
    if ( *(_QWORD *)(v9 + 112) )
      goto LABEL_13;
    NtfsAcquireExclusiveFcb(a1, v9, 0LL, 1);
    if ( *v15 )
    {
      NtfsReleaseFcbEx(a1, v9, 0);
      v16 = v9;
      v17 = a1;
LABEL_13:
      LOBYTE(v14) = 1;
      NtfsAcquirePagingResourceExclusive(v17, v16, v14);
      v8 |= 2u;
      v30 = v8;
      NtfsAcquireExclusiveFcb(a1, v9, 0LL, 1);
    }
    if ( (*(_DWORD *)(v9 + 4) & 0x20101) == 0
      && ((v8 & 8) != 0 || !*(_DWORD *)(v9 + 20))
      && (v19 = *(_QWORD *)(v9 + 288)) != 0
      && *(_QWORD *)(v19 + 16)
      && *(_DWORD *)(v19 + 248) )
    {
      NtfsPostUsnChangeWithOverrideOption(a1, v9, 0LL, 0LL, 0LL);
      NtfsCheckpointCurrentTransaction(a1);
    }
    else
    {
      v23 = *(_QWORD *)(v9 + 288);
      if ( v23 && *(_QWORD *)(v23 + 16) )
      {
        ExAcquireFastMutex((PFAST_MUTEX)(a2 + 1992));
        v24 = *(_QWORD *)(v9 + 288) + 16LL;
        v25 = *(_QWORD *)v24;
        v26 = *(_QWORD **)(*(_QWORD *)(v9 + 288) + 24LL);
        if ( *(_QWORD *)(*(_QWORD *)v24 + 8LL) != v24 || *v26 != v24 )
          __fastfail(3u);
        *v26 = v25;
        *(_QWORD *)(v25 + 8) = v26;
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
  if ( dword_1C00A45BC >= (unsigned int)dword_1C00A45C0 )
  {
    v27 = *(_QWORD *)(a2 + 2072);
    *(_QWORD *)(a2 + 2072) = *(_QWORD *)(a2 + 2064);
    *(_QWORD *)(a2 + 2064) = v27;
  }
  ExReleaseFastMutex((PFAST_MUTEX)(a2 + 1992));
LABEL_39:
  NtfsPurgeFileRecordCache(a1);
  ExReleaseResourceLite((PERESOURCE)(a2 + 2160));
}
