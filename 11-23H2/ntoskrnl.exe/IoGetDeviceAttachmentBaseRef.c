/*
 * XREFs of IoGetDeviceAttachmentBaseRef
 * Callers:
 *     FsRtlAcquireFileExclusiveCommon
 *     FsRtlAcquireFileForCcFlushEx
 *     FsRtlReleaseFile
 *     FsRtlReleaseFileForCcFlush
 *     IoWMIDeviceObjectToInstanceName
 *     PipRecordOpenHandleVeto
 *     PipSetDevNodeStateFlags
 *     PopRegisterCoolingExtensionProtection
 * Callees:
 *     IoGetDeviceAttachmentBaseRefWithTag
 */

PDEVICE_OBJECT __stdcall IoGetDeviceAttachmentBaseRef(PDEVICE_OBJECT DeviceObject)
{
  return (PDEVICE_OBJECT)IoGetDeviceAttachmentBaseRefWithTag((__int64)DeviceObject, 0x746C6644u);
}
