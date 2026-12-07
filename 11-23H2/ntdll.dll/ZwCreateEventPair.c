/*
 * XREFs of ZwCreateEventPair
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS ZwCreateEventPair(PHANDLE EventPairHandle, ACCESS_MASK DesiredAccess, PCOBJECT_ATTRIBUTES ObjectAttributes)
{
  NTSTATUS result; // eax

  result = 174;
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
