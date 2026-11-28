/*
 * XREFs of NtfsFindRollbackStructByType @ 0x1C000C6A0
 * Callers:
 *     NtfsCleanupIrpContext @ 0x1C000B630 (NtfsCleanupIrpContext.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C001C0AC (NtfsFreeSnapshotsForFcb.c)
 *     NtfsProcessException @ 0x1C00231C0 (NtfsProcessException.c)
 *     NtfsRestoreScbSnapshots @ 0x1C00246CC (NtfsRestoreScbSnapshots.c)
 *     NtfsCommonCreate @ 0x1C00DD9E0 (NtfsCommonCreate.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsSetAllocationInfo @ 0x1C01276C0 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0129E70 (NtfsSetEndOfFileInfo.c)
 *     NtfsPersistStorageReserveChanges @ 0x1C015CCD0 (NtfsPersistStorageReserveChanges.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x1C015D170 (NtfsUpdateStorageReserveAreaTable.c)
 *     NtfsUpdateScbSnapshots @ 0x1C01674E4 (NtfsUpdateScbSnapshots.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall NtfsFindRollbackStructByType(_QWORD **a1, int a2, __int64 a3)
{
  _QWORD *v3; // r9

  v3 = *a1;
  if ( *a1 == a1 )
    return 0LL;
  if ( a3 )
  {
    v3 = *(_QWORD **)(a3 + 8);
    if ( v3 == a1 )
      return 0LL;
  }
  do
  {
    if ( *((unsigned __int16 *)v3 - 4) == a2 )
      return v3 - 1;
    v3 = (_QWORD *)*v3;
  }
  while ( v3 != a1 );
  return 0LL;
}
