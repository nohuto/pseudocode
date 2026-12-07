/*
 * XREFs of NtfsAllocateDiskFullContext
 * Callers:
 *     MakeRoomForAttribute
 *     NtfsAddAllocation
 *     NtfsAllocateClustersPriv
 *     NtfsChangeVolumeSize
 *     NtfsCheckForAvailableSpace
 *     NtfsCommonRead
 *     NtfsEnforceReservation
 *     NtfsFinishBuffers
 *     NtfsFlushStreamThroughCache
 *     NtfsPrepareSimpleBuffers
 *     NtfsSetCompression
 *     NtfsSetTPMap
 *     NtfsSetupUsnJournal
 *     NtfsUpdateFileQuota
 *     NtfsZeroRangeInStream
 *     TxfReserveSpaceForAbortPriv
 *     TxfScaleLogSize
 *     TxfStartRm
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
    result = ExAllocatePoolWithTag(PoolType, 0x60uLL, 'aFtN');
    if ( !result )
    {
      return result;
    }
    *(_DWORD *)result = 1;
    *(_QWORD *)(a1 + 480) = result;
  }
  result[10] = a2;
  return result;
}
