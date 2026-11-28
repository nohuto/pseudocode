/*
 * XREFs of GetVirtualDiskInformation @ 0x1800A2740
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetVirtualDiskInformation(
        HANDLE VirtualDiskHandle,
        PULONG VirtualDiskInfoSize,
        PGET_VIRTUAL_DISK_INFO VirtualDiskInfo,
        PULONG SizeUsed)
{
  return 127;
}
