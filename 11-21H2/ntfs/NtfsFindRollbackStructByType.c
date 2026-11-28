/*
 * XREFs of NtfsFindRollbackStructByType @ 0x1C000CD70
 * Callers:
 *     NtfsProcessException @ 0x1C00066F4 (NtfsProcessException.c)
 *     NtfsRestoreScbSnapshots @ 0x1C0007780 (NtfsRestoreScbSnapshots.c)
 *     NtfsCleanupIrpContext @ 0x1C000BE20 (NtfsCleanupIrpContext.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C001B02C (NtfsFreeSnapshotsForFcb.c)
 *     NtfsCommonCreate @ 0x1C00F8D10 (NtfsCommonCreate.c)
 *     NtfsPersistStorageReserveChanges @ 0x1C010C048 (NtfsPersistStorageReserveChanges.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x1C010C4E0 (NtfsUpdateStorageReserveAreaTable.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0137CE0 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C0139D3C (NtfsSetAllocationInfo.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateScbSnapshots @ 0x1C013FD20 (NtfsUpdateScbSnapshots.c)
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
