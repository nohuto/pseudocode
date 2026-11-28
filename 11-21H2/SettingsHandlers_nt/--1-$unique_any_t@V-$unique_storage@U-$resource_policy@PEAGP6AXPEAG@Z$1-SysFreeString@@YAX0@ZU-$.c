/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18013028C
 * Callers:
 *     _ThemeAppModelWrapper::UninstallTheme_::_1_::dtor$2 @ 0x18024387A (_ThemeAppModelWrapper--UninstallTheme_--_1_--dtor$2.c)
 *     _SystemSettings::Personalization::ThemeAction::SetProperty_::_1_::dtor$1 @ 0x1802438D4 (_SystemSettings--Personalization--ThemeAction--SetProperty_--_1_--dtor$1.c)
 *     _SystemSettings::Personalization::ThemeHelper::AddThemesToCollection_WithNewLayoutAndMRU_::_1_::dtor$8 @ 0x180244B2F (_SystemSettings--Personalization--ThemeHelper--AddThemesToCollection_WithNewLayoutAndMRU_--_1_--.c)
 *     _SystemSettings::Personalization::ThemeHelper::AddThemeToCollection_::_1_::dtor$4 @ 0x180244B53 (_SystemSettings--Personalization--ThemeHelper--AddThemeToCollection_--_1_--dtor$4.c)
 *     _SystemSettings::Personalization::ThemeHelper::AddThemeToCollection_::_1_::dtor$5 @ 0x180244B65 (_SystemSettings--Personalization--ThemeHelper--AddThemeToCollection_--_1_--dtor$5.c)
 *     _SystemSettings::Personalization::ThemeHelper::AddThemeToCollection_::_1_::dtor$10 @ 0x180244B9B (_SystemSettings--Personalization--ThemeHelper--AddThemeToCollection_--_1_--dtor$10.c)
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentHelper::PopulateEnrollmentID_::_1_::dtor$3 @ 0x180244C4F (_SystemSettings--WorkplaceHandlers--CEnrollmentHelper--PopulateEnrollmentID_--_1_--dtor$3.c)
 *     _SystemSettings::Personalization::ThemeHelper::GetCurrentThemeName_::_1_::dtor$2 @ 0x180244CF1 (_SystemSettings--Personalization--ThemeHelper--GetCurrentThemeName_--_1_--dtor$2.c)
 *     _SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::DoGetValueAsyncWork_::_1_::dtor$3 @ 0x180244D6F (_SystemSettings--WorkplaceHandlers--CCorpDeviceManagementEnrollmentCollection--DoGetValueAsyncWo.c)
 *     _SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::DoGetValueAsyncWork_::_1_::dtor$6 @ 0x180244DB7 (_SystemSettings--WorkplaceHandlers--CCorpDeviceManagementEnrollmentCollection--DoGe_ea_180244DB7.c)
 *     _SystemSettings::Personalization::ThemeHelper::SetCurrentTheme_::_1_::dtor$2 @ 0x180244E99 (_SystemSettings--Personalization--ThemeHelper--SetCurrentTheme_--_1_--dtor$2.c)
 *     _SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::DoGetValueAsyncWork_::_1_::dtor$4 @ 0x18024587B (_SystemSettings--WorkplaceHandlers--CCorpDeviceManagementEnrollmentCollection--DoGe_ea_18024587B.c)
 *     _SystemSettings::RemoteDesktop::RemoteDesktopSettingsManager::IsRDFirewallStateEnabled_::_1_::dtor$1 @ 0x180249D91 (_SystemSettings--RemoteDesktop--RemoteDesktopSettingsManager--IsRDFirewallStateEnab_ea_180249D91.c)
 *     _SystemSettings::RemoteDesktop::RemoteDesktopSettingsManager::IsRDFirewallStateEnabled_::_1_::dtor$8 @ 0x180249DA3 (_SystemSettings--RemoteDesktop--RemoteDesktopSettingsManager--IsRDFirewallStateEnab_ea_180249DA3.c)
 *     _ThemeAppModelWrapper::CreateThemeAppxMapping_::_1_::dtor$2 @ 0x18024C3A6 (_ThemeAppModelWrapper--CreateThemeAppxMapping_--_1_--dtor$2.c)
 *     _ThemeAppModelWrapper::ValidateRegistry_::_1_::dtor$3 @ 0x18024C5DD (_ThemeAppModelWrapper--ValidateRegistry_--_1_--dtor$3.c)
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
