/*
 * XREFs of IoClearFsTrackOffsetState
 * Callers:
 *     <none>
 * Callees:
 *     IopFreeIrpExtension
 *     IopIrpHasExtensionType
 */

NTSTATUS IoClearFsTrackOffsetState(PIRP Irp)
{
  int v1; // edx
  __int64 v2; // rcx

  if ( !IopIrpHasExtensionType((__int64)Irp, 5u) )
  {
    return STATUS_NOT_FOUND;
  }
  IopFreeIrpExtension(v2, v1, 0);
  return 0;
}
