/*
 * XREFs of NtfsFillVcbVolumeGuid @ 0x1C015EE44
 * Callers:
 *     NtfsPerformDismountOnVcb @ 0x1C0158264 (NtfsPerformDismountOnVcb.c)
 *     NtfsMountVolume @ 0x1C015F020 (NtfsMountVolume.c)
 *     NtfsDismountVolume @ 0x1C016FB20 (NtfsDismountVolume.c)
 *     NtfsSendBeginDismountEvent @ 0x1C0170F2C (NtfsSendBeginDismountEvent.c)
 *     NtfsUpdateTieringInfo @ 0x1C01951B4 (NtfsUpdateTieringInfo.c)
 *     NtfsScanBitmapEventWorker @ 0x1C019A210 (NtfsScanBitmapEventWorker.c)
 *     NtfsDiskSpaceUsageWorker @ 0x1C019B6E0 (NtfsDiskSpaceUsageWorker.c)
 *     NtfsDeleteUsnJournal @ 0x1C01B7F6C (NtfsDeleteUsnJournal.c)
 *     NtfsOnDiskFullWorker @ 0x1C01F2A30 (NtfsOnDiskFullWorker.c)
 *     NtfsCorruptionWorker @ 0x1C020A2C0 (NtfsCorruptionWorker.c)
 *     NtfsLogTornWriteWorker @ 0x1C0217750 (NtfsLogTornWriteWorker.c)
 *     NtfsCreateUsnJournal @ 0x1C0224A88 (NtfsCreateUsnJournal.c)
 *     NtfsFsLimitationWorker @ 0x1C0245A70 (NtfsFsLimitationWorker.c)
 *     NtfsPerformSurpriseRemoval @ 0x1C024786C (NtfsPerformSurpriseRemoval.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C015EDEC (NtfsAcquireExclusiveVcb.c)
 *     NtfsGetOriginalVolumeStableGuid @ 0x1C024773C (NtfsGetOriginalVolumeStableGuid.c)
 */

void __fastcall NtfsFillVcbVolumeGuid(__int64 a1)
{
  __int64 v1; // rbx
  _DWORD *v3; // rdi
  char v4; // bp
  char v5; // r14
  char v6; // si
  signed int v7; // edx
  signed int v8; // edx
  __int64 v9; // rcx
  signed int OriginalVolumeStableGuid; // edx
  __int128 v11; // [rsp+30h] [rbp-48h] BYREF
  __int128 v12; // [rsp+40h] [rbp-38h] BYREF

  v1 = *(_QWORD *)(a1 + 96);
  v3 = (_DWORD *)(v1 + 24);
  if ( (*(_DWORD *)(v1 + 24) & 0x200004) != 0x200004 )
  {
    v11 = 0LL;
    v4 = 0;
    v5 = 0;
    v12 = 0LL;
    v6 = 0;
    if ( !KeAreAllApcsDisabled() )
    {
      if ( (*v3 & 4) == 0 )
      {
        v7 = IoVolumeDeviceToGuid(*(_QWORD *)(v1 + 224), &v11);
        if ( v7 < 0 )
        {
          if ( NtfsStatusDebugFlags
            && (unsigned int)v7 < 0xFFFFFFED
            && v7 != -1073741802
            && v7 != -1073741807
            && (unsigned int)(v7 + 2147483643) > 1
            && v7 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v7, 0x360517u);
          }
        }
        else
        {
          v4 = 1;
        }
      }
      if ( (*v3 & 0x200000) == 0 )
      {
        v8 = FsRtlVolumeDeviceToCorrelationId(*(_QWORD *)(v1 + 224), &v12);
        if ( v8 < 0 )
        {
          if ( NtfsStatusDebugFlags
            && (unsigned int)v8 < 0xFFFFFFED
            && v8 != -1073741802
            && v8 != -1073741807
            && (unsigned int)(v8 + 2147483643) > 1
            && v8 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v8, 0x360526u);
          }
        }
        else
        {
          v5 = 1;
        }
        if ( (*v3 & 0x10) != 0 && !ExIsResourceAcquiredSharedLite(&Resource) )
        {
          OriginalVolumeStableGuid = NtfsGetOriginalVolumeStableGuid(a1, v1);
          if ( OriginalVolumeStableGuid < 0 )
          {
            if ( NtfsStatusDebugFlags
              && (unsigned int)OriginalVolumeStableGuid < 0xFFFFFFED
              && OriginalVolumeStableGuid != -1073741802
              && OriginalVolumeStableGuid != -1073741807
              && (unsigned int)(OriginalVolumeStableGuid + 2147483643) > 1
              && OriginalVolumeStableGuid != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(0LL, OriginalVolumeStableGuid, 0x360538u);
            }
          }
          else
          {
            v6 = 1;
          }
        }
      }
      if ( (v4 || v5 || v6) && NtfsAcquireExclusiveVcb(a1, v1, 0) )
      {
        if ( v4 )
        {
          *(_OWORD *)(v1 + 7856) = v11;
          SetFlagInterlocked((unsigned int *)(v1 + 24), 4u);
        }
        if ( v5 )
        {
          *(_OWORD *)(v1 + 7888) = v12;
          SetFlagInterlocked((unsigned int *)(v1 + 24), 0x200000u);
        }
        if ( v6 )
          *(_OWORD *)(v1 + 7904) = 0LL;
        NtfsReleaseVcb(v9, v1);
      }
    }
  }
}
