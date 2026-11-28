/*
 * XREFs of IsWow64Process2 @ 0x180079490
 * Callers:
 *     IsWow64Process @ 0x180079450 (IsWow64Process.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __cdecl IsWow64Process2(HANDLE hProcess, USHORT *pProcessMachine, USHORT *pNativeMachine)
{
  int ProcessMachines; // eax

  ProcessMachines = RtlWow64GetProcessMachines(hProcess, pProcessMachine, pNativeMachine);
  if ( ProcessMachines >= 0 )
    return 1;
  sub_18002BF60(ProcessMachines);
  return 0;
}
