/*
 * XREFs of ?HandleNotification@CNarratorPauseForPunctuationBoolSetting@DataModel@SystemSettings@@EEAAXAEAW4NarratorSettingNotificationType@23@@Z @ 0x1800D4820
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CNarratorPauseForPunctuationBoolSetting::HandleNotification(
        SystemSettings::DataModel::CNarratorPauseForPunctuationBoolSetting *this,
        enum SystemSettings::DataModel::NarratorSettingNotificationType *a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase *v3; // rbx
  unsigned int v4; // r8d

  if ( *(_DWORD *)a2 == 5 )
  {
    v3 = (SystemSettings::DataModel::CNarratorPauseForPunctuationBoolSetting *)((char *)this + 32);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CNarratorPauseForPunctuationBoolSetting *)((char *)this + 32),
      L"Value",
      a3);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_180347370, v4);
  }
}
