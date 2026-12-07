/*
 * XREFs of ZwSetSystemEnvironmentValueEx
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS ZwSetSystemEnvironmentValueEx(
        PCUNICODE_STRING VariableName,
        PCGUID VendorGuid,
        PVOID Buffer,
        ULONG BufferLength,
        ULONG Attributes)
{
  NTSTATUS result; // eax

  result = 440;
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
