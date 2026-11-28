/*
 * XREFs of NtTerminateProcess @ 0x1800B2204
 * Callers:
 *     sub_1800B1E04 @ 0x1800B1E04 (sub_1800B1E04.c)
 *     __report_gsfailure @ 0x1800B1E30 (__report_gsfailure.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall NtTerminateProcess(HANDLE ProcessHandle, NTSTATUS ExitStatus)
{
  return __imp_NtTerminateProcess(ProcessHandle, ExitStatus);
}
