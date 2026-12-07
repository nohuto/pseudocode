/*
 * XREFs of _dynamic_initializer_for__DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock__
 * Callers:
 *     <none>
 * Callees:
 *     ??0CriticalSection@Wrappers@WRL@Microsoft@@QEAA@XZ
 *     atexit
 */

int dynamic_initializer_for__DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock__()
{
  Microsoft::WRL::Wrappers::CriticalSection::CriticalSection(&DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock__);
}
