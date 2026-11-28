/*
 * XREFs of ?HandleNotification@ColorSetting_ColorPrevalence@Personalization@SystemSettings@@EEAAXW4ColorNotification@23@@Z @ 0x18011E420
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::ColorSetting_ColorPrevalence::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase *v3; // rbx
  unsigned int v4; // r8d

  if ( a2 == 4 )
  {
    v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 224);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 224),
      (const WCHAR *)&stru_1802D18C8,
      a3);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"Value", v4);
  }
}
