/*
 * XREFs of IoGetFsZeroingOffset
 * Callers:
 *     <none>
 * Callees:
 *     IopIrpHasExtensionType
 */

NTSTATUS IoGetFsZeroingOffset(PIRP Irp, PULONG ZeroingOffset)
{
  __int64 v2; // rcx
  _DWORD *v3; // r9
  NTSTATUS result; // eax

  if ( !IopIrpHasExtensionType((__int64)Irp, 4u) )
  {
    return STATUS_NOT_FOUND;
  }
  result = 0;
  *v3 = *(_DWORD *)(*(_QWORD *)(v2 + 200) + 40LL);
  return result;
}
