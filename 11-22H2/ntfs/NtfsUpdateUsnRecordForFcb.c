/*
 * XREFs of NtfsUpdateUsnRecordForFcb @ 0x1C00C9F88
 * Callers:
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0118860 (NtfsPostUsnChangeWithOverrideOption.c)
 * Callees:
 *     NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt @ 0x1C000CEC4 (NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt.c)
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     NtfsInitializeRangeTrackFromExistingRangeTrack @ 0x1C0168418 (NtfsInitializeRangeTrackFromExistingRangeTrack.c)
 */

void __fastcall NtfsUpdateUsnRecordForFcb(__int64 a1, __int64 *a2)
{
  unsigned __int16 v4; // bx
  char *PoolWithTag; // rsi
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 *v9; // rdx
  __int64 *v10; // r8
  __int64 **v11; // rcx
  __int64 **v12; // rax
  __int64 v13; // rax
  __int64 v14; // rdx
  _QWORD *v15; // rcx
  _QWORD *v16; // rax
  _QWORD *v17; // rdx
  _QWORD *v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdx
  _QWORD *v21; // rcx
  __int64 **v22; // rax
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
  v10 = (__int64 *)*v9;
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL) & 0x80000) == 0 )
  {
    if ( !v10 )
      goto LABEL_12;
    if ( (__int64 *)v10[1] == v9 )
    {
      v22 = *(__int64 ***)(*(_QWORD *)v7 + 40LL);
      if ( *v22 == v9 )
      {
        *v22 = v10;
        v10[1] = (__int64)v22;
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
  if ( v10 )
  {
    v11 = *(__int64 ***)(*(_QWORD *)v7 + 40LL);
    v12 = (__int64 **)(PoolWithTag + 32);
    if ( *v11 != v9 )
      goto LABEL_20;
    *v12 = v9;
    *((_QWORD *)PoolWithTag + 5) = v11;
    *v11 = (__int64 *)v12;
    v9[1] = (__int64)v12;
    v13 = *(_QWORD *)v7 + 32LL;
    v14 = *(_QWORD *)v13;
    if ( *(_QWORD *)(*(_QWORD *)v13 + 8LL) != v13 )
      goto LABEL_20;
    v15 = *(_QWORD **)(*(_QWORD *)v7 + 40LL);
    if ( *v15 != v13 )
      goto LABEL_20;
    *v15 = v14;
    *(_QWORD *)(v14 + 8) = v15;
    v16 = (_QWORD *)(*(_QWORD *)v7 + 16LL);
    if ( *v16 )
    {
      v17 = *(_QWORD **)(*(_QWORD *)v7 + 24LL);
      v18 = PoolWithTag + 16;
      if ( (_QWORD *)*v17 == v16 )
      {
        *v18 = v16;
        *((_QWORD *)PoolWithTag + 3) = v17;
        *v17 = v18;
        v16[1] = v18;
        v19 = *(_QWORD *)v7 + 16LL;
        v20 = *(_QWORD *)v19;
        if ( *(_QWORD *)(*(_QWORD *)v19 + 8LL) == v19 )
        {
          v21 = *(_QWORD **)(*(_QWORD *)v7 + 24LL);
          if ( *v21 == v19 )
          {
            *v21 = v20;
            *(_QWORD *)(v20 + 8) = v21;
            goto LABEL_12;
          }
        }
      }
LABEL_20:
      __fastfail(3u);
    }
  }
LABEL_12:
  NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt((PVOID *)(a1 + 288));
  *(_QWORD *)v7 = PoolWithTag;
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 96) + 1992LL));
LABEL_22:
  *(_DWORD *)(a1 + 4) |= 0x4000u;
}
