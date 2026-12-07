/*
 * XREFs of IoGetAttachedDevice
 * Callers:
 *     FsRtlQueryOpen
 *     IopCloseFile
 *     IopCopyOffloadCapable
 *     IopDeleteFile
 *     IopParseDevice
 *     IopShutdownBaseFileSystems
 *     IopXxxControlFile
 *     NtQueryInformationFile
 *     NtUnlockFile
 *     PipSendGuestAssignedNotification
 *     VfFilterAttach
 * Callees:
 *     <none>
 */

PDEVICE_OBJECT __stdcall IoGetAttachedDevice(PDEVICE_OBJECT DeviceObject)
{
  struct _DEVICE_OBJECT *AttachedDevice; // rdx
  PDEVICE_OBJECT result; // rax

  AttachedDevice = DeviceObject->AttachedDevice;
  if ( !AttachedDevice )
  {
    return DeviceObject;
  }
  do
  {
    result = AttachedDevice;
    AttachedDevice = AttachedDevice->AttachedDevice;
  }
  while ( AttachedDevice );
  return result;
}
