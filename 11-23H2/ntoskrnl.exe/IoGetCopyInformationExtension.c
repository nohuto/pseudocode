/*
 * XREFs of IoGetCopyInformationExtension
 * Callers:
 *     <none>
 * Callees:
 *     IopIrpHasExtensionType
 */

NTSTATUS IoGetCopyInformationExtension(PIRP Irp, PCOPY_INFORMATION CopyInformation)
{
  __int64 v2; // rcx
  _OWORD *v3; // r9
  NTSTATUS result; // eax

  if ( !IopIrpHasExtensionType((__int64)Irp, 9u) )
  {
    return STATUS_NOT_FOUND;
  }
  result = 0;
  *v3 = *(_OWORD *)(*(_QWORD *)(v2 + 200) + 64LL);
  return result;
}
