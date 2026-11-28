/*
 * XREFs of NtfsAcquireAllFiles @ 0x1C0183778
 * Callers:
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C00566BC (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsCheckpointVolume @ 0x1C014A560 (NtfsCheckpointVolume.c)
 *     NtfsFlushVolume @ 0x1C0177120 (NtfsFlushVolume.c)
 *     NtfsDefragFileInternal @ 0x1C021B728 (NtfsDefragFileInternal.c)
 *     NtfsPerformHotFix @ 0x1C0221180 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C0229DB4 (NtfsChangeVolumeSize.c)
 *     NtfsGlobalSdUpdate @ 0x1C0258D74 (NtfsGlobalSdUpdate.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C026A408 (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     NtfsGetNextChildScb @ 0x1C000CE54 (NtfsGetNextChildScb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000E510 (NtfsAcquireSharedFcb.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00D7290 (NtfsAcquirePagingResourceExclusive.c)
 *     TxfSeekNextRm @ 0x1C0149F68 (TxfSeekNextRm.c)
 *     TxfSeekFirstRM @ 0x1C0149FF8 (TxfSeekFirstRM.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C016E35C (NtfsAcquireExclusiveVcb.c)
 *     NtfsAcquireSystemFile @ 0x1C01839EC (NtfsAcquireSystemFile.c)
 */

void __fastcall NtfsAcquireAllFiles(__int64 a1, __int64 a2, char a3)
{
  char v3; // si
  __int64 v6; // r14
  char v7; // r15
  int v8; // r12d
  _QWORD *v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rcx
  char v12; // dl
  int v13; // eax
  __int64 v14; // r8
  volatile signed __int32 *v15; // rbx
  _QWORD *v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 i; // rcx
  __int64 v22; // rsi
  _QWORD *NextChildScb; // rax
  bool v24; // zf
  struct _ERESOURCE *v25; // rcx
  volatile signed __int32 *v26; // [rsp+20h] [rbp-58h] BYREF
  PVOID RestartKey; // [rsp+28h] [rbp-50h] BYREF
  char v28; // [rsp+80h] [rbp+8h]
  int v29; // [rsp+88h] [rbp+10h]
  char v30; // [rsp+90h] [rbp+18h]
  bool v31; // [rsp+98h] [rbp+20h]

  v26 = 0LL;
  *(_DWORD *)(a1 + 12) |= 1u;
  v28 = a3 & 1;
  v3 = 0;
  v29 = a3 & 0x20;
  v30 = 0;
  v31 = (a3 & 8) != 0;
  v6 = 0LL;
  v7 = 0;
  v8 = a3 & 0x10;
  NtfsAcquireExclusiveVcb(a1, a2, 1);
  RestartKey = 0LL;
  while ( !v3 )
  {
    ExAcquirePushLockSharedEx(a2 + 656, 0LL);
    v9 = RtlEnumerateGenericTableWithoutSplayingAvl((PRTL_AVL_TABLE)(a2 + 1344), &RestartKey);
    v10 = (__int64)v9;
    if ( v9 )
      v10 = v9[1];
    ExReleasePushLockEx(a2 + 656, 0LL);
    if ( v10 )
    {
      v11 = *(_QWORD *)(v10 + 320);
      v12 = 0;
      if ( v11 )
      {
        for ( i = *(_QWORD *)(v11 + 32); i; i = *(_QWORD *)(i + 72) )
        {
          if ( (*(_DWORD *)(i + 24) & 0x4000) != 0 )
          {
            v12 = 1;
            break;
          }
        }
      }
      if ( (*(_DWORD *)(v10 + 4) & 0x40000000) != 0 || v12 )
      {
        if ( v7 )
          goto LABEL_10;
        goto LABEL_29;
      }
      v3 = v30;
      if ( !v7 )
      {
LABEL_10:
        v13 = *(_DWORD *)(v10 + 4);
        v3 = v30;
        if ( (v13 & 0x100) == 0 )
        {
          if ( (v13 & 0x60000) == 0x20000 )
          {
            if ( !v8 )
            {
              if ( v30 )
                goto LABEL_14;
              *(_QWORD *)(v10 + 304) = v6;
              v6 = v10;
            }
          }
          else
          {
LABEL_14:
            if ( *(_QWORD *)(v10 + 112) && (v8 && *(_QWORD *)(v10 + 320) || v29 && (*(_DWORD *)(v10 + 16) & 1) != 0) )
              NtfsAcquirePagingResourceExclusive(a1, v10, 1u);
            if ( v28 || (*(_DWORD *)(v10 + 176) & 0x10000000) != 0 )
            {
              NtfsAcquireExclusiveFcb(a1, v10, 0LL, 1);
            }
            else
            {
              NtfsAcquireSharedFcb(a1, v10, 0LL, 1);
              ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v10 + 104) + 8LL));
              v22 = 0LL;
              do
              {
                NextChildScb = NtfsGetNextChildScb(v10, v22, 0);
                v22 = (__int64)NextChildScb;
              }
              while ( NextChildScb && *((_DWORD *)NextChildScb + 62) == 128 );
              ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v10 + 104) + 8LL));
              v24 = v22 == 0;
              v3 = v30;
              if ( !v24 )
              {
                NtfsReleaseFcbEx(a1, v10, 0);
                NtfsAcquireExclusiveFcb(a1, v10, 0LL, 1);
              }
            }
          }
        }
      }
    }
    else
    {
      if ( v7 )
      {
        v7 = 0;
        v30 = 1;
        break;
      }
      RestartKey = 0LL;
      v7 = 1;
LABEL_29:
      v3 = v30;
    }
  }
  if ( v6 )
  {
    v10 = v6;
    v6 = *(_QWORD *)(v6 + 304);
    goto LABEL_10;
  }
  TxfSeekFirstRM(a2, &v26);
  while ( 1 )
  {
    v15 = v26;
    if ( !v26 )
      break;
    v18 = *((_QWORD *)v26 + 10);
    if ( v18 )
    {
      if ( v8 )
      {
        v25 = *(struct _ERESOURCE **)(*(_QWORD *)(v18 + 176) + 112LL);
        if ( v25 )
          ExAcquireResourceExclusiveLite(v25, 1u);
      }
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*((_QWORD *)v15 + 10) + 176LL), 0LL, 1);
    }
    TxfSeekNextRm(&v26);
  }
  v16 = (_QWORD *)(a2 + 208);
  while ( v16 != (_QWORD *)(a2 + 40) )
  {
    v17 = *--v16;
    if ( *v16 && v17 != *(_QWORD *)(a2 + 72) && v17 != *(_QWORD *)(a2 + 48) )
    {
      LOBYTE(v14) = v31;
      NtfsAcquireSystemFile(a1, v17, v14);
    }
  }
  v19 = *(_QWORD *)(a2 + 48);
  if ( v19 )
  {
    LOBYTE(v14) = v31;
    NtfsAcquireSystemFile(a1, v19, v14);
  }
  v20 = *(_QWORD *)(a2 + 72);
  if ( v20 )
  {
    LOBYTE(v14) = v31;
    NtfsAcquireSystemFile(a1, v20, v14);
  }
  ++*(_DWORD *)(a2 + 4848);
}
