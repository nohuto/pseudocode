/*
 * XREFs of WTSTerminateProcess @ 0x18017FDE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WTSTerminateProcess(HANDLE hServer, DWORD ProcessId, DWORD ExitCode)
{
  RtlSetLastWin32Error(0x65Au);
  return 0;
}
