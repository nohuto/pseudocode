/*
 * XREFs of ZwQueryObject
 * Callers:
 *     _RegRtlQueryKeyPathName
 *     CmpAddToHiveFileList
 *     CmpCmdRenameHive
 *     CmpNameFromAttributes
 *     DifZwQueryObjectWrapper
 *     EtwpObjectTypeRundown
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwQueryObject(
        HANDLE Handle,
        OBJECT_INFORMATION_CLASS ObjectInformationClass,
        PVOID ObjectInformation,
        ULONG ObjectInformationLength,
        PULONG ReturnLength)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
