/*
 * XREFs of ?HandleNotification@ColorSetting_ColorPrevalenceTitleBar@Personalization@SystemSettings@@EEAAXW4ColorNotification@23@@Z @ 0x180173CE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Personalization::ColorSetting_ColorPrevalenceTitleBar::HandleNotification(
        __int64 a1,
        __int64 a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 - 224),
    L"Value",
    a3);
}
