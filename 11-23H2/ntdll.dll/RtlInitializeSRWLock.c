/*
 * XREFs of RtlInitializeSRWLock
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void RtlInitializeSRWLock(PRTL_SRWLOCK SRWLock)
{
  SRWLock->Value = 0LL;
}
