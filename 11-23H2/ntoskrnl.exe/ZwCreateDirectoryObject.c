/*
 * XREFs of ZwCreateDirectoryObject
 * Callers:
 *     CmpInitializeDriverStores
 *     DifZwCreateDirectoryObjectWrapper
 *     ExInitializeNls
 *     ObpGetSilosRootDirectory
 *     ObpInitializeRootNamespace
 *     PspInitializeCpuPartitionsPhase1
 *     SeGetTokenDeviceMap
 *     SepInitializationPhase1
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwCreateDirectoryObject(
        PHANDLE DirectoryHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
