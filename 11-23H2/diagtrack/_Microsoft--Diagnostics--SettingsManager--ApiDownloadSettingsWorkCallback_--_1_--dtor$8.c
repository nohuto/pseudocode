/*
 * XREFs of _Microsoft::Diagnostics::SettingsManager::ApiDownloadSettingsWorkCallback_::_1_::dtor$8 @ 0x180358545
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::SettingsManager::ApiDownloadSettingsWorkCallback_::_1_::dtor_8(
        __int64 a1,
        __int64 a2)
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<OneSettingsDownloadSession *,long (OneSettingsDownloadSession *),&long OneSettingsEndDownloadSession(OneSettingsDownloadSession *),wistd::integral_constant<unsigned __int64,0>,OneSettingsDownloadSession *,OneSettingsDownloadSession *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<OneSettingsDownloadSession *,long (OneSettingsDownloadSession *),&long OneSettingsEndDownloadSession(OneSettingsDownloadSession *),wistd::integral_constant<unsigned __int64,0>,OneSettingsDownloadSession *,OneSettingsDownloadSession *,0,std::nullptr_t>>>((__int64 *)(a2 + 120));
}
