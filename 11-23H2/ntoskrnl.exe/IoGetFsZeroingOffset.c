/*
 * XREFs of IoGetFsZeroingOffset
 * Callers:
 *     <none>
 * Callees:
 *     IopIrpHasExtensionType
 */

NTSTATUS IoGetFsZeroingOffset(PIRP Irp, PULONG ZeroingOffset)
{
  __int64 v2; // r8
  __int64 v3; // rcx
  _DWORD *v4; // r9
  NTSTATUS result; // eax

  if ( !IopIrpHasExtensionType((__int64)Irp, 4u, v2, ZeroingOffset) )
  {
    return STATUS_NOT_FOUND;
  }
  result = 0;
  *v4 = *(_DWORD *)(*(_QWORD *)(v3 + 200) + 40LL);
  return result;
}
