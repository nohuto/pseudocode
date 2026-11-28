/*
 * XREFs of ?HandleNotification@CNarratorReadingWithIntentBoolSetting@DataModel@SystemSettings@@EEAAXAEAW4NarratorSettingNotificationType@23@@Z @ 0x18007BBA0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CNarratorReadingWithIntentBoolSetting::HandleNotification(
        SystemSettings::DataModel::CNarratorReadingWithIntentBoolSetting *this,
        enum SystemSettings::DataModel::NarratorSettingNotificationType *a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase *v3; // rbx
  const HSTRING__ *v4; // rdx
  SystemSettings::DataModel::CSettingBase *v5; // rcx

  if ( *(_DWORD *)a2 == 5 )
  {
    v3 = (SystemSettings::DataModel::CNarratorReadingWithIntentBoolSetting *)((char *)this + 32);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CNarratorReadingWithIntentBoolSetting *)((char *)this + 32),
      L"Value",
      a3);
    v4 = &stru_1802D18C8;
    v5 = v3;
  }
  else
  {
    if ( *(_DWORD *)a2 != 3 )
      return;
    v5 = (SystemSettings::DataModel::CNarratorReadingWithIntentBoolSetting *)((char *)this + 32);
    v4 = &stru_1802E1158;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, (const WCHAR *)v4, a3);
}
