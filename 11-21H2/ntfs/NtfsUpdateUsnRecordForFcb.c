/*
 * XREFs of NtfsUpdateUsnRecordForFcb @ 0x1C00C61A0
 * Callers:
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0149D50 (NtfsPostUsnChangeWithOverrideOption.c)
 * Callees:
 *     NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt @ 0x1C000D858 (NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     NtfsInitializeRangeTrackFromExistingRangeTrack @ 0x1C015665C (NtfsInitializeRangeTrackFromExistingRangeTrack.c)
 */

void __fastcall NtfsUpdateUsnRecordForFcb(__int64 a1, __int64 *a2)
{
  unsigned __int16 v4; // bx
  char *PoolWithTag; // rsi
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 *v9; // rdx
  __int64 **v10; // rcx
  __int64 **v11; // rax
  __int64 v12; // rax
  __int64 v13; // rdx
  _QWORD *v14; // rcx
  _QWORD *v15; // rax
  _QWORD *v16; // rdx
  _QWORD *v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  _QWORD *v20; // rcx
  __int64 *v21; // rax
  __int64 **v22; // rcx
  __int64 *v23; // rcx
  __int64 *v24; // rax
  __int64 **v25; // rdx

  v4 = (2 * *((unsigned __int8 *)a2 + 64) + 275) & 0xFFF8;
  PoolWithTag = (char *)ExAllocatePoolWithTag(
                          (POOL_TYPE)(PoolType | 0x410),
                          (2 * *((unsigned __int8 *)a2 + 64) + 275) & 0xFFFFFFF8,
                          0x5546744Eu);
  *(_WORD *)PoolWithTag = 1806;
  *((_WORD *)PoolWithTag + 106) = 2;
  *((_WORD *)PoolWithTag + 1) = v4;
  *((_DWORD *)PoolWithTag + 52) = v4 - 208;
  *((_QWORD *)PoolWithTag + 1) = a1;
  *((_QWORD *)PoolWithTag + 27) = *(_QWORD *)(a1 + 8);
  v6 = *a2;
  *((_DWORD *)PoolWithTag + 64) = 0;
  *((_QWORD *)PoolWithTag + 28) = v6;
  *((_WORD *)PoolWithTag + 132) = 2 * *((unsigned __int8 *)a2 + 64);
  *((_WORD *)PoolWithTag + 133) = 60;
  *((_QWORD *)PoolWithTag + 6) = PoolWithTag + 56;
  *((_DWORD *)PoolWithTag + 50) |= 8u;
  ++*((_DWORD *)PoolWithTag + 1);
  memmove(PoolWithTag + 268, (char *)a2 + 66, 2LL * *((unsigned __int8 *)a2 + 64));
  v7 = a1 + 288;
  v8 = *(_QWORD *)(a1 + 288);
  if ( !v8 )
  {
    *(_QWORD *)v7 = PoolWithTag;
    goto LABEL_22;
  }
  NtfsInitializeRangeTrackFromExistingRangeTrack(*(_QWORD *)(v8 + 48), *((_QWORD *)PoolWithTag + 6));
  *((_DWORD *)PoolWithTag + 62) = *(_DWORD *)(*(_QWORD *)v7 + 248LL);
  *((_DWORD *)PoolWithTag + 63) = *(_DWORD *)(*(_QWORD *)v7 + 252LL);
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 96) + 1992LL));
  v9 = (__int64 *)(*(_QWORD *)v7 + 32LL);
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL) & 0x80000) == 0 )
  {
    v21 = (__int64 *)*v9;
    if ( !*v9 )
      goto LABEL_12;
    if ( (__int64 *)v21[1] == v9 )
    {
      v22 = *(__int64 ***)(*(_QWORD *)v7 + 40LL);
      if ( *v22 == v9 )
      {
        *v22 = v21;
        v21[1] = (__int64)v22;
        v23 = (__int64 *)(*(_QWORD *)v7 + 16LL);
        v24 = (__int64 *)*v23;
        if ( !*v23 )
          goto LABEL_12;
        if ( (__int64 *)v24[1] == v23 )
        {
          v25 = *(__int64 ***)(*(_QWORD *)v7 + 24LL);
          if ( *v25 == v23 )
          {
            *v25 = v24;
            v24[1] = (__int64)v25;
            goto LABEL_12;
          }
        }
      }
    }
    goto LABEL_20;
  }
  if ( *v9 )
  {
    v10 = *(__int64 ***)(*(_QWORD *)v7 + 40LL);
    v11 = (__int64 **)(PoolWithTag + 32);
    if ( *v10 != v9 )
      goto LABEL_20;
    *v11 = v9;
    *((_QWORD *)PoolWithTag + 5) = v10;
    *v10 = (__int64 *)v11;
    v9[1] = (__int64)v11;
    v12 = *(_QWORD *)v7 + 32LL;
    v13 = *(_QWORD *)v12;
    if ( *(_QWORD *)(*(_QWORD *)v12 + 8LL) != v12 )
      goto LABEL_20;
    v14 = *(_QWORD **)(*(_QWORD *)v7 + 40LL);
    if ( *v14 != v12 )
      goto LABEL_20;
    *v14 = v13;
    *(_QWORD *)(v13 + 8) = v14;
    v15 = (_QWORD *)(*(_QWORD *)v7 + 16LL);
    if ( *v15 )
    {
      v16 = *(_QWORD **)(*(_QWORD *)v7 + 24LL);
      v17 = PoolWithTag + 16;
      if ( (_QWORD *)*v16 == v15 )
      {
        *v17 = v15;
        *((_QWORD *)PoolWithTag + 3) = v16;
        *v16 = v17;
        v15[1] = v17;
        v18 = *(_QWORD *)v7 + 16LL;
        v19 = *(_QWORD *)v18;
        if ( *(_QWORD *)(*(_QWORD *)v18 + 8LL) == v18 )
        {
          v20 = *(_QWORD **)(*(_QWORD *)v7 + 24LL);
          if ( *v20 == v18 )
          {
            *v20 = v19;
            *(_QWORD *)(v19 + 8) = v20;
            goto LABEL_12;
          }
        }
      }
LABEL_20:
      __fastfail(3u);
    }
  }
LABEL_12:
  NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt((__int64 *)(a1 + 288));
  *(_QWORD *)v7 = PoolWithTag;
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 96) + 1992LL));
LABEL_22:
  *(_DWORD *)(a1 + 4) |= 0x4000u;
}
