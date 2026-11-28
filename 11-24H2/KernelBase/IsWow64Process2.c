/*
 * XREFs of IsWow64Process2 @ 0x1800E6A00
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __cdecl IsWow64Process2(HANDLE hProcess, USHORT *pProcessMachine, USHORT *pNativeMachine)
{
  int ProcessMachines; // eax

  ProcessMachines = RtlWow64GetProcessMachines(hProcess, pProcessMachine, pNativeMachine);
  if ( ProcessMachines >= 0 )
    return 1;
  BaseSetLastNTError(ProcessMachines);
  return 0;
}
