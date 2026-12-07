/*
 * XREFs of IoGetCopyInformationExtension
 * Callers:
 *     <none>
 * Callees:
 *     IopIrpHasExtensionType
 */

NTSTATUS IoGetCopyInformationExtension(PIRP Irp, PCOPY_INFORMATION CopyInformation)
{
  __int64 v2; // r8
  __int64 v3; // rcx
  _OWORD *v4; // r9
  NTSTATUS result; // eax

  if ( !IopIrpHasExtensionType((__int64)Irp, 9u, v2, CopyInformation) )
  {
    return STATUS_NOT_FOUND;
  }
  result = 0;
  *v4 = *(_OWORD *)(*(_QWORD *)(v3 + 200) + 64LL);
  return result;
}
