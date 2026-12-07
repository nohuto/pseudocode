/*
 * XREFs of _anonymous_namespace_::DashboardExtensionVersion::_DashboardExtensionVersion
 * Callers:
 *     ?ToggleDashboardVisibility@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAAXW4DashboardInvokeType@Dashboard@3UI@WindowsUdk@6@URect@Foundation@56@@Z
 *     _winrt::Windows::Internal::Shell::implementation::DashboardManager::IsDashboardExtensionPresent_::_1_::dtor$2
 *     _winrt::Windows::Internal::Shell::implementation::DashboardManager::IsDashboardExtensionVersionPresent_::_1_::dtor$1
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::VerifyAndActivateAppAsync$_ResumeCoro$1
 * Callees:
 *     ?_Tidy@?$vector@W4CollectionOfficeSKU@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@V?$allocator@W4CollectionOfficeSKU@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@@std@@@std@@AEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall anonymous_namespace_::DashboardExtensionVersion::_DashboardExtensionVersion(__int64 a1)
{
  std::wstring::_Tidy_deallocate(a1 + 24);
  std::vector<enum WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::CollectionOfficeSKU>::_Tidy(a1);
}
