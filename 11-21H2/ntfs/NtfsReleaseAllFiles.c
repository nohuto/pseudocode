/*
 * XREFs of NtfsReleaseAllFiles @ 0x1C017DFE0
 * Callers:
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C0053BA0 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsCheckpointVolume @ 0x1C0117050 (NtfsCheckpointVolume.c)
 *     NtfsFlushVolume @ 0x1C01680A0 (NtfsFlushVolume.c)
 *     NtfsCommonDeviceControl @ 0x1C0211010 (NtfsCommonDeviceControl.c)
 *     NtfsDefragFileInternal @ 0x1C0212264 (NtfsDefragFileInternal.c)
 *     NtfsPerformHotFix @ 0x1C0217B70 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C0220BF8 (NtfsChangeVolumeSize.c)
 *     NtfsGlobalSdUpdate @ 0x1C02511E4 (NtfsGlobalSdUpdate.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C0262770 (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     TxfSeekNextRm @ 0x1C014F9E8 (TxfSeekNextRm.c)
 *     TxfSeekFirstRM @ 0x1C014FA78 (TxfSeekFirstRM.c)
 */

void __fastcall NtfsReleaseAllFiles(__int64 a1, __int64 a2, char a3)
{
  int v3; // r14d
  int v4; // r15d
  int v5; // ebp
  __int64 v8; // r15
  bool v9; // di
  _QWORD *v10; // rax
  __int64 v11; // rbx
  int v12; // eax
  volatile signed __int32 *v13; // rbx
  __int64 v14; // rdx
  __int64 *v15; // rbx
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
  if ( v3 == 6 )
  {
    v8 = a2 + 656;
    v9 = (a3 & 0x10) != 0;
    --*(_DWORD *)(a2 + 4832);
    while ( 1 )
    {
      ExAcquirePushLockSharedEx(v8, 0LL);
      v10 = RtlEnumerateGenericTableWithoutSplayingAvl((PRTL_AVL_TABLE)(a2 + 1344), &RestartKey);
      v11 = (__int64)v10;
      if ( v10 )
        v11 = v10[1];
      ExReleasePushLockEx(v8, 0LL);
      if ( !v11 )
        break;
      v12 = *(_DWORD *)(v11 + 4);
      if ( (v12 & 0x100) == 0 && (!v9 || (v12 & 0x20000) == 0) )
      {
        if ( *(_QWORD *)(v11 + 112) && (v9 && *(_QWORD *)(v11 + 320) || v5 && (*(_DWORD *)(v11 + 16) & 1) != 0) )
        {
          v17 = v11;
          if ( *(_WORD *)v11 != 1794 )
            v17 = *(_QWORD *)(v11 + 176);
          ExReleaseResourceLite(*(PERESOURCE *)(v17 + 112));
        }
        NtfsReleaseFcbEx(a1, v11, 0);
      }
    }
    TxfSeekFirstRM(a2, &v21);
    v13 = v21;
    v3 = 6;
    if ( v21 )
    {
      do
      {
        v14 = *((_QWORD *)v13 + 10);
        if ( v14 )
        {
          if ( v9 )
          {
            v18 = *(_QWORD *)(v14 + 176);
            if ( *(_QWORD *)(v18 + 112) )
            {
              if ( *(_WORD *)v18 != 1794 )
                v18 = *(_QWORD *)(v18 + 176);
              ExReleaseResourceLite(*(PERESOURCE *)(v18 + 112));
              v14 = *((_QWORD *)v13 + 10);
            }
          }
          NtfsReleaseFcbEx(a1, *(_QWORD *)(v14 + 176), 0);
        }
        TxfSeekNextRm(&v21);
        v13 = v21;
      }
      while ( v21 );
      v3 = 6;
    }
    v4 = v20;
  }
  v15 = (__int64 *)(a2 + 40);
  do
  {
    v16 = *v15;
    if ( *v15 )
    {
      if ( v3 == 6 )
      {
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v16 + 176), 0);
        v16 = *v15;
      }
      v16 = *(_QWORD *)(v16 + 176);
      if ( *(_QWORD *)(v16 + 112) && v4 )
      {
        if ( *(_WORD *)v16 != 1794 )
          v16 = *(_QWORD *)(v16 + 176);
        ExReleaseResourceLite(*(PERESOURCE *)(v16 + 112));
      }
    }
    ++v15;
  }
  while ( v15 != (__int64 *)(a2 + 208) );
  if ( v3 == 6 )
    NtfsReleaseVcb(v16, a2);
}
