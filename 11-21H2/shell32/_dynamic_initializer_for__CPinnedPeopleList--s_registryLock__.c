/*
 * XREFs of _dynamic_initializer_for__CPinnedPeopleList::s_registryLock__ @ 0x180001AB0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CriticalSection@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800D8838 (--0CriticalSection@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 */

int dynamic_initializer_for__CPinnedPeopleList::s_registryLock__()
{
  Microsoft::WRL::Wrappers::CriticalSection::CriticalSection((Microsoft::WRL::Wrappers::CriticalSection *)&CPinnedPeopleList::s_registryLock);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CPinnedPeopleList::s_registryLock__);
}
