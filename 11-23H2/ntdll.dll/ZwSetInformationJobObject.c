/*
 * XREFs of ZwSetInformationJobObject
 * Callers:
 *     TpAllocJobNotification
 *     TppJobpRundownJob
 * Callees:
 *     <none>
 */

NTSTATUS ZwSetInformationJobObject(
        HANDLE JobHandle,
        ULONG JobObjectInformationClass,
        PVOID JobObjectInformation,
        ULONG JobObjectInformationLength)
{
  NTSTATUS result; // eax

  result = 422;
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
