/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18005C258
 * Callers:
 *     __lambda_44350336d3cf35e0df3acc0561231358_::operator()_Windows::Foundation::Collections::IVectorView_Windows::Devices::Enumeration::DeviceInformation_______::_1_::dtor$3 @ 0x180239BD0 (__lambda_44350336d3cf35e0df3acc0561231358_--operator()_Windows--Foundation--Collect_ea_180239BD0.c)
 *     _AutoPilotUtils::AutoPilotGetOobeSettingsOverride_::_1_::dtor$1 @ 0x18023C5EA (_AutoPilotUtils--AutoPilotGetOobeSettingsOverride_--_1_--dtor$1.c)
 *     _wil::make_unique_string_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_HSTRING_____long_(__cdecl_)(HSTRING____)_&WindowsDeleteString_wistd::integral_constant_unsigned___int64_0__HSTRING_____HSTRING_____0_std::nullptr_t________::_1_::dtor$0 @ 0x18023EA10 (_wil--make_unique_string_wil--unique_any_t_wil--details--unique_storage_wil--details--resource_p.c)
 *     _SystemSettings::Personalization::TouchKeyboard_ThemeListItem::GetProperty_::_1_::dtor$1 @ 0x180242694 (_SystemSettings--Personalization--TouchKeyboard_ThemeListItem--GetProperty_--_1_--dtor$1.c)
 *     _SystemSettings::Personalization::TouchKeyboard_CustomTheme_PreviewAndPivotItems::GetBackgroundTypeComboBoxValue_::_1_::dtor$0 @ 0x1802426A6 (_SystemSettings--Personalization--TouchKeyboard_CustomTheme_PreviewAndPivotItems--GetBackgroundT.c)
 *     _SystemSettings::Personalization::TouchKeyboard_KeyTextSize::SetValue_::_1_::dtor$0 @ 0x1802426B8 (_SystemSettings--Personalization--TouchKeyboard_KeyTextSize--SetValue_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::TouchKeyboard_CustomTheme_PreviewAndPivotItems::GetCustomBackgroundImageStretchComboBoxPossibleValues_::_1_::dtor$2 @ 0x180243C46 (_SystemSettings--Personalization--TouchKeyboard_CustomTheme_PreviewAndPivotItems--GetCustomBackg.c)
 *     _SystemSettings::Personalization::TouchKeyboard_CustomTheme_PreviewAndPivotItems::SetCustomBackgroundImageFitComboBoxValue_::_1_::dtor$1 @ 0x180243CB2 (_SystemSettings--Personalization--TouchKeyboard_CustomTheme_PreviewAndPivotItems--SetCustomBackg.c)
 *     _SystemSettings::Personalization::TouchKeyboard_KeyTextSize::GetPossibleValues_::_1_::dtor$2 @ 0x180243ED1 (_SystemSettings--Personalization--TouchKeyboard_KeyTextSize--GetPossibleValues_--_1_--dtor$2.c)
 *     _SystemSettings::Personalization::TouchKeyboard_ThemeListItem::GetReplacedStringFromResourceId_::_1_::dtor$2 @ 0x180243F49 (_SystemSettings--Personalization--TouchKeyboard_ThemeListItem--GetReplacedStringFro_ea_180243F49.c)
 *     _SystemSettings::Personalization::TouchKeyboard_KeyTextSize::GetValue_::_1_::dtor$0 @ 0x180243F7F (_SystemSettings--Personalization--TouchKeyboard_KeyTextSize--GetValue_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(
        HSTRING *a1)
{
  HSTRING v1; // rcx
  HRESULT result; // eax

  v1 = *a1;
  if ( v1 )
    return WindowsDeleteString(v1);
  return result;
}
