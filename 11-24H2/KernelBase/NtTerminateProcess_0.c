/*
 * XREFs of NtTerminateProcess_0 @ 0x180126DA4
 * Callers:
 *     __raise_securityfailure @ 0x180126938 (__raise_securityfailure.c)
 *     __report_gsfailure @ 0x180126960 (__report_gsfailure.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall NtTerminateProcess_0(HANDLE ProcessHandle, NTSTATUS ExitStatus)
{
  return NtTerminateProcess(ProcessHandle, ExitStatus);
}
