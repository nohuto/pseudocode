/*
 * XREFs of NtQuerySystemEnvironmentValueEx
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS NtQuerySystemEnvironmentValueEx(
        PCUNICODE_STRING VariableName,
        PCGUID VendorGuid,
        PVOID Buffer,
        PULONG BufferLength,
        PULONG Attributes)
{
  NTSTATUS result; // eax

  result = 363;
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
