/*
 * XREFs of RtlWow64ChangeProcessState
 * Callers:
 *     <none>
 * Callees:
 *     NtChangeProcessState
 *     RtlpWow64SuspendProcess
 */

NTSTATUS RtlWow64ChangeProcessState(
        HANDLE ProcessStateChangeHandle,
        HANDLE ProcessHandle,
        PROCESS_STATE_CHANGE_TYPE StateChangeType)
{
  void *v3; // r9
  SIZE_T v5; // [rsp+28h] [rbp+28h]
  ULONG v6; // [rsp+30h] [rbp+30h]

  if ( StateChangeType )
  {
    return NtChangeProcessState(ProcessStateChangeHandle, ProcessHandle, StateChangeType, v3, v5, v6);
  }
  else
  {
    return RtlpWow64SuspendProcess(ProcessHandle, ProcessStateChangeHandle);
  }
}
