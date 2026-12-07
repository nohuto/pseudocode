/*
 * XREFs of ZwOpenEventPair
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS ZwOpenEventPair(PHANDLE EventPairHandle, ACCESS_MASK DesiredAccess, PCOBJECT_ATTRIBUTES ObjectAttributes)
{
  NTSTATUS result; // eax

  result = STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY;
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
