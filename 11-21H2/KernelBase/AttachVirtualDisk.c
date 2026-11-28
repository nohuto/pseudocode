/*
 * XREFs of AttachVirtualDisk @ 0x1800A9780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall AttachVirtualDisk(
        HANDLE VirtualDiskHandle,
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        ATTACH_VIRTUAL_DISK_FLAG Flags,
        ULONG ProviderSpecificFlags,
        PATTACH_VIRTUAL_DISK_PARAMETERS Parameters,
        LPOVERLAPPED Overlapped)
{
  return 127;
}
