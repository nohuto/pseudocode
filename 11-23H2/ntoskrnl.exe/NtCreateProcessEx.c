/*
 * XREFs of NtCreateProcessEx
 * Callers:
 *     NtCreateProcess
 * Callees:
 *     PspCreateProcess
 */

NTSTATUS NtCreateProcessEx(
        PHANDLE ProcessHandle,
        ACCESS_MASK DesiredAccess,
        PCOBJECT_ATTRIBUTES ObjectAttributes,
        HANDLE ParentProcess,
        ULONG Flags,
        HANDLE SectionHandle,
        HANDLE DebugPort,
        HANDLE TokenHandle,
        ULONG Reserved)
{
  KPROCESSOR_MODE PreviousMode; // dl
  __int64 v13; // rcx

  if ( !ParentProcess )
  {
    return STATUS_INVALID_PARAMETER;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    v13 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)ProcessHandle < 0x7FFFFFFF0000LL )
    {
      v13 = (__int64)ProcessHandle;
    }
    *(_QWORD *)v13 = *(_QWORD *)v13;
  }
  return PspCreateProcess(
           ProcessHandle,
           DesiredAccess,
           (__int64)ObjectAttributes,
           (ULONG_PTR)ParentProcess,
           PreviousMode,
           Flags,
           SectionHandle,
           DebugPort,
           TokenHandle);
}
