/*
 * XREFs of NtQueryInformationJobObject
 * Callers:
 *     RtlGetSessionProperties
 *     TppJobpRundownJob
 * Callees:
 *     <none>
 */

NTSTATUS NtQueryInformationJobObject(
        HANDLE JobHandle,
        ULONG JobObjectInformationClass,
        PVOID JobObjectInformation,
        ULONG JobObjectInformationLength,
        PULONG ReturnLength)
{
  NTSTATUS result; // eax

  result = 340;
  if ( (SharedUserData.SystemCall & 1) != 0 )
  {
    __asm { int     2Eh; DOS 2+ internal - EXECUTE COMMAND }
  }
  else
  {
    __asm { syscall; Low latency system call }
  }
  return result;
}
