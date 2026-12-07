/*
 * XREFs of NtLockProductActivationKeys
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS NtLockProductActivationKeys(ULONG *pPrivateVer, ULONG *pSafeMode)
{
  NTSTATUS result; // eax

  result = STATUS_PAGE_FAULT_GUARD_PAGE;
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
