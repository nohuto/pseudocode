/*
 * XREFs of ZwQueryDirectoryObject
 * Callers:
 *     BcdEnumerateDisks
 *     BiGetNtPartitionPath
 *     CmGetSystemDriverList
 *     DifZwQueryDirectoryObjectWrapper
 *     ExpFindArcName
 *     IopGetLegacyVetoListDrivers
 *     PiDrvDbEnumDriverStoreNodes
 *     SepCleanupLUIDDeviceMapDirectory
 *     SiGetEfiSystemDevice
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwQueryDirectoryObject(
        HANDLE DirectoryHandle,
        PVOID Buffer,
        ULONG Length,
        BOOLEAN ReturnSingleEntry,
        BOOLEAN RestartScan,
        PULONG Context,
        PULONG ReturnLength)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
