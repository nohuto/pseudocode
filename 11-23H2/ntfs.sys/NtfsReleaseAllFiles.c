/*
 * XREFs of NtfsReleaseAllFiles
 * Callers:
 *     NtfsChangeVolumeSize
 *     NtfsCheckpointForVolumeSnapshot
 *     NtfsCheckpointVolume
 *     NtfsCheckpointVolumeForShutdown
 *     NtfsCommonDeviceControl
 *     NtfsDefragFileInternal
 *     NtfsFlushVolume
 *     NtfsGlobalSdUpdate
 *     NtfsPerformHotFix
 * Callees:
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     TxfSeekFirstRM
 *     TxfSeekNextRm
 */

void __fastcall NtfsReleaseAllFiles(__int64 a1, __int64 a2, char a3)
{
  int v3; // ebp
  int v4; // r14d
  int v5; // r15d
  char v8; // si
  unsigned __int64 *v9; // r14
  _QWORD *v10; // rax
  __int64 v11; // rbx
  int v12; // eax
  volatile signed __int32 *i; // rbx
  __int64 v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  PVOID RestartKey; // [rsp+20h] [rbp-48h] BYREF
  int v20; // [rsp+78h] [rbp+10h]
  volatile signed __int32 *v21; // [rsp+88h] [rbp+20h] BYREF

  RestartKey = 0LL;
  v21 = 0LL;
  v3 = a3 & 6;
  v4 = a3 & 8;
  v5 = a3 & 0x20;
  v20 = v4;
  if ( v3 == 6 && (a3 & 0x10) != 0 )
  {
    v8 = 1;
  }
  else
  {
    v8 = 0;
    if ( v3 != 6 )
    {
      goto LABEL_16;
    }
  }
  --*(_DWORD *)(a2 + 4848);
  v9 = (unsigned __int64 *)(a2 + 656);
  while ( 1 )
  {
    ExAcquirePushLockSharedEx(v9, 0);
    v10 = RtlEnumerateGenericTableWithoutSplayingAvl((PRTL_AVL_TABLE)(a2 + 1344), &RestartKey);
    v11 = (__int64)v10;
    if ( v10 )
    {
      v11 = v10[1];
    }
    ExReleasePushLockEx((__int64)v9, 0LL);
    if ( !v11 )
    {
      break;
    }
    v12 = *(_DWORD *)(v11 + 4);
    if ( (v12 & 0x100) == 0 && (!v8 || (v12 & 0x20000) == 0) )
    {
      if ( *(_QWORD *)(v11 + 112) && (v8 && *(_QWORD *)(v11 + 328) || v5 && (*(_DWORD *)(v11 + 16) & 1) != 0) )
      {
        v17 = v11;
        if ( *(_WORD *)v11 != 1794 )
        {
          v17 = *(_QWORD *)(v11 + 176);
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v17 + 112));
      }
      NtfsReleaseFcbEx(a1, v11, 0);
    }
  }
  TxfSeekFirstRM(a2, &v21);
  for ( i = v21; v21; i = v21 )
  {
    v14 = *((_QWORD *)i + 10);
    if ( v14 )
    {
      if ( v8 )
      {
        v18 = *(_QWORD *)(v14 + 176);
        if ( *(_QWORD *)(v18 + 112) )
        {
          if ( *(_WORD *)v18 != 1794 )
          {
            v18 = *(_QWORD *)(v18 + 176);
          }
          ExReleaseResourceLite(*(PERESOURCE *)(v18 + 112));
        }
      }
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)i + 10) + 176LL), 0);
    }
    TxfSeekNextRm(&v21);
  }
  v4 = v20;
LABEL_16:
  v15 = a2 + 40;
  do
  {
    if ( *(_QWORD *)v15 )
    {
      if ( v3 == 6 )
      {
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)v15 + 176LL), 0);
      }
      v16 = *(_QWORD *)(*(_QWORD *)v15 + 176LL);
      if ( *(_QWORD *)(v16 + 112) && v4 )
      {
        if ( *(_WORD *)v16 != 1794 )
        {
          v16 = *(_QWORD *)(v16 + 176);
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v16 + 112));
      }
    }
    v15 += 8LL;
  }
  while ( v15 != a2 + 208 );
  if ( v3 == 6 )
  {
    NtfsReleaseVcb(a1, a2);
  }
}
