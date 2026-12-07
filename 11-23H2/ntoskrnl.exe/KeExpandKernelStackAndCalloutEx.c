/*
 * XREFs of KeExpandKernelStackAndCalloutEx
 * Callers:
 *     IopIssueSystemEnvironmentRequest
 *     sub_1407CBD00
 *     ViPtLogStackTrace
 * Callees:
 *     KeExpandKernelStackAndCalloutInternal
 */

NTSTATUS __stdcall KeExpandKernelStackAndCalloutEx(
        PEXPAND_STACK_CALLOUT Callout,
        PVOID Parameter,
        SIZE_T Size,
        BOOLEAN Wait,
        PVOID Context)
{
  return KeExpandKernelStackAndCalloutInternal(
           (void (*)(void))Callout,
           (ULONG_PTR)Parameter,
           Size,
           Wait != 0 ? 2 : 0,
           (__int64)Context);
}
