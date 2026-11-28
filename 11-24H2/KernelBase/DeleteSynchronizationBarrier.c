/*
 * XREFs of DeleteSynchronizationBarrier @ 0x18018C2B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall DeleteSynchronizationBarrier(LPSYNCHRONIZATION_BARRIER lpBarrier)
{
  RtlDeleteBarrier(lpBarrier);
  return 1;
}
