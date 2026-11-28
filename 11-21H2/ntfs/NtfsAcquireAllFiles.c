/*
 * XREFs of NtfsAcquireAllFiles @ 0x1C01788CC
 * Callers:
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C0053BA0 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsCheckpointVolume @ 0x1C0117050 (NtfsCheckpointVolume.c)
 *     NtfsFlushVolume @ 0x1C01680A0 (NtfsFlushVolume.c)
 *     NtfsDefragFileInternal @ 0x1C0212264 (NtfsDefragFileInternal.c)
 *     NtfsPerformHotFix @ 0x1C0217B70 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C0220BF8 (NtfsChangeVolumeSize.c)
 *     NtfsGlobalSdUpdate @ 0x1C02511E4 (NtfsGlobalSdUpdate.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C0262770 (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0009BE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsGetNextChildScb @ 0x1C000D808 (NtfsGetNextChildScb.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C011DAB8 (NtfsAcquirePagingResourceExclusive.c)
 *     TxfSeekNextRm @ 0x1C014F9E8 (TxfSeekNextRm.c)
 *     TxfSeekFirstRM @ 0x1C014FA78 (TxfSeekFirstRM.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C015EDEC (NtfsAcquireExclusiveVcb.c)
 *     NtfsAcquireSystemFile @ 0x1C0178B10 (NtfsAcquireSystemFile.c)
 */

void __fastcall NtfsAcquireAllFiles(__int64 a1, __int64 a2, char a3)
{
  __int64 v5; // r14
  char v6; // r15
  int v7; // r12d
  _QWORD *v8; // rax
  __int64 v9; // rbx
  __int64 v10; // rsi
  __int64 v11; // rcx
  char v12; // dl
  char v13; // cl
  int v14; // eax
  __int64 v15; // r8
  volatile signed __int32 *v16; // rbx
  _QWORD *v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 i; // rcx
  _QWORD *NextChildScb; // rax
  struct _ERESOURCE *v24; // rcx
  PVOID RestartKey; // [rsp+20h] [rbp-58h] BYREF
  int v26; // [rsp+80h] [rbp+8h]
  bool v27; // [rsp+88h] [rbp+10h]
  char v28; // [rsp+90h] [rbp+18h]
  volatile signed __int32 *v29; // [rsp+98h] [rbp+20h] BYREF

  v29 = 0LL;
  *(_DWORD *)(a1 + 12) |= 1u;
  v28 = a3 & 1;
  v27 = (a3 & 8) != 0;
  v26 = a3 & 0x20;
  v5 = 0LL;
  v6 = 0;
  v7 = a3 & 0x10;
  NtfsAcquireExclusiveVcb(a1, a2, 1);
  for ( RestartKey = 0LL; ; RestartKey = 0LL )
  {
    while ( 1 )
    {
      ExAcquirePushLockSharedEx(a2 + 656, 0LL);
      v8 = RtlEnumerateGenericTableWithoutSplayingAvl((PRTL_AVL_TABLE)(a2 + 1344), &RestartKey);
      v9 = (__int64)v8;
      if ( v8 )
        v9 = v8[1];
      ExReleasePushLockEx(a2 + 656, 0LL);
      v10 = 0LL;
      if ( !v9 )
        break;
      v11 = *(_QWORD *)(v9 + 320);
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
      if ( (*(_DWORD *)(v9 + 4) & 0x40000000) != 0 || v12 )
      {
        if ( v6 )
          goto LABEL_9;
      }
      else if ( !v6 )
      {
LABEL_9:
        v13 = 0;
LABEL_10:
        v14 = *(_DWORD *)(v9 + 4);
        if ( (v14 & 0x100) == 0 )
        {
          if ( (v14 & 0x60000) != 0x20000 )
            goto LABEL_14;
          if ( !v7 )
          {
            if ( v13 )
            {
LABEL_14:
              if ( *(_QWORD *)(v9 + 112) && (v7 && *(_QWORD *)(v9 + 320) || v26 && (*(_DWORD *)(v9 + 16) & 1) != 0) )
                NtfsAcquirePagingResourceExclusive(a1, v9, 1u);
              if ( v28 || (*(_DWORD *)(v9 + 176) & 0x10000000) != 0 )
              {
LABEL_16:
                NtfsAcquireExclusiveFcb(a1, v9, 0LL, 1);
              }
              else
              {
                NtfsAcquireSharedFcb(a1, v9, 0LL, 1);
                ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v9 + 104) + 8LL));
                do
                {
                  NextChildScb = NtfsGetNextChildScb(v9, v10, 0);
                  v10 = (__int64)NextChildScb;
                }
                while ( NextChildScb && *((_DWORD *)NextChildScb + 62) == 128 );
                ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v9 + 104) + 8LL));
                if ( v10 )
                {
                  NtfsReleaseFcbEx(a1, v9, 0);
                  goto LABEL_16;
                }
              }
            }
            else
            {
              *(_QWORD *)(v9 + 304) = v5;
              v5 = v9;
            }
          }
        }
      }
    }
    if ( v6 )
      break;
    v6 = 1;
  }
  if ( v5 )
  {
    v9 = v5;
    v13 = 1;
    v5 = *(_QWORD *)(v5 + 304);
    goto LABEL_10;
  }
  TxfSeekFirstRM(a2, &v29);
  while ( 1 )
  {
    v16 = v29;
    if ( !v29 )
      break;
    v19 = *((_QWORD *)v29 + 10);
    if ( v19 )
    {
      if ( v7 )
      {
        v24 = *(struct _ERESOURCE **)(*(_QWORD *)(v19 + 176) + 112LL);
        if ( v24 )
          ExAcquireResourceExclusiveLite(v24, 1u);
      }
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*((_QWORD *)v16 + 10) + 176LL), 0LL, 1);
    }
    TxfSeekNextRm(&v29);
  }
  v17 = (_QWORD *)(a2 + 208);
  while ( v17 != (_QWORD *)(a2 + 40) )
  {
    v18 = *--v17;
    if ( *v17 && v18 != *(_QWORD *)(a2 + 72) && v18 != *(_QWORD *)(a2 + 48) )
    {
      LOBYTE(v15) = v27;
      NtfsAcquireSystemFile(a1, v18, v15);
    }
  }
  v20 = *(_QWORD *)(a2 + 48);
  if ( v20 )
  {
    LOBYTE(v15) = v27;
    NtfsAcquireSystemFile(a1, v20, v15);
  }
  v21 = *(_QWORD *)(a2 + 72);
  if ( v21 )
  {
    LOBYTE(v15) = v27;
    NtfsAcquireSystemFile(a1, v21, v15);
  }
  ++*(_DWORD *)(a2 + 4832);
}
