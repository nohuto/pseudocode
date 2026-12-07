/*
 * XREFs of NtCreateMutant
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS NtCreateMutant(
        PHANDLE MutantHandle,
        ACCESS_MASK DesiredAccess,
        PCOBJECT_ATTRIBUTES ObjectAttributes,
        BOOLEAN InitialOwner)
{
  NTSTATUS result; // eax

  result = 184;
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
