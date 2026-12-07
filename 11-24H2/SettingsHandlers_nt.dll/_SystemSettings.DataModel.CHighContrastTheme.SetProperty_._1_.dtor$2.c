/*
 * XREFs of _SystemSettings::DataModel::CHighContrastTheme::SetProperty_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 */

void __fastcall SystemSettings::DataModel::CHighContrastTheme::SetProperty_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)(a2 + 56));
}
