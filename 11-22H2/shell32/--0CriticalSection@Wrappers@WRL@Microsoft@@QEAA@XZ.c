/*
 * XREFs of ??0CriticalSection@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800D3414
 * Callers:
 *     _dynamic_initializer_for__CPinnedPeopleList::s_registryLock__ @ 0x1800038A0 (_dynamic_initializer_for__CPinnedPeopleList--s_registryLock__.c)
 * Callees:
 *     <none>
 */

_RTL_CRITICAL_SECTION *__fastcall Microsoft::WRL::Wrappers::CriticalSection::CriticalSection(
        _RTL_CRITICAL_SECTION *this)
{
  InitializeCriticalSectionEx(this, 0, 0);
  return this;
}
