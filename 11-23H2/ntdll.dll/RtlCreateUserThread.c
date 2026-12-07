/*
 * XREFs of RtlCreateUserThread
 * Callers:
 *     EtwpCreateEtwThread
 * Callees:
 *     RtlpCreateUserThreadEx
 */

NTSTATUS RtlCreateUserThread(
        HANDLE ProcessHandle,
        PSECURITY_DESCRIPTOR ThreadSecurityDescriptor,
        BOOLEAN CreateSuspended,
        ULONG ZeroBits,
        SIZE_T MaximumStackSize,
        SIZE_T CommittedStackSize,
        PUSER_THREAD_START_ROUTINE StartAddress,
        PVOID Parameter,
        PHANDLE ThreadHandle,
        PCLIENT_ID ClientId)
{
  int v11; // [rsp+30h] [rbp-38h]

  return RtlpCreateUserThreadEx(
           ProcessHandle,
           ThreadSecurityDescriptor,
           CreateSuspended == 1,
           ZeroBits,
           MaximumStackSize,
           CommittedStackSize,
           v11,
           StartAddress,
           Parameter,
           ThreadHandle,
           ClientId);
}
