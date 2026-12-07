/*
 * XREFs of ZwDuplicateObject
 * Callers:
 *     _SysCtxOpenMachine
 *     DifZwDuplicateObjectWrapper
 *     ObpCreateHandle
 *     SeAuditHandleCreation
 *     SepReferenceCachedTokenHandles
 *     SmKmFileInfoDuplicate
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwDuplicateObject(
        HANDLE SourceProcessHandle,
        HANDLE SourceHandle,
        HANDLE TargetProcessHandle,
        PHANDLE TargetHandle,
        ACCESS_MASK DesiredAccess,
        ULONG HandleAttributes,
        ULONG Options)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
