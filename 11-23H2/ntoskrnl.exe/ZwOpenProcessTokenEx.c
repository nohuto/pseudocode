/*
 * XREFs of ZwOpenProcessTokenEx
 * Callers:
 *     _SysCtxRegOpenCurrentUserKey
 *     BiAdjustPrivilege
 *     DifZwOpenProcessTokenExWrapper
 *     RtlAcquirePrivilege
 *     RtlImpersonateSelfEx
 *     RtlpIsAppContainer
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwOpenProcessTokenEx(
        HANDLE ProcessHandle,
        ACCESS_MASK DesiredAccess,
        ULONG HandleAttributes,
        PHANDLE TokenHandle)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
