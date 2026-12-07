/*
 * XREFs of _dynamic_initializer_for__CPinnedPeopleList::s_registryLock__
 * Callers:
 *     <none>
 * Callees:
 *     ??0CriticalSection@Wrappers@WRL@Microsoft@@QEAA@XZ
 *     atexit
 */

int dynamic_initializer_for__CPinnedPeopleList::s_registryLock__()
{
  Microsoft::WRL::Wrappers::CriticalSection::CriticalSection(&CPinnedPeopleList::s_registryLock);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CPinnedPeopleList::s_registryLock__);
}
