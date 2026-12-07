/*
 * XREFs of ZwAccessCheckAndAuditAlarm
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS ZwAccessCheckAndAuditAlarm(
        PCUNICODE_STRING SubsystemName,
        PVOID HandleId,
        PCUNICODE_STRING ObjectTypeName,
        PCUNICODE_STRING ObjectName,
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        ACCESS_MASK DesiredAccess,
        PGENERIC_MAPPING GenericMapping,
        BOOLEAN ObjectCreation,
        PACCESS_MASK GrantedAccess,
        PNTSTATUS AccessStatus,
        PBOOLEAN GenerateOnClose)
{
  NTSTATUS result; // eax

  result = 41;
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
