/*
 * XREFs of ZwVdmControl
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS ZwVdmControl(VDMSERVICECLASS Service, PVOID ServiceData)
{
  NTSTATUS result; // eax

  result = 479;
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
