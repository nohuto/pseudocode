/*
 * XREFs of _Microsoft::Diagnostics::OneSettingsClientWrapper::OneSettingsClientWrapper_::_1_::dtor$1 @ 0x1803506B1
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::OneSettingsClientWrapper::OneSettingsClientWrapper_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<OneSettingsDownloadConfigImpl *,long (OneSettingsDownloadConfigImpl *),&long OneSettingsFreeDownloadConfig(OneSettingsDownloadConfigImpl *),wistd::integral_constant<unsigned __int64,0>,OneSettingsDownloadConfigImpl *,OneSettingsDownloadConfigImpl *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<OneSettingsDownloadConfigImpl *,long (OneSettingsDownloadConfigImpl *),&long OneSettingsFreeDownloadConfig(OneSettingsDownloadConfigImpl *),wistd::integral_constant<unsigned __int64,0>,OneSettingsDownloadConfigImpl *,OneSettingsDownloadConfigImpl *,0,std::nullptr_t>>>((__int64 *)(*(_QWORD *)(a2 + 64) + 8LL));
}
