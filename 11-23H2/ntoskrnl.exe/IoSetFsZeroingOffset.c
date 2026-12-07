/*
 * XREFs of IoSetFsZeroingOffset
 * Callers:
 *     <none>
 * Callees:
 *     IopIrpHasExtensionType
 */

NTSTATUS IoSetFsZeroingOffset(PIRP Irp, ULONG ZeroingOffset)
{
  __int64 v2; // rcx
  NTSTATUS v3; // r9d
  int v4; // r10d

  if ( !IopIrpHasExtensionType((__int64)Irp, 4u) )
  {
    return STATUS_NOT_FOUND;
  }
  *(_DWORD *)(*(_QWORD *)(v2 + 200) + 40LL) = v4;
  return v3;
}
