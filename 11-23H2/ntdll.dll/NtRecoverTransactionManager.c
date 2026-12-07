/*
 * XREFs of NtRecoverTransactionManager
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS NtRecoverTransactionManager(HANDLE TransactionManagerHandle)
{
  NTSTATUS result; // eax

  result = 376;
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
