/*
 * XREFs of ?HandleNotification@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@EEAAXAEAW4NarratorSettingNotificationType@23@@Z @ 0x18007BA50
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CNarratorCapitalizationReadingSetting::HandleNotification(
        SystemSettings::DataModel::CNarratorCapitalizationReadingSetting *this,
        enum SystemSettings::DataModel::NarratorSettingNotificationType *a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase *v3; // rbx
  const WCHAR *v4; // rdx
  SystemSettings::DataModel::CSettingBase *v5; // rcx

  if ( *(_DWORD *)a2 == 5 )
  {
    v3 = (SystemSettings::DataModel::CNarratorCapitalizationReadingSetting *)((char *)this + 32);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CNarratorCapitalizationReadingSetting *)((char *)this + 32),
      L"PossibleValues",
      a3);
    v4 = L"Value";
    v5 = v3;
  }
  else
  {
    if ( *(_DWORD *)a2 != 4 )
      return;
    v5 = (SystemSettings::DataModel::CNarratorCapitalizationReadingSetting *)((char *)this + 32);
    v4 = (const WCHAR *)&stru_1802E1158;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, v4, a3);
}
