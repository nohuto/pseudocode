/*
 * XREFs of ??1CBrailleTableLanguageSetting@Accessibility@SystemSettings@@UEAA@XZ @ 0x180035B68
 * Callers:
 *     _Microsoft::WRL::Details::Make_SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting__::_1_::dtor$3 @ 0x18025D36B (_Microsoft--WRL--Details--Make_SystemSettings--Accessibility--CBrailleTableLanguageOutputSetting.c)
 *     _SystemSettings::Accessibility::CBrailleOutputTableTypeSetting::CBrailleOutputTableTypeSetting_::_1_::dtor$0 @ 0x18025DA29 (_SystemSettings--Accessibility--CBrailleOutputTableTypeSetting--CBrailleOutputTableTypeSetting_-.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Accessibility::CBrailleTableLanguageSetting::~CBrailleTableLanguageSetting(
        SystemSettings::Accessibility::CBrailleTableLanguageSetting *this)
{
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((SystemSettings::Accessibility::CBrailleTableLanguageSetting *)((char *)this + 32));
}
