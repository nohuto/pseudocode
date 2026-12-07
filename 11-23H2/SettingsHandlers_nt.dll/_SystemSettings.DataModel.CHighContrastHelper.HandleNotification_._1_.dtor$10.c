/*
 * XREFs of _SystemSettings::DataModel::CHighContrastHelper::HandleNotification_::_1_::dtor$10
 * Callers:
 *     <none>
 * Callees:
 *     ??1SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@QEAA@XZ
 */

void __fastcall SystemSettings::DataModel::CHighContrastHelper::HandleNotification_::_1_::dtor_10(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive((RTL_SRWLOCK **)(a2 + 40));
}
