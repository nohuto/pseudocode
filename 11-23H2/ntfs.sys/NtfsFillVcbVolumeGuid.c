/*
 * XREFs of NtfsFillVcbVolumeGuid
 * Callers:
 *     NtfsCorruptionWorker
 *     NtfsCreateUsnJournal
 *     NtfsDeleteUsnJournal
 *     NtfsDiskSpaceUsageWorker
 *     NtfsDismountVolume
 *     NtfsFsLimitationWorker
 *     NtfsLogTornWriteWorker
 *     NtfsMountVolume
 *     NtfsOnDiskFullWorker
 *     NtfsPerformDismountOnVcb
 *     NtfsPerformSurpriseRemoval
 *     NtfsScanBitmapEventWorker
 *     NtfsSendBeginDismountEvent
 *     NtfsUpdateTieringInfo
 * Callees:
 *     __security_check_cookie
 *     NtfsAcquireExclusiveVcb
 *     NtfsGetOriginalVolumeStableGuid
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     SetFlagInterlocked
 */

void __fastcall NtfsFillVcbVolumeGuid(__int64 a1)
{
  __int64 v1; // rbx
  _DWORD *v3; // rdi
  char v4; // r14
  char v5; // r15
  char v6; // bp
  NTSTATUS v7; // edx
  NTSTATUS v8; // edx
  signed int OriginalVolumeStableGuid; // edx
  __int128 v10; // [rsp+20h] [rbp-58h] BYREF
  GUID Guid; // [rsp+30h] [rbp-48h] BYREF
  GUID v12; // [rsp+40h] [rbp-38h] BYREF

  v1 = *(_QWORD *)(a1 + 96);
  v3 = (_DWORD *)(v1 + 24);
  if ( (*(_DWORD *)(v1 + 24) & 0x200004) != 0x200004 )
  {
    Guid = 0LL;
    v4 = 0;
    v5 = 0;
    v12 = 0LL;
    v6 = 0;
    v10 = 0LL;
    if ( !KeAreAllApcsDisabled() )
    {
      if ( (*v3 & 4) == 0 )
      {
        v7 = IoVolumeDeviceToGuid(*(PVOID *)(v1 + 224), &Guid);
        if ( v7 < 0 )
        {
          if ( NtfsStatusDebugFlags
            && (unsigned int)v7 < 0xFFFFFFED
            && v7 != STATUS_MORE_PROCESSING_REQUIRED
            && v7 != STATUS_END_OF_FILE
            && (unsigned int)(v7 + 2147483643) > 1
            && v7 != STATUS_CANT_WAIT )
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
        v8 = FsRtlVolumeDeviceToCorrelationId(*(PDEVICE_OBJECT *)(v1 + 224), &v12);
        if ( v8 < 0 )
        {
          if ( NtfsStatusDebugFlags
            && (unsigned int)v8 < 0xFFFFFFED
            && v8 != STATUS_MORE_PROCESSING_REQUIRED
            && v8 != STATUS_END_OF_FILE
            && (unsigned int)(v8 + 2147483643) > 1
            && v8 != STATUS_CANT_WAIT )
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
          OriginalVolumeStableGuid = NtfsGetOriginalVolumeStableGuid(a1, v1, &v10);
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
          *(GUID *)(v1 + 7872) = Guid;
          SetFlagInterlocked((unsigned int *)(v1 + 24), 4u);
        }
        if ( v5 )
        {
          *(GUID *)(v1 + 7904) = v12;
          SetFlagInterlocked((unsigned int *)(v1 + 24), 0x200000u);
        }
        if ( v6 )
        {
          *(_OWORD *)(v1 + 7920) = v10;
        }
        NtfsReleaseVcb(a1, v1);
      }
    }
  }
}
