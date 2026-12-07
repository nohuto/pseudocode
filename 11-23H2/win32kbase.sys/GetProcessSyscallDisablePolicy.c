/*
 * XREFs of GetProcessSyscallDisablePolicy
 * Callers:
 *     IsProcessWin32kLockedOut
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall GetProcessSyscallDisablePolicy(void *a1, _QWORD *a2)
{
  *a2 = 0LL;
  *(_DWORD *)a2 = 4;
  return ZwQueryInformationProcess(a1, ProcessMitigationPolicy, a2, 8u, 0LL);
}
