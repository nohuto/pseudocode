/*
 * XREFs of _dynamic_atexit_destructor_for__s_ULogSynchronizer__
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void dynamic_atexit_destructor_for__s_ULogSynchronizer__()
{
  DeleteCriticalSection(&CriticalSection);
}
