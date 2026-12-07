/*
 * XREFs of ZwAreMappedFilesTheSame
 * Callers:
 *     LdrpFindLoadedDllByMappingLockHeld
 * Callees:
 *     <none>
 */

NTSTATUS ZwAreMappedFilesTheSame(PVOID File1MappedAsAnImage, PVOID File2MappedAsFile)
{
  NTSTATUS result; // eax

  result = 142;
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
