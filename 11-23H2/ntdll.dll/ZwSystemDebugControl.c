/*
 * XREFs of ZwSystemDebugControl
 * Callers:
 *     AvrfMiniLoadDll
 *     LdrpLoadCustomNtdll
 *     LdrpMapDllNtFileName
 * Callees:
 *     <none>
 */

NTSTATUS ZwSystemDebugControl(
        SYSDBG_COMMAND Command,
        PVOID InputBuffer,
        ULONG InputBufferLength,
        PVOID OutputBuffer,
        ULONG OutputBufferLength,
        PULONG ReturnLength)
{
  NTSTATUS result; // eax

  result = 461;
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
