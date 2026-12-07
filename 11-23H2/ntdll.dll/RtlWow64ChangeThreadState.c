/*
 * XREFs of RtlWow64ChangeThreadState
 * Callers:
 *     <none>
 * Callees:
 *     NtChangeThreadState
 *     RtlpWow64SuspendThread
 */

NTSTATUS RtlWow64ChangeThreadState(
        HANDLE ThreadStateChangeHandle,
        HANDLE ThreadHandle,
        THREAD_STATE_CHANGE_TYPE StateChangeType)
{
  void *v3; // r9
  SIZE_T v5; // [rsp+28h] [rbp+28h]
  ULONG v6; // [rsp+30h] [rbp+30h]

  if ( StateChangeType )
  {
    return NtChangeThreadState(ThreadStateChangeHandle, ThreadHandle, StateChangeType, v3, v5, v6);
  }
  else
  {
    return RtlpWow64SuspendThread(ThreadHandle, ThreadStateChangeHandle, 0LL);
  }
}
