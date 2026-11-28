/*
 * XREFs of RtlSleepConditionVariableSRW_0 @ 0x1800B953D
 * Callers:
 *     _Init_thread_header @ 0x1800B94C4 (_Init_thread_header.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __cdecl RtlSleepConditionVariableSRW_0(
        PRTL_CONDITION_VARIABLE ConditionVariable,
        PRTL_SRWLOCK SRWLock,
        PLARGE_INTEGER Timeout,
        ULONG Flags)
{
  return RtlSleepConditionVariableSRW(ConditionVariable, SRWLock, Timeout, Flags);
}
