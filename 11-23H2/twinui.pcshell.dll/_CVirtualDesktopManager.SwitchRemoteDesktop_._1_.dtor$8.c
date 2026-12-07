/*
 * XREFs of _CVirtualDesktopManager::SwitchRemoteDesktop_::_1_::dtor$8
 * Callers:
 *     <none>
 * Callees:
 *     ??1SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@QEAA@XZ
 */

void __fastcall CVirtualDesktopManager::SwitchRemoteDesktop_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive((RTL_SRWLOCK **)(a2 + 224));
}
