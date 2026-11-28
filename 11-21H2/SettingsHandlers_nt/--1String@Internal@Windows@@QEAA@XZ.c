/*
 * XREFs of ??1String@Internal@Windows@@QEAA@XZ @ 0x1800869E4
 * Callers:
 *     _Details::GetAppResult_::_1_::dtor$5 @ 0x18023DC6B (_Details--GetAppResult_--_1_--dtor$5.c)
 *     _GetLangDBStringProperty_::_1_::dtor$0 @ 0x18023DC7D (_GetLangDBStringProperty_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CAccountImageSingleton::_SetAccountImage_::_1_::dtor$0 @ 0x18023E39C (_SystemSettings--DataModel--CAccountImageSingleton--_SetAccountImage_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CBackgroundPicker::_SetImage_::_1_::dtor$1 @ 0x18023E41A (_SystemSettings--DataModel--CBackgroundPicker--_SetImage_--_1_--dtor$1.c)
 *     _SystemSettings::CDPDataModel::MsaIdentityProvider::IsConsumerMsaProvider_::_1_::dtor$0 @ 0x18023E42C (_SystemSettings--CDPDataModel--MsaIdentityProvider--IsConsumerMsaProvider_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CAsyncListSetting_SystemSettings::DataModel::CTimeDateFormat_long_(__cdecl_)(SystemSettings::DataModel::SettingDBItem_const___SystemSettings::DataModel::ISettingItem____)_::GetPossibleValues_::_1_::dtor$3 @ 0x18023E450 (_SystemSettings--DataModel--CAsyncListSetting_SystemSettings--DataModel--CTimeDateF_ea_18023E450.c)
 *     _SystemSettings::CDPDataModel::MsaIdentityProvider::RequestAuthTicket_::_1_::dtor$5 @ 0x18023E4AA (_SystemSettings--CDPDataModel--MsaIdentityProvider--RequestAuthTicket_--_1_--dtor$5.c)
 *     _SystemSettings::CDPDataModel::MsaIdentityProvider::RequestAuthTicket_::_1_::dtor$6 @ 0x18023E4BC (_SystemSettings--CDPDataModel--MsaIdentityProvider--RequestAuthTicket_--_1_--dtor$6.c)
 *     _SystemSettings::CDPDataModel::MsaIdentityProvider::RequestAuthTicket_::_1_::dtor$10 @ 0x18023E4F2 (_SystemSettings--CDPDataModel--MsaIdentityProvider--RequestAuthTicket_--_1_--dtor$10.c)
 *     _SystemSettings::CDPDataModel::MsaIdentityProvider::RequestAuthTicket_::_1_::dtor$22 @ 0x18023E5B8 (_SystemSettings--CDPDataModel--MsaIdentityProvider--RequestAuthTicket_--_1_--dtor$22.c)
 *     _SystemSettings::DataModel::CUserTileAppSetting::Invoke_::_1_::dtor$0 @ 0x18023E96E (_SystemSettings--DataModel--CUserTileAppSetting--Invoke_--_1_--dtor$0.c)
 *     _GetInstalledInputMethodsList_::_1_::dtor$0 @ 0x18023F169 (_GetInstalledInputMethodsList_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::ThemeHelper::ShareTheme_::_1_::dtor$5 @ 0x18023F1ED (_SystemSettings--Personalization--ThemeHelper--ShareTheme_--_1_--dtor$5.c)
 *     _SystemSettings::DataModel::CUserTileAppSetting::Invoke_::_1_::dtor$1 @ 0x180246AA8 (_SystemSettings--DataModel--CUserTileAppSetting--Invoke_--_1_--dtor$1.c)
 *     _GetUserLanguageList_::_1_::dtor$0 @ 0x18024A3C3 (_GetUserLanguageList_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::String::~String(HSTRING *this)
{
  HSTRING v1; // rcx

  v1 = *this;
  if ( v1 )
    WindowsDeleteString(v1);
}
