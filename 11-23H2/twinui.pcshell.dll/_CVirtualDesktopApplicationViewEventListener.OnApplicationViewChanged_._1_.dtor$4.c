/*
 * XREFs of _CVirtualDesktopApplicationViewEventListener::OnApplicationViewChanged_::_1_::dtor$4
 * Callers:
 *     <none>
 * Callees:
 *     ??1SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@QEAA@XZ
 */

void __fastcall CVirtualDesktopApplicationViewEventListener::OnApplicationViewChanged_::_1_::dtor_4(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive((RTL_SRWLOCK **)(a2 + 48));
}
