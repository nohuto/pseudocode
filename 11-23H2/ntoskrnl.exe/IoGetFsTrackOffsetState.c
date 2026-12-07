/*
 * XREFs of IoGetFsTrackOffsetState
 * Callers:
 *     <none>
 * Callees:
 *     IopIrpHasExtensionType
 */

NTSTATUS IoGetFsTrackOffsetState(
        PIRP Irp,
        PIO_IRP_EXT_TRACK_OFFSET_HEADER *RetFsTrackOffsetBlob,
        LONGLONG *RetTrackedOffset)
{
  __int64 v3; // rcx
  _QWORD *v4; // r9
  _QWORD *v5; // r10
  __int64 v7; // rcx

  if ( !IopIrpHasExtensionType((__int64)Irp, 5u, RetTrackedOffset, RetTrackedOffset) )
  {
    return STATUS_NOT_FOUND;
  }
  v7 = *(_QWORD *)(v3 + 200);
  *v5 = *(_QWORD *)(v7 + 40);
  *v4 = *(_QWORD *)(v7 + 48);
  return 0;
}
