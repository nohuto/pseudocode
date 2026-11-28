/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18005BBB0
 * Callers:
 *     _SystemSettings::Personalization::ThemeHelper::GetCurrentThemeName_::_1_::dtor$1 @ 0x1802B12F0 (_SystemSettings--Personalization--ThemeHelper--GetCurrentThemeName_--_1_--dtor$1.c)
 *     _SystemSettings::Personalization::ThemeHelper::AddThemeToCollection_::_1_::dtor$4 @ 0x1802B1330 (_SystemSettings--Personalization--ThemeHelper--AddThemeToCollection_--_1_--dtor$4.c)
 *     _SystemSettings::Personalization::ThemeHelper::AddThemeToCollection_::_1_::dtor$5 @ 0x1802B1350 (_SystemSettings--Personalization--ThemeHelper--AddThemeToCollection_--_1_--dtor$5.c)
 *     _SystemSettings::Personalization::ThemeHelper::AddThemeToCollection_::_1_::dtor$8 @ 0x1802B13B0 (_SystemSettings--Personalization--ThemeHelper--AddThemeToCollection_--_1_--dtor$8.c)
 *     _ThemeAppModelWrapper::ValidateRegistry_::_1_::dtor$3 @ 0x1802B5D5E (_ThemeAppModelWrapper--ValidateRegistry_--_1_--dtor$3.c)
 *     _SystemSettings::RemoteDesktop::RemoteDesktopSettingsManager::IsRDFirewallStateEnabled_::_1_::dtor$2 @ 0x1802B6202 (_SystemSettings--RemoteDesktop--RemoteDesktopSettingsManager--IsRDFirewallStateEnabled_--_1_--dt.c)
 *     _ThemeAppModelWrapper::UninstallTheme_::_1_::dtor$2 @ 0x1802BABD0 (_ThemeAppModelWrapper--UninstallTheme_--_1_--dtor$2.c)
 *     _wil::make_bstr_::_1_::dtor$0 @ 0x1802BAF48 (_wil--make_bstr_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::ThemeHelper::DeleteTheme_::_1_::dtor$1 @ 0x1802BE9EF (_SystemSettings--Personalization--ThemeHelper--DeleteTheme_--_1_--dtor$1.c)
 *     _SystemSettings::Personalization::ThemeHelper::GetDeleteAndShareFlags_::_1_::dtor$1 @ 0x1802BEA01 (_SystemSettings--Personalization--ThemeHelper--GetDeleteAndShareFlags_--_1_--dtor$1.c)
 *     _SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::DoGetValueAsyncWork_::_1_::dtor$6 @ 0x1802BEA13 (_SystemSettings--WorkplaceHandlers--CCorpDeviceManagementEnrollmentCollection--DoGetValueAsyncWo.c)
 *     _SystemSettings::Personalization::ThemePreviewItemList::GetSettingsCollection_::_1_::dtor$3 @ 0x1802BEC40 (_SystemSettings--Personalization--ThemePreviewItemList--GetSettingsCollection_--_1_--dtor$3.c)
 *     _ThemeAppModelWrapper::IsAppxTheme_::_1_::dtor$1 @ 0x1802C4FBB (_ThemeAppModelWrapper--IsAppxTheme_--_1_--dtor$1.c)
 *     _SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::DoGetValueAsyncWork_::_1_::dtor$3 @ 0x1802C6204 (_SystemSettings--WorkplaceHandlers--CCorpDeviceManagementEnrollmentCollection--DoGe_ea_1802C6204.c)
 *     _SystemSettings::RemoteDesktop::RemoteDesktopSettingsManager::IsRDFirewallStateEnabled_::_1_::dtor$1 @ 0x1802C8296 (_SystemSettings--RemoteDesktop--RemoteDesktopSettingsManager--IsRDFirewallStateEnab_ea_1802C8296.c)
 *     _ThemeAppModelWrapper::CreateThemeAppxMapping_::_1_::dtor$2 @ 0x1802C8D4E (_ThemeAppModelWrapper--CreateThemeAppxMapping_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(
        OLECHAR **a1)
{
  OLECHAR *v1; // rcx

  v1 = *a1;
  if ( v1 )
    SysFreeString(v1);
}
