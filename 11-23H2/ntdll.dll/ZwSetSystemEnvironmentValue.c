/*
 * XREFs of ZwSetSystemEnvironmentValue
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS ZwSetSystemEnvironmentValue(PCUNICODE_STRING VariableName, PCUNICODE_STRING VariableValue)
{
  NTSTATUS result; // eax

  result = 439;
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
