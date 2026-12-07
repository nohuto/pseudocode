/*
 * XREFs of RtlReleasePebLock
 * Callers:
 *     <none>
 * Callees:
 *     RtlLeaveCriticalSection
 */

NTSTATUS RtlReleasePebLock(void)
{
  return RtlLeaveCriticalSection(NtCurrentPeb()->FastPebLock);
}
