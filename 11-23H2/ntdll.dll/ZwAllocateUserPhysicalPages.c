/*
 * XREFs of ZwAllocateUserPhysicalPages
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS ZwAllocateUserPhysicalPages(HANDLE ProcessHandle, PSIZE_T NumberOfPages, PULONG_PTR UserPfnArray)
{
  NTSTATUS result; // eax

  result = 115;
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
