/*
 * XREFs of _SystemSettings::DataModel::CHighContrastHelper::HandleNotification_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ??1SyncLockShared@Details@Wrappers@WRL@Microsoft@@QEAA@XZ
 */

void __fastcall SystemSettings::DataModel::CHighContrastHelper::HandleNotification_::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::Wrappers::Details::SyncLockShared::~SyncLockShared((RTL_SRWLOCK **)(a2 + 112));
}
