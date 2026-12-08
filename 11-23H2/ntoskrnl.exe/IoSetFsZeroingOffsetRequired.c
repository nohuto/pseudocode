/*
 * XREFs of IoSetFsZeroingOffsetRequired
 * Callers:
 *     <none>
 * Callees:
 *     IopAllocateIrpExtension
 *     IopIrpHasExtensionType
 *     IopIrpHasValidCombinationOfExtensionTypes
 */

NTSTATUS IoSetFsZeroingOffsetRequired(PIRP Irp)
{
  int v1; // edx
  IRP *v2; // rcx
  IRP *v4; // r11
  _WORD *IrpExtension; // rax

  if ( IopIrpHasExtensionType(Irp, 4u) )
  {
    return STATUS_ALREADY_COMMITTED;
  }
  if ( !IopIrpHasValidCombinationOfExtensionTypes(v2, v1) )
  {
    return STATUS_NOT_SUPPORTED;
  }
  IrpExtension = IopAllocateIrpExtension(v4, 4);
  if ( !IrpExtension )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  *((_DWORD *)IrpExtension + 10) = 0;
  return 0;
}
