/*
 * XREFs of ZwDirectGraphicsCall
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS ZwDirectGraphicsCall(
        ULONG InputBufferLength,
        PVOID InputBuffer,
        ULONG OutputBufferLength,
        PVOID OutputBuffer,
        PULONG ReturnLength)
{
  NTSTATUS result; // eax

  result = 224;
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
