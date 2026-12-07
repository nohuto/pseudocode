/*
 * XREFs of IoGetTopLevelIrp
 * Callers:
 *     FsRtlCopyRead
 *     FsRtlCopyWrite
 *     FsRtlMdlReadDev
 *     FsRtlPrepareMdlWriteDev
 *     MiCreateImageOrDataSection
 * Callees:
 *     <none>
 */

PIRP IoGetTopLevelIrp(void)
{
  return (PIRP)KeGetCurrentThread()[1].TrapFrame;
}
