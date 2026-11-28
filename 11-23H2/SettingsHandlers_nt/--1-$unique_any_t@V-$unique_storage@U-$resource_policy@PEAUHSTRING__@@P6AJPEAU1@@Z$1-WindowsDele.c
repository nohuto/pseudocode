/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18005F5CC
 * Callers:
 *     _SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::GetProperty_::_1_::dtor$0 @ 0x180260D98 (_SystemSettings--RadialControllerSettings--CDevicesRadialControllerCustomTool--GetProperty_--_1_.c)
 *     _SystemSettings::Personalization::TextInput_InputMethodEditor_TextSize::SetValue_::_1_::dtor$0 @ 0x180263A12 (_SystemSettings--Personalization--TextInput_InputMethodEditor_TextSize--SetValue_--_1_--dtor$0.c)
 *     _SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::SetToolName_::_1_::dtor$0 @ 0x1802667DE (_SystemSettings--RadialControllerSettings--CDevicesRadialControllerCustomTool--SetToolName_--_1_.c)
 *     _SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::SetValue_::_1_::dtor$2 @ 0x18026B62A (_SystemSettings--Personalization--TextInput_CopilotHardwareKeyboardChoice--SetValue_--_1_--dtor$.c)
 *     _SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_TextSize::SetValue_::_1_::dtor$0 @ 0x18026B63C (_SystemSettings--Personalization--TextInput_CustomTheme_CHSIME_TextSize--SetValue_--_1_--dtor$0.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting::CreateCustomTool_::_1_::dtor$0 @ 0x18026B64E (_SystemSettings--RadialControllerSettings--RadialControllerAddAppSetting--CreateCustomTool_--_1_.c)
 *     _SystemSettings::RadialControllerSettings::CustomActionUtilities::GetDialogHeader_::_1_::dtor$0 @ 0x18026B72A (_SystemSettings--RadialControllerSettings--CustomActionUtilities--GetDialogHeader_--_1_--dtor$0.c)
 *     _wil::make_unique_string_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_HSTRING_____long_(__cdecl_)(HSTRING____)_&WindowsDeleteString_wistd::integral_constant_unsigned___int64_0__HSTRING_____HSTRING_____0_std::nullptr_t________::_1_::dtor$0 @ 0x180270310 (_wil--make_unique_string_wil--unique_any_t_wil--details--unique_storage_wil--details--resource_p.c)
 *     _SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_TextSize::GetPossibleValues_::_1_::dtor$2 @ 0x1802706CE (_SystemSettings--Personalization--TextInput_CustomTheme_CHSIME_TextSize--GetPossibl_ea_1802706CE.c)
 *     _SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_ChooseFit_Button::SetValue_::_1_::dtor$0 @ 0x1802706E0 (_SystemSettings--Personalization--TextInput_CustomTheme_CHSIME_ChooseFit_Button--SetValue_--_1_-.c)
 *     _SystemSettings::Personalization::TextInput_CustomTheme_TouchKeyboard_Preview_Button::GetActionDescription_::_1_::dtor$0 @ 0x18027135F (_SystemSettings--Personalization--TextInput_CustomTheme_TouchKeyboard_Preview_Button--GetActionD.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(
        Windows::Internal::String *a1)
{
  Windows::Internal::String::~String(a1);
}
