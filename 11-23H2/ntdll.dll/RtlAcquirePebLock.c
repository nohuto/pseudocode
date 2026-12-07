/*
 * XREFs of RtlAcquirePebLock
 * Callers:
 *     <none>
 * Callees:
 *     RtlEnterCriticalSection
 */

NTSTATUS RtlAcquirePebLock(void)
{
  return RtlEnterCriticalSection(NtCurrentPeb()->FastPebLock);
}
