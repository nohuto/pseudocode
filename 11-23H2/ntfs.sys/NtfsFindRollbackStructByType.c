/*
 * XREFs of NtfsFindRollbackStructByType
 * Callers:
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupIrpContext
 *     NtfsCommonCreate
 *     NtfsFreeSnapshotsForFcb
 *     NtfsPersistStorageReserveChanges
 *     NtfsProcessException
 *     NtfsRestoreScbSnapshots
 *     NtfsSetAllocationInfo
 *     NtfsSetEndOfFileInfo
 *     NtfsUpdateScbSnapshots
 *     NtfsUpdateStorageReserveAreaTable
 * Callees:
 *     <none>
 */

_QWORD *__fastcall NtfsFindRollbackStructByType(_QWORD **a1, int a2, __int64 a3)
{
  _QWORD *v3; // r9

  v3 = *a1;
  if ( *a1 == a1 )
  {
    return 0LL;
  }
  if ( a3 )
  {
    v3 = *(_QWORD **)(a3 + 8);
    if ( v3 == a1 )
    {
      return 0LL;
    }
  }
  do
  {
    if ( *((unsigned __int16 *)v3 - 4) == a2 )
    {
      return v3 - 1;
    }
    v3 = (_QWORD *)*v3;
  }
  while ( v3 != a1 );
  return 0LL;
}
