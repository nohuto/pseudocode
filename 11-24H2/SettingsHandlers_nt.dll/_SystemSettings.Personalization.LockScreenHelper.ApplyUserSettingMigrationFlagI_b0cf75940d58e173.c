/*
 * XREFs of _SystemSettings::Personalization::LockScreenHelper::ApplyUserSettingMigrationFlagIfNeeded_::_1_::dtor$15
 * Callers:
 *     <none>
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 */

void __fastcall SystemSettings::Personalization::LockScreenHelper::ApplyUserSettingMigrationFlagIfNeeded_::_1_::dtor_15(
        __int64 a1,
        __int64 a2)
{
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)(a2 + 112));
}
