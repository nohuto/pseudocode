/*
 * XREFs of IoBuildSynchronousFsdRequest
 * Callers:
 *     IopCreateArcNamesCd
 *     IopShutdownBaseFileSystems
 *     IoShutdownSystem
 * Callees:
 *     IopBuildSynchronousFsdRequest
 */

PIRP __stdcall IoBuildSynchronousFsdRequest(
        ULONG MajorFunction,
        PDEVICE_OBJECT DeviceObject,
        PVOID Buffer,
        ULONG Length,
        PLARGE_INTEGER StartingOffset,
        PKEVENT Event,
        PIO_STATUS_BLOCK IoStatusBlock)
{
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  return IopBuildSynchronousFsdRequest(
           MajorFunction,
           (__int64)DeviceObject,
           Buffer,
           Length,
           StartingOffset,
           Event,
           IoStatusBlock,
           retaddr);
}
