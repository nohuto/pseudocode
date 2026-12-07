/*
 * XREFs of ??1BufferDeleter@cloud_store@wil@@QEAA@XZ
 * Callers:
 *     __anonymous_namespace_::GetHighContrastNumber_::_1_::dtor$0
 *     _ClearHighContrastNormalModeInternal_::_1_::dtor$0
 *     _std::shared_ptr_char_const__::_Setpd_char_const___wil::cloud_store::BufferDeleter__::_1_::dtor$0
 *     _SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::GetIsAdaptiveColorOn_::_1_::dtor$4
 *     _SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::LoadCloudStoreData_::_1_::dtor$2
 *     _SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::LoadCloudStoreData_::_1_::dtor$6
 *     _wil::cloud_store::buffer_to_blob_::_1_::dtor$7
 *     _winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance_winrt::Windows::Foundation::IInspectable_::TypedEventHandler_winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance_winrt::Windows::Foundation::IInspectable___lambda_4852c9a820bf56b1c1b9d85a19d95a80____::_1_::dtor$0
 *     _winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::Widgets::WidgetRendererExtension_winrt::WindowsUdk::UI::Shell::Widgets::WidgetActionInvokedEventArgs_::TypedEventHandler_winrt::WindowsUdk::UI::Shell::Widgets::WidgetRendererExtension_winrt::WindowsUdk::UI::Shell::Widgets::WidgetActionInvokedEventArgs___lambda_db5a0db727c1f0b698dcc52105e3d25b____::_1_::dtor$0
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 */

// attributes: thunk
void __fastcall wil::cloud_store::BufferDeleter::~BufferDeleter(__int64 *this)
{
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(this);
}
