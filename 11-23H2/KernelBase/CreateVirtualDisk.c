/*
 * XREFs of CreateVirtualDisk @ 0x1800A2700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall CreateVirtualDisk(
        PVIRTUAL_STORAGE_TYPE VirtualStorageType,
        PCWSTR Path,
        VIRTUAL_DISK_ACCESS_MASK VirtualDiskAccessMask,
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        CREATE_VIRTUAL_DISK_FLAG Flags,
        ULONG ProviderSpecificFlags,
        PCREATE_VIRTUAL_DISK_PARAMETERS Parameters,
        LPOVERLAPPED Overlapped,
        PHANDLE Handle)
{
  return 127;
}
