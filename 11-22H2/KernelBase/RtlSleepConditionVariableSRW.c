/*
 * XREFs of RtlSleepConditionVariableSRW @ 0x1800B447D
 * Callers:
 *     sub_1800B4404 @ 0x1800B4404 (sub_1800B4404.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __cdecl RtlSleepConditionVariableSRW(
        PRTL_CONDITION_VARIABLE ConditionVariable,
        PRTL_SRWLOCK SRWLock,
        PLARGE_INTEGER Timeout,
        ULONG Flags)
{
  return __imp_RtlSleepConditionVariableSRW(ConditionVariable, SRWLock, Timeout, Flags);
}
