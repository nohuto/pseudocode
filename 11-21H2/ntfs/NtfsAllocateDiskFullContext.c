/*
 * XREFs of NtfsAllocateDiskFullContext @ 0x1C0045DE4
 * Callers:
 *     NtfsFinishBuffers @ 0x1C0002998 (NtfsFinishBuffers.c)
 *     NtfsCheckForAvailableSpace @ 0x1C0006044 (NtfsCheckForAvailableSpace.c)
 *     NtfsFlushStreamThroughCache @ 0x1C000DA74 (NtfsFlushStreamThroughCache.c)
 *     NtfsEnforceReservation @ 0x1C000E1F8 (NtfsEnforceReservation.c)
 *     NtfsCommonRead @ 0x1C00142E0 (NtfsCommonRead.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C0018810 (NtfsPrepareSimpleBuffers.c)
 *     TxfReserveSpaceForAbortPriv @ 0x1C00313EC (TxfReserveSpaceForAbortPriv.c)
 *     NtfsZeroRangeInStream @ 0x1C00C6D68 (NtfsZeroRangeInStream.c)
 *     NtfsSetCompression @ 0x1C010F7D0 (NtfsSetCompression.c)
 *     NtfsAllocateClustersPriv @ 0x1C0140DD0 (NtfsAllocateClustersPriv.c)
 *     NtfsAddAllocation @ 0x1C0142A6C (NtfsAddAllocation.c)
 *     MakeRoomForAttribute @ 0x1C0178B54 (MakeRoomForAttribute.c)
 *     TxfStartRm @ 0x1C0195FD0 (TxfStartRm.c)
 *     TxfScaleLogSize @ 0x1C01994F0 (TxfScaleLogSize.c)
 *     NtfsSetupUsnJournal @ 0x1C01B1598 (NtfsSetupUsnJournal.c)
 *     NtfsSetTPMap @ 0x1C01FDE90 (NtfsSetTPMap.c)
 *     NtfsChangeVolumeSize @ 0x1C0220BF8 (NtfsChangeVolumeSize.c)
 *     NtfsUpdateFileQuota @ 0x1C024C5C4 (NtfsUpdateFileQuota.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall NtfsAllocateDiskFullContext(__int64 a1, __int64 a2)
{
  _DWORD *v4; // rcx
  _QWORD *result; // rax

  v4 = *(_DWORD **)(a1 + 472);
  result = v4;
  if ( v4 )
  {
    if ( *v4 != 1 )
    {
      ExFreePoolWithTag(v4, 0);
      *(_QWORD *)(a1 + 472) = 0LL;
      result = 0LL;
    }
  }
  if ( !result )
  {
    result = ExAllocatePoolWithTag(PoolType, 0x60uLL, 0x6146744Eu);
    if ( !result )
      return result;
    *(_DWORD *)result = 1;
    *(_QWORD *)(a1 + 472) = result;
  }
  result[10] = a2;
  return result;
}
