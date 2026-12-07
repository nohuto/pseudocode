/*
 * XREFs of IoBuildAsynchronousFsdRequest
 * Callers:
 *     ?Read@NT_DISK@@UEAAJ_KKPEAE@Z
 *     ?Write@NT_DISK@@UEAAJ_KKPEAE@Z
 *     FsRtlMdlReadEx
 *     FsRtlPrepareMdlWriteEx
 * Callees:
 *     IopBuildAsynchronousFsdRequest
 */

PIRP __stdcall IoBuildAsynchronousFsdRequest(
        ULONG MajorFunction,
        PDEVICE_OBJECT DeviceObject,
        PVOID Buffer,
        ULONG Length,
        PLARGE_INTEGER StartingOffset,
        PIO_STATUS_BLOCK IoStatusBlock)
{
  return IopBuildAsynchronousFsdRequest(
           MajorFunction,
           (__int64)DeviceObject,
           Buffer,
           Length,
           StartingOffset,
           IoStatusBlock);
}
