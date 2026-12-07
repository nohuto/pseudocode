/*
 * XREFs of NtQuerySecurityPolicy
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS NtQuerySecurityPolicy(
        PCUNICODE_STRING Policy,
        PCUNICODE_STRING KeyName,
        PCUNICODE_STRING ValueName,
        SECURE_SETTING_VALUE_TYPE ValueType,
        PVOID Value,
        PULONG ValueSize)
{
  NTSTATUS result; // eax

  result = 359;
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
