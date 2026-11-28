/*
 * XREFs of NtfsAllocateDiskFullContext @ 0x1C0048A24
 * Callers:
 *     NtfsCommonRead @ 0x1C0007650 (NtfsCommonRead.c)
 *     NtfsFlushStreamThroughCache @ 0x1C000C960 (NtfsFlushStreamThroughCache.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C0018FC0 (NtfsPrepareSimpleBuffers.c)
 *     NtfsEnforceReservation @ 0x1C001D1C8 (NtfsEnforceReservation.c)
 *     NtfsCheckForAvailableSpace @ 0x1C001F148 (NtfsCheckForAvailableSpace.c)
 *     NtfsFinishBuffers @ 0x1C001FD50 (NtfsFinishBuffers.c)
 *     TxfReserveSpaceForAbortPriv @ 0x1C002F3E0 (TxfReserveSpaceForAbortPriv.c)
 *     NtfsZeroRangeInStream @ 0x1C00CD37C (NtfsZeroRangeInStream.c)
 *     NtfsAddAllocation @ 0x1C00F3854 (NtfsAddAllocation.c)
 *     MakeRoomForAttribute @ 0x1C013DB30 (MakeRoomForAttribute.c)
 *     NtfsSetCompression @ 0x1C0143694 (NtfsSetCompression.c)
 *     NtfsAllocateClustersPriv @ 0x1C014F830 (NtfsAllocateClustersPriv.c)
 *     TxfStartRm @ 0x1C01981E0 (TxfStartRm.c)
 *     TxfScaleLogSize @ 0x1C019B978 (TxfScaleLogSize.c)
 *     NtfsSetupUsnJournal @ 0x1C01B78A0 (NtfsSetupUsnJournal.c)
 *     NtfsSetTPMap @ 0x1C02073F0 (NtfsSetTPMap.c)
 *     NtfsChangeVolumeSize @ 0x1C0229DB4 (NtfsChangeVolumeSize.c)
 *     NtfsUpdateFileQuota @ 0x1C0255440 (NtfsUpdateFileQuota.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall NtfsAllocateDiskFullContext(__int64 a1, __int64 a2)
{
  _DWORD *v4; // rcx
  _QWORD *result; // rax

  v4 = *(_DWORD **)(a1 + 480);
  result = v4;
  if ( v4 )
  {
    if ( *v4 != 1 )
    {
      ExFreePoolWithTag(v4, 0);
      *(_QWORD *)(a1 + 480) = 0LL;
      result = 0LL;
    }
  }
  if ( !result )
  {
    result = ExAllocatePoolWithTag(PoolType, 0x60uLL, 0x6146744Eu);
    if ( !result )
      return result;
    *(_DWORD *)result = 1;
    *(_QWORD *)(a1 + 480) = result;
  }
  result[10] = a2;
  return result;
}
