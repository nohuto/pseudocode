/*
 * XREFs of NtTerminateProcess_0 @ 0x1800B7374
 * Callers:
 *     __raise_securityfailure @ 0x1800B6F74 (__raise_securityfailure.c)
 *     __report_gsfailure @ 0x1800B6FA0 (__report_gsfailure.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall NtTerminateProcess_0(HANDLE ProcessHandle, NTSTATUS ExitStatus)
{
  return NtTerminateProcess(ProcessHandle, ExitStatus);
}
