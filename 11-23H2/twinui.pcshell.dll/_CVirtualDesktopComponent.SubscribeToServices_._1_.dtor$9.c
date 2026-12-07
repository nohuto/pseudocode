/*
 * XREFs of _CVirtualDesktopComponent::SubscribeToServices_::_1_::dtor$9
 * Callers:
 *     <none>
 * Callees:
 *     ??1SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@QEAA@XZ
 */

void __fastcall CVirtualDesktopComponent::SubscribeToServices_::_1_::dtor_9(__int64 a1, __int64 a2)
{
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive((RTL_SRWLOCK **)(a2 + 176));
}
