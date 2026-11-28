/*
 * XREFs of ?HandleNotification@CNarratorReadingWithIntentBoolSetting@DataModel@SystemSettings@@EEAAXAEAW4NarratorSettingNotificationType@23@@Z @ 0x18007ADD0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CNarratorReadingWithIntentBoolSetting::HandleNotification(
        SystemSettings::DataModel::CNarratorReadingWithIntentBoolSetting *this,
        enum SystemSettings::DataModel::NarratorSettingNotificationType *a2,
        unsigned int a3)
{
  if ( *(_DWORD *)a2 == 3 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CNarratorReadingWithIntentBoolSetting *)((char *)this + 32),
      L"DisplayWarning",
      a3);
}
