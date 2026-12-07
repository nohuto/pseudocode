/*
 * XREFs of ObQueryNameString
 * Callers:
 *     IoDeleteDevice
 *     IopAttachDeviceToDeviceStackSafe
 *     IopCaptureObjectName
 *     IopGetFileVolumeNameInformation
 *     PopFlushVolumeWorker
 *     SeSetLearningModeObjectInformation
 *     SmKmEtwAppendObjectName
 *     VfIrpLogRetrieveWmiData
 * Callees:
 *     ObQueryNameStringMode
 */

NTSTATUS __stdcall ObQueryNameString(
        PVOID Object,
        POBJECT_NAME_INFORMATION ObjectNameInfo,
        ULONG Length,
        PULONG ReturnLength)
{
  return ObQueryNameStringMode((char *)Object, (__int64)ObjectNameInfo, Length, ReturnLength, 0);
}
