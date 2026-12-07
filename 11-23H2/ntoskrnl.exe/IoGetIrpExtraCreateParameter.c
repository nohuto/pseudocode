/*
 * XREFs of IoGetIrpExtraCreateParameter
 * Callers:
 *     FsRtlCheckOplockEx2
 *     FsRtlpAttachOplockKey
 *     IopGraftName
 *     IopParseDevice
 *     IopSymlinkAllocateAndAddECP
 *     IopSymlinkUpdateECP
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall IoGetIrpExtraCreateParameter(PIRP Irp, struct _ECP_LIST **ExtraCreateParameter)
{
  if ( (Irp->Flags & 0x80u) == 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  *ExtraCreateParameter = (struct _ECP_LIST *)Irp->UserBuffer;
  return 0;
}
