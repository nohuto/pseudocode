/*
 * XREFs of IsWow64Process @ 0x18008D110
 * Callers:
 *     WerpGetHeaderFromProcess @ 0x18008CE68 (WerpGetHeaderFromProcess.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __stdcall IsWow64Process(HANDLE hProcess, PBOOL Wow64Process)
{
  int ProcessMachines; // eax
  BOOL result; // eax
  USHORT ProcessMachine; // [rsp+40h] [rbp+18h] BYREF
  USHORT NativeMachine; // [rsp+48h] [rbp+20h] BYREF

  ProcessMachine = 0;
  NativeMachine = 0;
  ProcessMachines = RtlWow64GetProcessMachines(hProcess, &ProcessMachine, &NativeMachine);
  if ( ProcessMachines < 0 )
  {
    BaseSetLastNTError(ProcessMachines);
    return 0;
  }
  else
  {
    result = 1;
    if ( ProcessMachine )
      *Wow64Process = 1;
    else
      *Wow64Process = 0;
  }
  return result;
}
