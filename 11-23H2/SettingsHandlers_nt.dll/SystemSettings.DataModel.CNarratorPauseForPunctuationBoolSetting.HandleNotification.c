/*
 * XREFs of ?HandleNotification@CNarratorPauseForPunctuationBoolSetting@DataModel@SystemSettings@@EEAAXAEAW4NarratorSettingNotificationType@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::DataModel::CNarratorPauseForPunctuationBoolSetting::HandleNotification(
        SystemSettings::DataModel::CNarratorPauseForPunctuationBoolSetting *this,
        enum SystemSettings::DataModel::NarratorSettingNotificationType *a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rbx

  if ( *(_DWORD *)a2 == 5 )
  {
    v2 = (SystemSettings::DataModel::CNarratorPauseForPunctuationBoolSetting *)((char *)this + 32);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CNarratorPauseForPunctuationBoolSetting *)((char *)this + 32),
      L"Value");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const unsigned __int16 *)&stru_1802D18C8);
  }
}
