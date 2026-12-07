/*
 * XREFs of NtQuerySystemEnvironmentValue
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS NtQuerySystemEnvironmentValue(
        PCUNICODE_STRING VariableName,
        PWSTR VariableValue,
        USHORT ValueLength,
        PUSHORT ReturnLength)
{
  NTSTATUS result; // eax

  result = 362;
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
