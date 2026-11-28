/*
 * XREFs of NtfsFillVcbVolumeGuid @ 0x1C016E8E0
 * Callers:
 *     NtfsPerformDismountOnVcb @ 0x1C00E6884 (NtfsPerformDismountOnVcb.c)
 *     NtfsDeleteUsnJournal @ 0x1C015D850 (NtfsDeleteUsnJournal.c)
 *     NtfsMountVolume @ 0x1C016EAC0 (NtfsMountVolume.c)
 *     NtfsDismountVolume @ 0x1C0179E34 (NtfsDismountVolume.c)
 *     NtfsSendBeginDismountEvent @ 0x1C017BE10 (NtfsSendBeginDismountEvent.c)
 *     NtfsUpdateTieringInfo @ 0x1C0192598 (NtfsUpdateTieringInfo.c)
 *     NtfsScanBitmapEventWorker @ 0x1C01B59B0 (NtfsScanBitmapEventWorker.c)
 *     NtfsDiskSpaceUsageWorker @ 0x1C01B6E70 (NtfsDiskSpaceUsageWorker.c)
 *     NtfsOnDiskFullWorker @ 0x1C01FE2C0 (NtfsOnDiskFullWorker.c)
 *     NtfsCorruptionWorker @ 0x1C0213A90 (NtfsCorruptionWorker.c)
 *     NtfsLogTornWriteWorker @ 0x1C0220F60 (NtfsLogTornWriteWorker.c)
 *     NtfsCreateUsnJournal @ 0x1C022DE74 (NtfsCreateUsnJournal.c)
 *     NtfsFsLimitationWorker @ 0x1C024EE80 (NtfsFsLimitationWorker.c)
 *     NtfsPerformSurpriseRemoval @ 0x1C0250CD4 (NtfsPerformSurpriseRemoval.c)
 * Callees:
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C016E38C (NtfsAcquireExclusiveVcb.c)
 *     NtfsGetOriginalVolumeStableGuid @ 0x1C0250BA4 (NtfsGetOriginalVolumeStableGuid.c)
 */

void __fastcall NtfsFillVcbVolumeGuid(__int64 a1)
{
  __int64 v1; // rbx
  _DWORD *v3; // rdi
  char v4; // r14
  char v5; // r15
  char v6; // bp
  signed int v7; // edx
  signed int v8; // edx
  signed int OriginalVolumeStableGuid; // edx
  __int128 v10; // [rsp+30h] [rbp-48h] BYREF
  __int128 v11; // [rsp+40h] [rbp-38h] BYREF

  v1 = *(_QWORD *)(a1 + 96);
  v3 = (_DWORD *)(v1 + 24);
  if ( (*(_DWORD *)(v1 + 24) & 0x200004) != 0x200004 )
  {
    v10 = 0LL;
    v4 = 0;
    v5 = 0;
    v11 = 0LL;
    v6 = 0;
    if ( !KeAreAllApcsDisabled() )
    {
      if ( (*v3 & 4) == 0 )
      {
        v7 = IoVolumeDeviceToGuid(*(_QWORD *)(v1 + 224), &v10);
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
        v8 = FsRtlVolumeDeviceToCorrelationId(*(_QWORD *)(v1 + 224), &v11);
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
          *(_OWORD *)(v1 + 7872) = v10;
          SetFlagInterlocked((unsigned int *)(v1 + 24), 4u);
        }
        if ( v5 )
        {
          *(_OWORD *)(v1 + 7904) = v11;
          SetFlagInterlocked((unsigned int *)(v1 + 24), 0x200000u);
        }
        if ( v6 )
          *(_OWORD *)(v1 + 7920) = 0LL;
        NtfsReleaseVcb(a1, v1);
      }
    }
  }
}
