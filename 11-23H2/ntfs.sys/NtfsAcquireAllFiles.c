/*
 * XREFs of NtfsAcquireAllFiles
 * Callers:
 *     NtfsChangeVolumeSize
 *     NtfsCheckpointForVolumeSnapshot
 *     NtfsCheckpointVolume
 *     NtfsCheckpointVolumeForShutdown
 *     NtfsDefragFileInternal
 *     NtfsFlushVolume
 *     NtfsGlobalSdUpdate
 *     NtfsPerformHotFix
 * Callees:
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveVcb
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAcquireSharedFcb
 *     NtfsAcquireSystemFile
 *     NtfsGetNextChildScb
 *     NtfsReleaseFcbEx
 *     TxfSeekFirstRM
 *     TxfSeekNextRm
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
  volatile signed __int32 *v14; // rbx
  __int64 *v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 i; // rcx
  __int64 v21; // rsi
  _QWORD *NextChildScb; // rax
  bool v23; // zf
  _ERESOURCE *v24; // rcx
  volatile signed __int32 *v25; // [rsp+20h] [rbp-58h] BYREF
  PVOID RestartKey; // [rsp+28h] [rbp-50h] BYREF
  char v27; // [rsp+80h] [rbp+8h]
  int v28; // [rsp+88h] [rbp+10h]
  char v29; // [rsp+90h] [rbp+18h]
  char v30; // [rsp+98h] [rbp+20h]

  v25 = 0LL;
  *(_DWORD *)(a1 + 12) |= 1u;
  v27 = a3 & 1;
  v3 = 0;
  v28 = a3 & 0x20;
  v29 = 0;
  v30 = (a3 & 8) != 0;
  v6 = 0LL;
  v7 = 0;
  v8 = a3 & 0x10;
  NtfsAcquireExclusiveVcb(a1, a2, 1);
  RestartKey = 0LL;
  while ( !v3 )
  {
    ExAcquirePushLockSharedEx((PULONG_PTR)(a2 + 656), 0);
    v9 = RtlEnumerateGenericTableWithoutSplayingAvl((PRTL_AVL_TABLE)(a2 + 1344), &RestartKey);
    v10 = (__int64)v9;
    if ( v9 )
    {
      v10 = v9[1];
    }
    ExReleasePushLockEx(a2 + 656, 0LL);
    if ( v10 )
    {
      v11 = *(_QWORD *)(v10 + 328);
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
        {
          goto LABEL_10;
        }
        goto LABEL_29;
      }
      v3 = v29;
      if ( !v7 )
      {
LABEL_10:
        v13 = *(_DWORD *)(v10 + 4);
        v3 = v29;
        if ( (v13 & 0x100) == 0 )
        {
          if ( (v13 & 0x60000) == 0x20000 )
          {
            if ( !v8 )
            {
              if ( v29 )
              {
                goto LABEL_14;
              }
              *(_QWORD *)(v10 + 312) = v6;
              v6 = v10;
            }
          }
          else
          {
LABEL_14:
            if ( *(_QWORD *)(v10 + 112) && (v8 && *(_QWORD *)(v10 + 328) || v28 && (*(_DWORD *)(v10 + 16) & 1) != 0) )
            {
              NtfsAcquirePagingResourceExclusive(a1, v10, 1u);
            }
            if ( v27 || (*(_DWORD *)(v10 + 176) & 0x10000000) != 0 )
            {
              NtfsAcquireExclusiveFcb(a1, v10, 0LL, 1);
            }
            else
            {
              NtfsAcquireSharedFcb(a1, v10, 0LL, 1);
              ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v10 + 104) + 8LL));
              v21 = 0LL;
              do
              {
                NextChildScb = NtfsGetNextChildScb(v10, v21, 0);
                v21 = (__int64)NextChildScb;
              }
              while ( NextChildScb && *((_DWORD *)NextChildScb + 62) == 128 );
              ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v10 + 104) + 8LL));
              v23 = v21 == 0;
              v3 = v29;
              if ( !v23 )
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
        v29 = 1;
        break;
      }
      RestartKey = 0LL;
      v7 = 1;
LABEL_29:
      v3 = v29;
    }
  }
  if ( v6 )
  {
    v10 = v6;
    v6 = *(_QWORD *)(v6 + 312);
    goto LABEL_10;
  }
  TxfSeekFirstRM(a2, &v25);
  while ( 1 )
  {
    v14 = v25;
    if ( !v25 )
    {
      break;
    }
    v17 = *((_QWORD *)v25 + 10);
    if ( v17 )
    {
      if ( v8 )
      {
        v24 = *(_ERESOURCE **)(*(_QWORD *)(v17 + 176) + 112LL);
        if ( v24 )
        {
          ExAcquireResourceExclusiveLite(v24, 1u);
        }
      }
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*((_QWORD *)v14 + 10) + 176LL), 0LL, 1);
    }
    TxfSeekNextRm(&v25);
  }
  v15 = (__int64 *)(a2 + 208);
  while ( v15 != (__int64 *)(a2 + 40) )
  {
    v16 = *--v15;
    if ( *v15 && v16 != *(_QWORD *)(a2 + 72) && v16 != *(_QWORD *)(a2 + 48) )
    {
      NtfsAcquireSystemFile(a1, v16, v30);
    }
  }
  v18 = *(_QWORD *)(a2 + 48);
  if ( v18 )
  {
    NtfsAcquireSystemFile(a1, v18, v30);
  }
  v19 = *(_QWORD *)(a2 + 72);
  if ( v19 )
  {
    NtfsAcquireSystemFile(a1, v19, v30);
  }
  ++*(_DWORD *)(a2 + 4848);
}
