/*
 * XREFs of _dynamic_initializer_for__DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock__ @ 0x180001DF0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CriticalSection@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18009B044 (--0CriticalSection@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 */

int dynamic_initializer_for__DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock__()
{
  Microsoft::WRL::Wrappers::CriticalSection::CriticalSection((Microsoft::WRL::Wrappers::CriticalSection *)&DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock__);
}
