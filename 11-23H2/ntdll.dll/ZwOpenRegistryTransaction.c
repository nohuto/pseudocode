/*
 * XREFs of ZwOpenRegistryTransaction
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS ZwOpenRegistryTransaction(
        HANDLE *RegistryTransactionHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjAttributes)
{
  NTSTATUS result; // eax

  result = 306;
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
