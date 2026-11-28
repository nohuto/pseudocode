/*
 * XREFs of ??0CriticalSection@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180090E8C
 * Callers:
 *     _dynamic_initializer_for__DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock__ @ 0x180001F20 (_dynamic_initializer_for__DevicesCharmProjectionManager--s_csDevicesCharmProjectionManagerLock__.c)
 * Callees:
 *     <none>
 */

_RTL_CRITICAL_SECTION *__fastcall Microsoft::WRL::Wrappers::CriticalSection::CriticalSection(
        _RTL_CRITICAL_SECTION *this)
{
  InitializeCriticalSectionEx(this, 0, 0);
  return this;
}
