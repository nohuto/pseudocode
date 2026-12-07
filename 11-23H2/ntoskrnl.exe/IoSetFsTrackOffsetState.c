/*
 * XREFs of IoSetFsTrackOffsetState
 * Callers:
 *     <none>
 * Callees:
 *     IopAllocateIrpExtension
 *     IopIrpHasValidCombinationOfExtensionTypes
 */

NTSTATUS IoSetFsTrackOffsetState(PIRP Irp, PIO_IRP_EXT_TRACK_OFFSET_HEADER FsTrackOffsetBlob, LONGLONG TrackedOffset)
{
  __int64 v5; // r11
  _WORD *IrpExtension; // rax

  if ( !IopIrpHasValidCombinationOfExtensionTypes((__int64)Irp, 5) )
  {
    return STATUS_NOT_SUPPORTED;
  }
  IrpExtension = IopAllocateIrpExtension(v5, 5);
  if ( !IrpExtension )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  *((_QWORD *)IrpExtension + 5) = FsTrackOffsetBlob;
  *((_QWORD *)IrpExtension + 6) = TrackedOffset;
  return 0;
}
