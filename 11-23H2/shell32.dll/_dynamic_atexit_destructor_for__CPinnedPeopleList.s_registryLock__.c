/*
 * XREFs of _dynamic_atexit_destructor_for__CPinnedPeopleList::s_registryLock__
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void dynamic_atexit_destructor_for__CPinnedPeopleList::s_registryLock__()
{
  DeleteCriticalSection(&CPinnedPeopleList::s_registryLock);
}
