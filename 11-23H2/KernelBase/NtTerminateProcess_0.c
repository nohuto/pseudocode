/*
 * XREFs of NtTerminateProcess_0 @ 0x1800B20F4
 * Callers:
 *     __raise_securityfailure @ 0x1800B1CF4 (__raise_securityfailure.c)
 *     __report_gsfailure @ 0x1800B1D20 (__report_gsfailure.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall NtTerminateProcess_0(HANDLE ProcessHandle, NTSTATUS ExitStatus)
{
  return NtTerminateProcess(ProcessHandle, ExitStatus);
}
